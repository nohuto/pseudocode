/*
 * XREFs of ?InitializePartitionForAllAdapters@VIDMM_GLOBAL@@SAJPEAUVIDMM_PARTITION@@@Z
 * Callers:
 *     ?VidMmiOpenCurrentPartition@@YAJPEAVVIDMM_PROCESS@@PEAPEAUVIDMM_PARTITION@@@Z
 * Callees:
 *     ??0DXGAUTOEXPUSHLOCKSHARED@@QEAA@QEAU_EX_PUSH_LOCK@@@Z
 *     ??1DXGAUTOEXPUSHLOCK@@QEAA@XZ
 *     ?EnsureAdapter_Legacy@VIDMM_PARTITION@@QEAAJPEAVVIDMM_GLOBAL@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_GLOBAL::InitializePartitionForAllAdapters(struct VIDMM_PARTITION *a1)
{
  __int64 v2; // rdi
  PVOID *i; // rbx
  int v4; // eax
  __int64 v5; // rcx
  __int64 v6; // r8
  _BYTE v8[32]; // [rsp+50h] [rbp-28h] BYREF

  LODWORD(v2) = 0;
  DXGAUTOEXPUSHLOCKSHARED::DXGAUTOEXPUSHLOCKSHARED(
    (DXGAUTOEXPUSHLOCKSHARED *)v8,
    (struct _EX_PUSH_LOCK *const)&VIDMM_GLOBAL::_AdapterListLock);
  for ( i = (PVOID *)VIDMM_GLOBAL::_AdapterListHead; i != &VIDMM_GLOBAL::_AdapterListHead; i = (PVOID *)*i )
  {
    v4 = VIDMM_PARTITION::EnsureAdapter_Legacy(a1, (unsigned int **)i - 5657);
    v2 = v4;
    if ( v4 < 0 )
    {
      WdLogSingleEntry3(1LL, (__int64)(i - 5657), (__int64)a1, v4);
      WdLogGlobalForLineNumber = 30679;
      DxgkLogInternalTriageEvent(
        v5,
        0x40000LL,
        v6,
        (__int64)L"Failed to initialize adapter info for partition. VidMmGlobal=0x%p, VidMmPartition=0x%p, Status=0x%.8x",
        (__int64)(i - 5657),
        (__int64)a1,
        v2,
        0LL);
      break;
    }
  }
  DXGAUTOEXPUSHLOCK::~DXGAUTOEXPUSHLOCK((DXGAUTOEXPUSHLOCK *)v8);
  return (unsigned int)v2;
}
