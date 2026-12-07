/*
 * XREFs of InitializeResourcePoolForAllAdapters
 * Callers:
 *     CreateAndInitializeResourcePool
 * Callees:
 *     ??0DXGAUTOEXPUSHLOCKSHARED@@QEAA@QEAU_EX_PUSH_LOCK@@@Z
 *     ??1DXGAUTOEXPUSHLOCK@@QEAA@XZ
 *     DxgkLogInternalTriageEvent
 *     EnsureAdapterForResourcePool
 */

__int64 __fastcall InitializeResourcePoolForAllAdapters(__int64 a1)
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
    v4 = EnsureAdapterForResourcePool(a1, (__int64)(i - 5657));
    v2 = v4;
    if ( v4 < 0 )
    {
      WdLogSingleEntry3(1LL, (__int64)(i - 5657), a1, v4);
      WdLogGlobalForLineNumber = 1126;
      DxgkLogInternalTriageEvent(
        v5,
        0x40000LL,
        v6,
        (__int64)L"Failed to initialize adapter info for resource pool. VidMmGlobal=0x%p, ResourcePool=0x%p, Status=0x%.8x",
        (__int64)(i - 5657),
        a1,
        v2,
        0LL);
      break;
    }
  }
  DXGAUTOEXPUSHLOCK::~DXGAUTOEXPUSHLOCK((DXGAUTOEXPUSHLOCK *)v8);
  return (unsigned int)v2;
}
