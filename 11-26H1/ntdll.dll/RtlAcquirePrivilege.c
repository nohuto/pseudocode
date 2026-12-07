/*
 * XREFs of RtlAcquirePrivilege
 * Callers:
 *     AcquireDebugPrivilege
 *     LdrpMinimalMapModule
 * Callees:
 *     NtAdjustPrivilegesToken
 *     NtClose
 *     NtOpenProcessTokenEx
 *     NtSetInformationThread
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     RtlImpersonateSelfEx
 *     RtlpOpenThreadToken
 */

NTSTATUS RtlAcquirePrivilege(PULONG Privilege, ULONG NumPriv, ULONG Flags, PVOID *ReturnedState)
{
  char v7; // di
  char *Heap_0; // rax
  _QWORD *v9; // rbx
  HANDLE *v10; // r14
  int v11; // edi
  __int64 v12; // r8
  ULONG v13; // r9d
  ULONG v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rcx
  NTSTATUS v18; // esi
  char *v19; // r8
  _TOKEN_PRIVILEGES *PreviousState; // rax
  _QWORD ThreadInformation[7]; // [rsp+30h] [rbp-38h] BYREF
  ULONG BufferLength; // [rsp+80h] [rbp+18h] BYREF

  BufferLength = 0;
  if ( (Flags & 0xFFFFFFFC) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v7 = Flags | 1;
  if ( (Flags & 2) == 0 )
  {
    v7 = Flags;
  }
  Heap_0 = (char *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, NtdllBaseTag + 1310720, 12 * (NumPriv - 1 + 90LL));
  v9 = Heap_0;
  if ( !Heap_0 )
  {
    return STATUS_NO_MEMORY;
  }
  v10 = (HANDLE *)(Heap_0 + 8);
  *(_QWORD *)Heap_0 = 0LL;
  *((_QWORD *)Heap_0 + 1) = 0LL;
  *((_DWORD *)Heap_0 + 8) = 0;
  if ( !NtCurrentTeb()->IsImpersonating )
  {
    goto LABEL_6;
  }
  if ( (v7 & 1) != 0 )
  {
    ThreadInformation[0] = 0LL;
    v18 = RtlpOpenThreadToken(4u, v10);
    if ( v18 >= 0 )
    {
      *((_DWORD *)v9 + 8) |= 1u;
      ThreadInformation[0] = 0LL;
      NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadImpersonationToken, ThreadInformation, 8u);
      goto LABEL_19;
    }
LABEL_25:
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v9);
    return v18;
  }
  v18 = RtlpOpenThreadToken(0x28u, (PHANDLE)Heap_0);
  if ( v18 < 0 )
  {
    goto LABEL_25;
  }
LABEL_19:
  if ( *v9 )
  {
    goto LABEL_9;
  }
LABEL_6:
  if ( (v7 & 2) != 0 )
  {
    v11 = NtOpenProcessTokenEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0x28u, 0x200u, (PHANDLE)v9);
    if ( v11 >= 0 )
    {
      *((_DWORD *)v9 + 8) |= 2u;
LABEL_9:
      v9[3] = v9 + 133;
      v9[2] = (char *)v9 + 36;
      *((_DWORD *)v9 + 266) = NumPriv;
      if ( NumPriv )
      {
        v12 = 0LL;
        v13 = NumPriv;
        do
        {
          v14 = Privilege[v12];
          v15 = 3 * v12;
          v16 = v9[3];
          ++v12;
          ThreadInformation[0] = v14;
          *(_QWORD *)(v16 + 4 * v15 + 4) = v14;
          *(_DWORD *)(v9[3] + 4 * v15 + 12) = 2;
          --v13;
        }
        while ( v13 );
      }
      BufferLength = 1024;
      v11 = NtAdjustPrivilegesToken(
              (HANDLE)*v9,
              0,
              (PTOKEN_PRIVILEGES)v9[3],
              0x400u,
              (PTOKEN_PRIVILEGES)v9[2],
              &BufferLength);
      if ( v11 == -1073741789 )
      {
        while ( 1 )
        {
          PreviousState = (_TOKEN_PRIVILEGES *)RtlAllocateHeap_0(
                                                 NtCurrentPeb()->ProcessHeap,
                                                 NtdllBaseTag + 1310720,
                                                 BufferLength);
          v9[2] = PreviousState;
          if ( !PreviousState )
          {
            break;
          }
          v11 = NtAdjustPrivilegesToken(
                  (HANDLE)*v9,
                  0,
                  (PTOKEN_PRIVILEGES)v9[3],
                  BufferLength,
                  PreviousState,
                  &BufferLength);
          if ( v11 != -1073741789 )
          {
            goto LABEL_13;
          }
          RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, (PVOID)v9[2]);
        }
        v11 = -1073741801;
      }
      else
      {
LABEL_13:
        if ( v11 == 262 )
        {
          if ( NumPriv != 1 )
          {
            goto LABEL_15;
          }
          v11 = -1073741727;
        }
        else if ( v11 >= 0 )
        {
LABEL_15:
          *ReturnedState = v9;
          return 0;
        }
      }
      v19 = (char *)v9[2];
      if ( v19 && v19 != (char *)v9 + 36 )
      {
        RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v19);
      }
      NtClose((HANDLE)*v9);
    }
  }
  else
  {
    v11 = RtlImpersonateSelfEx(SecurityDelegation, 0x28u, (PHANDLE)v9);
    if ( v11 >= 0 )
    {
      *((_DWORD *)v9 + 8) |= 1u;
      goto LABEL_9;
    }
  }
  if ( (v9[4] & 1) != 0 )
  {
    NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadImpersonationToken, v10, 8u);
    if ( *v10 )
    {
      NtClose(*v10);
    }
  }
  RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v9);
  return v11;
}
