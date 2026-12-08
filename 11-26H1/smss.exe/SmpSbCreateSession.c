/*
 * XREFs of SmpSbCreateSession
 * Callers:
 *     SmpExecPgm
 *     SmpLoadSubSystem
 * Callees:
 *     memset_0
 *     SmLogFailureInt
 *     SmpCheckSubSysStatus
 *     SmpDisposeSubSysSynch
 *     SmpLockKnownSubSysList
 *     SmpLogFailure
 *     SmpTerminate
 *     SmpUnlockKnownSubSysList
 *     SmpWaitForStatusChange
 */

NTSTATUS __fastcall SmpSbCreateSession(
        unsigned int a1,
        void *a2,
        _RTL_USER_PROCESS_INFORMATION *a3,
        __int64 a4,
        __int128 *a5)
{
  ULONG SubSystemType; // r13d
  __int64 v9; // rbx
  __int64 v10; // rdi
  _QWORD *i; // rcx
  int v12; // eax
  int v13; // edi
  volatile signed __int32 *v14; // rax
  HANDLE *v15; // rcx
  void *v16; // rcx
  void *v17; // rcx
  NTSTATUS result; // eax
  __int64 v19; // rcx
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  NTSTATUS v26; // eax
  NTSTATUS v27; // eax
  signed __int32 v28; // eax
  NTSTATUS v29; // eax
  NTSTATUS v30; // ebx
  __int64 v31; // rcx
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  ULONG_PTR BufferLength; // [rsp+50h] [rbp-B0h] BYREF
  _UNICODE_STRING v34; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 Parameters[3]; // [rsp+68h] [rbp-98h] BYREF
  _PORT_MESSAGE ReceiveMessage; // [rsp+80h] [rbp-80h] BYREF
  int v37; // [rsp+A8h] [rbp-58h]
  int v38; // [rsp+ACh] [rbp-54h]
  signed __int32 v39; // [rsp+B0h] [rbp-50h]
  HANDLE TargetHandle[2]; // [rsp+B8h] [rbp-48h] BYREF
  HANDLE SourceHandle[2]; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v42; // [rsp+D8h] [rbp-28h]
  __int128 v43; // [rsp+E8h] [rbp-18h]
  __int128 v44; // [rsp+F8h] [rbp-8h]
  __int128 v45; // [rsp+108h] [rbp+8h]
  __int64 v46; // [rsp+118h] [rbp+18h]
  __int64 v47; // [rsp+128h] [rbp+28h]
  __int128 v48; // [rsp+130h] [rbp+30h]
  __int128 v49; // [rsp+140h] [rbp+40h]
  __int128 v50; // [rsp+150h] [rbp+50h]
  __int128 v51; // [rsp+160h] [rbp+60h]
  __int128 v52; // [rsp+170h] [rbp+70h]
  __int128 v53; // [rsp+180h] [rbp+80h]
  __int128 v54; // [rsp+190h] [rbp+90h]
  HANDLE ThreadHandle; // [rsp+200h] [rbp+100h] BYREF

  memset_0(&ReceiveMessage, 0, 0x120uLL);
  SubSystemType = a3->ImageInformation.SubSystemType;
  ThreadHandle = 0LL;
  BufferLength = 0LL;
  v9 = 0LL;
  *(_QWORD *)&v34.Length = 1LL;
  v10 = SmpKnownSubSysTable + 24LL * (a1 & 0x1F);
  v34.Buffer = (PWCH)v10;
  RtlAcquireSRWLockShared((PRTL_SRWLOCK)(v10 + 16));
  for ( i = *(_QWORD **)v10; i != (_QWORD *)v10; i = (_QWORD *)*i )
  {
    if ( *((_DWORD *)i - 2) == a1 )
    {
      v14 = (volatile signed __int32 *)(i - 9);
      if ( *((_DWORD *)i - 12) != SubSystemType )
      {
        v14 = (volatile signed __int32 *)v9;
      }
      v9 = (__int64)v14;
      if ( v14 )
      {
        _InterlockedIncrement(v14);
        SmpUnlockKnownSubSysList(&v34);
LABEL_4:
        LODWORD(DestinationString.Buffer) = 0;
        *(_QWORD *)&DestinationString.Length = 0LL;
        v12 = *(_DWORD *)(v9 + 8);
        if ( (v12 & 4) == 0 )
        {
          if ( (v12 & 1) != 0 )
          {
            if ( *(_QWORD *)(v9 + 48) )
            {
              goto LABEL_7;
            }
LABEL_49:
            v13 = 0;
            SmpLockKnownSubSysList(*(_DWORD *)(v9 + 64), 1, &DestinationString);
            if ( !(unsigned int)SmpCheckSubSysStatus(v9) )
            {
              v13 = SmpWaitForStatusChange(v31, !(*(_BYTE *)(v9 + 8) & 1), (int *)&DestinationString);
            }
            SmpUnlockKnownSubSysList(&DestinationString);
            if ( v13 < 0 )
            {
LABEL_16:
              SmLogFailureInt("SmpSbCreateSession", 148, a1, 0LL, v13);
LABEL_17:
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)v9, 0xFFFFFFFF) == 1 )
              {
                if ( (*(_BYTE *)(v9 + 8) & 4) != 0
                  && *(_DWORD *)(v9 + 24) == 2
                  && *(_DWORD *)(v9 + 64) == *(_DWORD *)SmpCoreProcessIds )
                {
                  DestinationString = 0LL;
                  RtlInitUnicodeString(&DestinationString, L"Core Windows subsystem terminated");
                  Parameters[1] = -1073741823LL;
                  Parameters[0] = (unsigned __int64)&DestinationString;
                  SmpTerminate(Parameters, 1u, 2u);
                  __debugbreak();
                }
                v15 = *(HANDLE **)(v9 + 16);
                if ( v15 )
                {
                  SmpDisposeSubSysSynch(v15);
                }
                v16 = *(void **)(v9 + 40);
                if ( v16 )
                {
                  NtClose(v16);
                }
                if ( (*(_BYTE *)(v9 + 8) & 8) != 0 )
                {
                  v19 = SmpOverflowSubSysList;
                  if ( *(__int64 **)(SmpOverflowSubSysList + 8) != &SmpOverflowSubSysList )
                  {
                    __fastfail(3u);
                  }
                  *(_QWORD *)(v9 + 80) = &SmpOverflowSubSysList;
                  *(_QWORD *)(v9 + 72) = v19;
                  *(_QWORD *)(v19 + 8) = v9 + 72;
                  SmpOverflowSubSysList = v9 + 72;
                }
                else
                {
                  v17 = *(void **)(v9 + 32);
                  if ( v17 )
                  {
                    NtClose(v17);
                  }
                  RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, (PVOID)v9);
                }
              }
              return v13;
            }
          }
          else if ( *(_DWORD *)(v9 + 24) == -1 )
          {
            goto LABEL_49;
          }
        }
