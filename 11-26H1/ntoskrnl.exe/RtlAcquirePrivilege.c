/*
 * XREFs of RtlAcquirePrivilege
 * Callers:
 *     PspAllocateProcess
 *     VhdiAutoAttachOneVhd
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlImpersonateSelfEx
 *     RtlpOpenThreadToken
 *     ZwAdjustPrivilegesToken
 *     ZwClose
 *     ZwOpenProcessTokenEx
 *     ZwSetInformationThread
 */

NTSTATUS RtlAcquirePrivilege(PULONG Privilege, ULONG NumPriv, ULONG Flags, PVOID *ReturnedState)
{
  char v7; // di
  __int64 v8; // rdx
  HANDLE *Pool2; // rax
  HANDLE *v10; // rbx
  HANDLE *v11; // r14
  NTSTATUS v12; // esi
  int v13; // edi
  __int64 v14; // r8
  ULONG v15; // r9d
  ULONG v16; // eax
  __int64 v17; // rdx
  char *v18; // rcx
  char *v20; // rcx
  struct _TOKEN_PRIVILEGES *PreviousState; // rax
  __int64 ThreadInformation[7]; // [rsp+30h] [rbp-38h] BYREF
  ULONG BufferLength; // [rsp+80h] [rbp+18h] BYREF

  BufferLength = 0;
  if ( (Flags & 0xFFFFFFFC) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v7 = Flags | 1;
  v8 = 3 * (NumPriv - 1 + 90LL);
  if ( (Flags & 2) == 0 )
  {
    v7 = Flags;
  }
  Pool2 = (HANDLE *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, 4 * v8, 'bPtR');
  v10 = Pool2;
  if ( !Pool2 )
  {
    return STATUS_NO_MEMORY;
  }
  v11 = Pool2 + 1;
  *Pool2 = 0LL;
  Pool2[1] = 0LL;
  *((_DWORD *)Pool2 + 8) = 0;
  if ( (*(_DWORD *)(&KeGetCurrentThread()[1].SwapListEntry + 1) & 8) != 0 )
  {
    if ( (v7 & 1) != 0 )
    {
      ThreadInformation[0] = 0LL;
      v12 = RtlpOpenThreadToken(4u, v11);
      if ( v12 >= 0 )
      {
        *((_DWORD *)v10 + 8) |= 1u;
        ThreadInformation[0] = 0LL;
        ZwSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadImpersonationToken, ThreadInformation, 8u);
        goto LABEL_9;
      }
LABEL_32:
      ExFreePoolWithTag(v10, 0);
      return v12;
    }
    v12 = RtlpOpenThreadToken(0x28u, Pool2);
    if ( v12 < 0 )
    {
      goto LABEL_32;
    }
  }
LABEL_9:
  if ( *v10 )
  {
LABEL_13:
    v10[3] = v10 + 133;
    v10[2] = (char *)v10 + 36;
    *((_DWORD *)v10 + 266) = NumPriv;
    if ( NumPriv )
    {
      v14 = 0LL;
      v15 = NumPriv;
      do
      {
        v16 = Privilege[v14];
        v17 = 3 * v14;
        v18 = (char *)v10[3];
        ++v14;
        ThreadInformation[0] = v16;
        *(_QWORD *)&v18[4 * v17 + 4] = v16;
        *((_DWORD *)v10[3] + v17 + 3) = 2;
        --v15;
      }
      while ( v15 );
    }
    BufferLength = 1024;
    v13 = ZwAdjustPrivilegesToken(*v10, 0, (PTOKEN_PRIVILEGES)v10[3], 0x400u, (PTOKEN_PRIVILEGES)v10[2], &BufferLength);
    if ( v13 == -1073741789 )
    {
      while ( 1 )
      {
        PreviousState = (struct _TOKEN_PRIVILEGES *)ExAllocatePool2(
                                                      POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED,
                                                      BufferLength,
                                                      'bPtR');
        v10[2] = PreviousState;
        if ( !PreviousState )
        {
          break;
        }
        v13 = ZwAdjustPrivilegesToken(*v10, 0, (PTOKEN_PRIVILEGES)v10[3], BufferLength, PreviousState, &BufferLength);
        if ( v13 != -1073741789 )
        {
          goto LABEL_17;
        }
        ExFreePoolWithTag(v10[2], 0);
      }
      v13 = -1073741801;
    }
    else
    {
LABEL_17:
      if ( v13 == 262 )
      {
        if ( NumPriv != 1 )
        {
          goto LABEL_19;
        }
        v13 = -1073741727;
      }
      else if ( v13 >= 0 )
      {
LABEL_19:
        *ReturnedState = v10;
        return 0;
      }
    }
    v20 = (char *)v10[2];
    if ( v20 && v20 != (char *)v10 + 36 )
    {
      ExFreePoolWithTag(v20, 0);
    }
    ZwClose(*v10);
    goto LABEL_26;
  }
  if ( (v7 & 2) != 0 )
  {
    v13 = ZwOpenProcessTokenEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0x28u, 0x200u, v10);
    if ( v13 >= 0 )
    {
      *((_DWORD *)v10 + 8) |= 2u;
      goto LABEL_13;
    }
  }
  else
  {
    v13 = RtlImpersonateSelfEx(SecurityDelegation, 0x28u, v10);
    if ( v13 >= 0 )
    {
      *((_DWORD *)v10 + 8) |= 1u;
      goto LABEL_13;
    }
  }
LABEL_26:
  if ( ((_DWORD)v10[4] & 1) != 0 )
  {
    ZwSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadImpersonationToken, v11, 8u);
    if ( *v11 )
    {
      ZwClose(*v11);
    }
  }
  ExFreePoolWithTag(v10, 0);
  return v13;
}
