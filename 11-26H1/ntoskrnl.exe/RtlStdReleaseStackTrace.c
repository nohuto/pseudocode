/*
 * XREFs of RtlStdReleaseStackTrace
 * Callers:
 *     CcAllocateInitializeBcb
 *     CcPinFileData
 *     DifExInitializeResourceLiteWrapper
 *     ExInitializeFastResource2
 *     ExInitializeResourceLite
 *     ExInitializeResourceLite2
 *     ExpInitSystemPhase0
 *     FsRtlInitSystem
 *     IoInitSystemPreDrivers
 *     IopInitializePlugPlayServices
 *     MiInitializeLoadedModuleList
 *     PiDeviceDependencyInit
 *     PiDmaGuardQueueInitialize
 *     PiSwInit
 *     PnpInitPhase0
 *     PoInitSystem
 *     PopDripsWatchdogInitialize
 *     PopInitializeAdpm
 *     PpInitializeBootDDB
 *     RtlpCreateHeap
 *     SepCreateTokenEx
 *     SepInitializeWorkList
 *     SepRmDbInitialization
 *     WmipGetSMBiosFromLoaderBlock
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     RtlpInterlockedPushEntrySList
 */

void __fastcall RtlStdReleaseStackTrace(__int64 a1, __int64 a2)
{
  int v3; // esi
  unsigned int v4; // eax
  __int64 v5; // rdx
  unsigned int v7; // r9d
  __int64 v8; // rdx
  __int64 v9; // rbp
  __int64 v10; // r14
  __int16 v11; // dx
  _QWORD *i; // rcx

  v3 = 0;
  v4 = 0;
  v5 = 0LL;
  v7 = *(unsigned __int16 *)(a2 + 14);
  if ( (_WORD)v7 )
  {
    do
    {
      v4 += *(_DWORD *)(a2 + 8 * v5 + 16);
      v5 = (unsigned int)(v5 + 1);
    }
    while ( (unsigned int)v5 < v7 );
  }
  v8 = v4 % *(_DWORD *)(a1 + 720);
  v9 = 3 * v8;
  v10 = a1 + 24LL * (unsigned int)v8;
  *(_BYTE *)(a1 + 24 * v8 + 744) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v10 + 736));
  v11 = *(_WORD *)(a2 + 8);
  if ( (v11 & 0x7FF) != 0x7FF )
  {
    *(_WORD *)(a2 + 8) = v11 ^ ((v11 - 1) ^ v11) & 0x7FF;
    if ( ((v11 - 1) & 0x7FF) == 0 )
    {
      for ( i = (_QWORD *)(a1 + 728 + 8 * v9); *i; i = (_QWORD *)*i )
      {
        if ( *i == a2 )
        {
          *i = *(_QWORD *)a2;
          goto LABEL_11;
        }
      }
      __debugbreak();
LABEL_11:
      v3 = 1;
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v10 + 736), *(_BYTE *)(a1 + 8 * v9 + 744));
  if ( v3 )
  {
    RtlpInterlockedPushEntrySList(
      (PSLIST_HEADER)(a1 + 16 * (((unsigned __int64)*(unsigned __int16 *)(a2 + 8) >> 11) + 13)),
      (PSLIST_ENTRY)(a2 + 16));
    _InterlockedAdd((volatile signed __int32 *)(a1 + 196), 1u);
  }
}
