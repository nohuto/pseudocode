/*
 * XREFs of PsspCaptureThreadInformation
 * Callers:
 *     PssNtCaptureSnapshot
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     NtClose
 *     NtCreateSection
 *     NtUnmapViewOfSection
 *     PsspDumpThread
 *     PsspFreeLinkedHandleList
 *     RtlGetExtendedContextLength
 *     ZwAllocateVirtualMemory
 *     ZwGetNextThread
 *     ZwMapViewOfSection
 *     ZwQueryInformationThread
 */

__int64 __fastcall PsspCaptureThreadInformation(__int64 a1, void *a2, int a3, ULONG a4)
{
  HANDLE v4; // r14
  __int16 v5; // si
  _QWORD *v7; // rbx
  _WORD *v8; // rdi
  unsigned int v9; // r15d
  int v10; // r12d
  ULONG v11; // edx
  NTSTATUS NextThread; // eax
  NTSTATUS v13; // esi
  unsigned __int16 v14; // ax
  ULONG v15; // r14d
  unsigned __int64 v16; // rcx
  NTSTATUS v17; // edi
  _QWORD *v18; // rsi
  __int64 i; // r15
  NTSTATUS v20; // eax
  NTSTATUS ExtendedContextLength; // eax
  int Flags; // [rsp+20h] [rbp-E0h]
  ULONG ContextLength; // [rsp+50h] [rbp-B0h] BYREF
  ULONG_PTR ViewSize; // [rsp+58h] [rbp-A8h] BYREF
  ULONG ContextFlags; // [rsp+60h] [rbp-A0h]
  int v27; // [rsp+64h] [rbp-9Ch]
  PVOID v28; // [rsp+68h] [rbp-98h] BYREF
  PVOID BaseAddress; // [rsp+70h] [rbp-90h] BYREF
  HANDLE SectionHandle; // [rsp+78h] [rbp-88h] BYREF
  HANDLE ThreadHandle; // [rsp+80h] [rbp-80h] BYREF
  ULONG ReturnLength; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v33[12]; // [rsp+8Ch] [rbp-74h] BYREF
  int v34[6]; // [rsp+98h] [rbp-68h] BYREF
  HANDLE ProcessHandle; // [rsp+B0h] [rbp-50h]
  _WORD ThreadInformation[264]; // [rsp+C0h] [rbp-40h] BYREF

  v4 = 0LL;
  v27 = a3;
  v5 = a3;
  ProcessHandle = a2;
  v28 = 0LL;
  SectionHandle = 0LL;
  *(_DWORD *)&v33[8] = 0;
  BaseAddress = 0LL;
  ViewSize = 0LL;
  memset(v34, 0, sizeof(v34));
  ThreadHandle = 0LL;
  ContextFlags = a4;
  memset_thunk_772440563353939046(ThreadInformation, 0, 0x210uLL);
  ReturnLength = 0;
  *(_QWORD *)v33 = v5 & 0x100;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0;
  v10 = 0;
  v11 = ((v5 & 0x100) != 0 ? 72 : 64) | ((v5 & 0x400) != 0 ? 8 : 0);
  ContextLength = v11;
  while ( 1 )
  {
    NextThread = ZwGetNextThread(ProcessHandle, v4, v11, 0, 0, &ThreadHandle);
    v13 = NextThread;
    if ( NextThread == STATUS_NO_MORE_ENTRIES )
    {
      if ( v9 )
      {
        v15 = 0;
        ContextLength = 0;
        if ( *(_DWORD *)v33 )
        {
          if ( (v27 & 0x200) == 0
            || (ExtendedContextLength = RtlGetExtendedContextLength(ContextFlags, &ContextLength),
                v15 = ContextLength,
                ExtendedContextLength < 0) )
          {
            v15 = 1232;
          }
        }
        *(_DWORD *)(a1 + 1024) = v15;
        v16 = v9 * (unsigned __int64)(((v15 + 15) & 0xFFFFFFF0) + 128);
        if ( v16 > 0xFFFFFFFF )
        {
          PsspFreeLinkedHandleList(v7);
          return 3221225621LL;
        }
        *(_QWORD *)&v33[4] = (unsigned int)(v10 + v16);
        v17 = NtCreateSection(&SectionHandle, 0xF0007u, &stru_18017E228, (PLARGE_INTEGER)&v33[4], 4u, 0x8000000u, 0LL);
        if ( v17 >= 0 )
        {
          BaseAddress = 0LL;
          ViewSize = 0LL;
          v17 = ZwMapViewOfSection(
                  SectionHandle,
                  (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                  &BaseAddress,
                  0LL,
                  0LL,
                  0LL,
                  &ViewSize,
                  ViewShare,
                  0,
                  4u);
          if ( v17 >= 0 )
          {
            *(_QWORD *)v34 = BaseAddress;
            *(_QWORD *)&v34[3] = 0LL;
            v18 = v7;
            v34[2] = ViewSize;
            while ( v18 )
            {
              for ( i = 0LL; (unsigned int)i < *((unsigned __int16 *)v18 + 5); i = (unsigned int)(i + 1) )
              {
                ThreadHandle = (HANDLE)*((unsigned int *)v18 + i + 3);
                v20 = PsspDumpThread((char **)v34, v27, ContextFlags, v15, Flags, ThreadHandle);
                v17 = v20;
                if ( v20 == STATUS_BUFFER_TOO_SMALL )
                {
                  break;
                }
                if ( v20 < 0 )
                {
                  NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress);
                  goto LABEL_34;
                }
              }
              if ( v17 < 0 )
              {
                break;
              }
              v18 = (_QWORD *)*v18;
            }
            NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress);
            PsspFreeLinkedHandleList(v7);
            *(_DWORD *)(a1 + 992) = v34[4];
            *(_QWORD *)(a1 + 1000) = (unsigned int)v34[3];
            *(_QWORD *)(a1 + 1008) = SectionHandle;
            *(_QWORD *)(a1 + 1016) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
            return 0LL;
          }
LABEL_34:
          NtClose(SectionHandle);
        }
        PsspFreeLinkedHandleList(v7);
        return (unsigned int)v17;
      }
      return 0LL;
    }
    if ( NextThread < 0 )
    {
      goto LABEL_38;
    }
    v4 = ThreadHandle;
    if ( ZwQueryInformationThread(ThreadHandle, ThreadNameInformation, ThreadInformation, 0x210u, &ReturnLength) >= 0 )
    {
      v10 += (ThreadInformation[0] + 15) & 0xFFFFFFF0;
    }
    if ( !v8 )
    {
      break;
    }
    v14 = v8[5];
    if ( v14 >= v8[4] )
    {
      break;
    }
LABEL_8:
    v11 = ContextLength;
    *(_DWORD *)&v8[2 * v14 + 6] = (_DWORD)ThreadHandle;
    ++v8[5];
    ++v9;
  }
  ViewSize = 1LL;
  v28 = 0LL;
  v13 = ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &v28, 0LL, &ViewSize, 0x1000u, 4u);
  if ( v13 >= 0 )
  {
    if ( v7 )
    {
      *(_QWORD *)v8 = v28;
      v8 = v28;
    }
    else
    {
      v8 = v28;
      v7 = v28;
    }
    v8[4] = (ViewSize - 16) >> 2;
    v14 = 0;
    v8[5] = 0;
    goto LABEL_8;
  }
LABEL_38:
  PsspFreeLinkedHandleList(v7);
  return (unsigned int)v13;
}
