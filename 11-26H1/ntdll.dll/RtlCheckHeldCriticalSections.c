/*
 * XREFs of RtlCheckHeldCriticalSections
 * Callers:
 *     RtlCheckForOrphanedCriticalSections
 * Callees:
 *     RtlAcquireSRWLockShared
 *     RtlApplicationVerifierStop
 *     RtlpGetStackTraceAddressEx
 *     RtlReleaseSRWLockShared
 *     ZwQueryInformationThread
 */

void __fastcall RtlCheckHeldCriticalSections(HANDLE ThreadHandle, const void **a2)
{
  void *UniqueThread; // r14
  char *i; // rsi
  _OWORD *v6; // r15
  const void **j; // rax
  _OWORD *v8; // rcx
  const void *v9; // rbx
  const void *v10; // [rsp+30h] [rbp-118h]
  const void *StackTraceAddress; // [rsp+40h] [rbp-108h]
  __int128 ThreadInformation; // [rsp+70h] [rbp-D8h] BYREF
  const void **v13; // [rsp+80h] [rbp-C8h]
  __int128 v14; // [rsp+88h] [rbp-C0h]
  __int128 v15; // [rsp+98h] [rbp-B0h]
  __int64 v16; // [rsp+A8h] [rbp-A0h]
  __int128 v17; // [rsp+B0h] [rbp-98h]
  __int128 v18; // [rsp+C0h] [rbp-88h]
  __int128 v19; // [rsp+D0h] [rbp-78h]
  _OWORD v20[6]; // [rsp+E0h] [rbp-68h] BYREF
  int v21; // [rsp+160h] [rbp+18h] BYREF
  void *v22; // [rsp+168h] [rbp+20h]

  memset(v20, 0, 44);
  v17 = 0LL;
  v19 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v21 = 0;
  ThreadInformation = 0LL;
  if ( RtlpCriticalSectionVerifier && !RtlpCsVerifyDoNotBreak && !NtCurrentPeb()->Ldr->ShutdownInProgress )
  {
    if ( ThreadHandle == (HANDLE)-2LL )
    {
      if ( !NtCurrentTeb()->CountOfOwnedCriticalSections )
      {
        return;
      }
      UniqueThread = NtCurrentTeb()->ClientId.UniqueThread;
    }
    else
    {
      *(_QWORD *)&ThreadInformation = &v21;
      *((_QWORD *)&ThreadInformation + 1) = 0x40000006CLL;
      if ( ZwQueryInformationThread(ThreadHandle, ThreadTebInformation, &ThreadInformation, 0x10u, 0LL) < 0
        || !v21
        || ZwQueryInformationThread(ThreadHandle, ThreadBasicInformation, v20, 0x30u, 0LL) < 0 )
      {
        return;
      }
      UniqueThread = (void *)*((_QWORD *)&v20[1] + 1);
    }
    v22 = UniqueThread;
    RtlAcquireSRWLockShared(&RtlCriticalSectionLock);
    for ( i = (char *)RtlCriticalSectionList; i != (char *)&RtlCriticalSectionList; i = *(char **)i )
    {
      v6 = (_OWORD *)*((_QWORD *)i - 1);
      if ( a2 )
      {
        for ( j = a2; ; ++j )
        {
          v13 = j;
          v8 = *j;
          if ( !*j )
          {
            break;
          }
          if ( v6 == v8 )
          {
            if ( v8 )
            {
              goto LABEL_24;
            }
            break;
          }
        }
      }
      v14 = *v6;
      v15 = v6[1];
      v16 = *((_QWORD *)v6 + 4);
      if ( (char *)v14 == i - 16 )
      {
        if ( (void *)v15 == UniqueThread )
        {
          StackTraceAddress = (const void *)RtlpGetStackTraceAddressEx(*((_WORD *)i - 7), *((_WORD *)i + 14));
          RtlApplicationVerifierStop(
            (const void *)0x200,
            "Thread is in a state in which it cannot own a critical section",
            UniqueThread,
            "Thread identifier",
            v6,
            "Critical section address",
            i - 16,
            "Critical section debug info address",
            StackTraceAddress,
            "Initialization stack trace. Use dps to dump it if non-NULL.");
        }
      }
      else
      {
        v17 = *(_OWORD *)v14;
        v18 = *(_OWORD *)(v14 + 16);
        v19 = *(_OWORD *)(v14 + 32);
        v9 = (const void *)RtlpGetStackTraceAddressEx(WORD1(v17), WORD6(v19));
        v10 = (const void *)RtlpGetStackTraceAddressEx(*((_WORD *)i - 7), *((_WORD *)i + 14));
        RtlApplicationVerifierStop(
          (const void *)0x203,
          "double initialized or corrupted critical section",
          v6,
          "Critical section address.",
          i - 16,
          "Address of the debug info found in the active list.",
          v10,
          "First initialization stack trace. Use dps to dump it if non-NULL.",
          v9,
          "Second initialization stack trace. Use dps to dump it if non-NULL.");
      }
LABEL_24:
      ;
    }
    RtlReleaseSRWLockShared(&RtlCriticalSectionLock);
  }
}