LABEL_7:
        if ( (*(_BYTE *)(v9 + 8) & 4) != 0 )
        {
          v13 = -1073741823;
          SmpLogFailure("SmpWaitForSingleSubSys", 1205, -1073741823);
          goto LABEL_16;
        }
        memset_0(&ReceiveMessage, 0, 0xA8uLL);
        v20 = *(_OWORD *)&a3->ThreadHandle;
        v47 = 0LL;
        v49 = 0LL;
        v50 = 0LL;
        v51 = 0LL;
        v52 = 0LL;
        v53 = 0LL;
        v54 = 0LL;
        v21 = *(_OWORD *)&a3->Length;
        *(_OWORD *)SourceHandle = v20;
        v22 = *(_OWORD *)&a3->ImageInformation.ZeroBits;
        *(_OWORD *)TargetHandle = v21;
        v23 = *(_OWORD *)&a3->ClientId.UniqueThread;
        v43 = v22;
        v24 = *(_OWORD *)&a3->ImageInformation.MajorOperatingSystemVersion;
        v42 = v23;
        v25 = *(_OWORD *)&a3->ImageInformation.CommittedStackSize;
        v45 = v24;
        v44 = v25;
        v46 = *(_QWORD *)&a3->ImageInformation.ImageFileSize;
        if ( a5 )
        {
          v48 = *a5;
        }
        else
        {
          v48 = 0LL;
        }
        v26 = NtDuplicateObject(a2, a3->ProcessHandle, *(HANDLE *)(v9 + 32), &TargetHandle[1], 0x1FFFFFu, 0, 0);
        v13 = v26;
        if ( v26 < 0 )
        {
          SmLogFailureInt("SmpSbCreateSession", 179, a1, 0LL, v26);
          goto LABEL_17;
        }
        v27 = NtDuplicateObject(a2, a3->ThreadHandle, *(HANDLE *)(v9 + 32), SourceHandle, 0x1FFFFFu, 0, 0);
        v13 = v27;
        if ( v27 < 0 )
        {
          SmLogFailureInt("SmpSbCreateSession", 195, *(unsigned int *)(v9 + 64), 0LL, v27);
        }
        else
        {
          v28 = _InterlockedIncrement((volatile signed __int32 *)(v9 + 4));
          if ( !v28 )
          {
            _InterlockedOr((volatile signed __int32 *)(v9 + 8), 8u);
          }
          v39 = v28;
          v37 = 0;
          *(_QWORD *)&ReceiveMessage.u1.s1.DataLength = 12583064LL;
          BufferLength = 288LL;
          v29 = NtAlpcSendWaitReceivePort(
                  *(HANDLE *)(v9 + 40),
                  0x20000u,
                  &ReceiveMessage,
                  0LL,
                  &ReceiveMessage,
                  &BufferLength,
                  0LL,
                  0LL);
          v13 = v29;
          if ( v29 >= 0 )
          {
            v13 = v38;
            goto LABEL_17;
          }
          SmLogFailureInt("SmpSbCreateSession", 232, *(unsigned int *)(v9 + 64), 0LL, v29);
          NtDuplicateObject(*(HANDLE *)(v9 + 32), SourceHandle[0], 0LL, 0LL, 0, 0, 1u);
        }
        NtDuplicateObject(*(HANDLE *)(v9 + 32), TargetHandle[1], 0LL, 0LL, 0, 0, 1u);
        goto LABEL_17;
      }
    }
  }
  SmpUnlockKnownSubSysList(&v34);
  if ( v9 )
  {
    goto LABEL_4;
  }
  if ( a3->ImageInformation.SubSystemType != 1 )
  {
    return STATUS_NO_SUCH_PACKAGE;
  }
  result = NtDuplicateObject(a2, a3->ThreadHandle, (HANDLE)0xFFFFFFFFFFFFFFFFLL, &ThreadHandle, 2u, 0, 0);
  if ( result >= 0 )
  {
    v30 = NtResumeThread(ThreadHandle, 0LL);
    NtClose(ThreadHandle);
    return v30;
  }
  return result;
}
