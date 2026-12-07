/*
 * XREFs of LdrShutdownThread
 * Callers:
 *     RtlExitUserThread
 * Callees:
 *     LdrpAcquireLoaderLock
 *     LdrpCallInitRoutine
 *     LdrpCallTlsInitializers
 *     LdrpDrainWorkQueue
 *     LdrpDropLastInProgressCount
 *     LdrpFreeTls
 *     LdrpReleaseLoaderLock
 *     RtlActivateActivationContextUnsafeFast
 *     RtlDeactivateActivationContextUnsafeFast
 *     RtlEnterCriticalSection
 *     RtlFreeHeap_0
 *     RtlFreeThreadActivationContextStack
 *     RtlLeaveCriticalSection
 *     RtlpFlsDataCleanup
 *     RtlpFreeHeapMetadata
 *     RtlpHpEnvFlsCleanup
 *     TpTrimPools
 */

void LdrShutdownThread(void)
{
  struct _TEB *v0; // rbx
  _PEB *ProcessEnvironmentBlock; // r12
  _QWORD *FlsData; // r14
  __int16 v3; // r13
  __int64 v4; // rcx
  __int64 *v5; // rsi
  __int64 *v6; // rdi
  __int64 v7; // r15
  int v8; // eax
  __int64 (__fastcall *v9)(__int64, _QWORD, __int64); // r12
  void **TlsExpansionSlots; // rdi
  void *FiberData; // r8
  _QWORD v12[2]; // [rsp+20h] [rbp-D8h] BYREF
  __int128 v13; // [rsp+30h] [rbp-C8h]
  __int128 v14; // [rsp+40h] [rbp-B8h]
  __int128 v15; // [rsp+50h] [rbp-A8h]
  __int64 v16; // [rsp+60h] [rbp-98h]
  _QWORD v17[2]; // [rsp+70h] [rbp-88h] BYREF
  __int128 v18; // [rsp+80h] [rbp-78h]
  __int128 v19; // [rsp+90h] [rbp-68h]
  __int128 v20; // [rsp+A0h] [rbp-58h]
  __int64 v21; // [rsp+B0h] [rbp-48h]
  __int64 *v22; // [rsp+C0h] [rbp-38h]
  __int64 v23; // [rsp+C8h] [rbp-30h]
  _PEB *v24; // [rsp+108h] [rbp+10h]

  v0 = NtCurrentTeb();
  ProcessEnvironmentBlock = v0->ProcessEnvironmentBlock;
  v24 = ProcessEnvironmentBlock;
  FlsData = v0->FlsData;
  if ( FlsData )
  {
    RtlpFlsDataCleanup(&RtlpFlsContext, (_QWORD *)v0->FlsData, 1);
  }
  if ( ((NtCurrentTeb()->SameTebFlags & 8) == 0 || (NtCurrentTeb()->SameTebFlags & 0x20) != 0)
    && (v0->SameTebFlags & 0x2000) == 0 )
  {
    v3 = NtCurrentTeb()->SameTebFlags & 0x1000;
    if ( !v3 )
    {
      LdrpDrainWorkQueue(0);
    }
    LdrpAcquireLoaderLock();
    v5 = (__int64 *)qword_1801C8918;
    while ( v5 != &qword_1801C8910 )
    {
      v6 = v5;
      v7 = (__int64)(v5 - 4);
      v22 = v5 - 4;
      v5 = (__int64 *)v5[1];
      if ( ProcessEnvironmentBlock->ImageBaseAddress != (void *)v6[2] )
      {
        v8 = *((_DWORD *)v6 + 18);
        if ( (v8 & 0x40000) == 0 )
        {
          v9 = (__int64 (__fastcall *)(__int64, _QWORD, __int64))v6[3];
          if ( v9 && (v8 & 0x80004) == 0x80004 )
          {
            v23 = v6[3];
            v12[0] = 72LL;
            v12[1] = 1LL;
            v13 = 0LL;
            v14 = 0LL;
            v15 = 0LL;
            v16 = 0LL;
            RtlActivateActivationContextUnsafeFast((__int64)v12, v6[13]);
            if ( *(_WORD *)(v7 + 110) )
            {
              LdrpCallTlsInitializers(3u, v7);
            }
            LdrpCallInitRoutine(v9, v6[2], 3u, 0LL);
            RtlDeactivateActivationContextUnsafeFast((__int64)v12);
          }
          ProcessEnvironmentBlock = v24;
        }
      }
    }
    if ( *(_WORD *)(LdrpImageEntry + 110) )
    {
      v17[0] = 72LL;
      v17[1] = 1LL;
      v18 = 0LL;
      v19 = 0LL;
      v20 = 0LL;
      v21 = 0LL;
      RtlActivateActivationContextUnsafeFast((__int64)v17, *(_QWORD *)(LdrpImageEntry + 136));
      LdrpCallTlsInitializers(3u, LdrpImageEntry);
      RtlDeactivateActivationContextUnsafeFast((__int64)v17);
    }
    LdrpReleaseLoaderLock(v4, 19, 0);
    if ( !v3 )
    {
      LdrpDropLastInProgressCount();
    }
    LdrpFreeTls();
  }
  if ( FlsData )
  {
    v0->FlsData = 0LL;
    RtlpFlsDataCleanup(&RtlpFlsContext, FlsData, 2);
  }
  if ( (v0->SameTebFlags & 4) != 0 )
  {
    FiberData = v0->NtTib.FiberData;
    v0->NtTib.FiberData = 0LL;
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, FiberData);
  }
  RtlFreeThreadActivationContextStack();
  if ( (v0->SameTebFlags & 0x400) != 0 && LdrInitState == 3 )
  {
    TpTrimPools();
  }
  RtlpHpEnvFlsCleanup(3);
  TlsExpansionSlots = v0->TlsExpansionSlots;
  if ( TlsExpansionSlots )
  {
    v0->TlsExpansionSlots = 0LL;
    RtlEnterCriticalSection(&FastPebLock);
    RtlLeaveCriticalSection(&FastPebLock);
    RtlpFreeHeapMetadata((_DWORD *)NtCurrentPeb()->ProcessHeap, TlsExpansionSlots);
  }
}
