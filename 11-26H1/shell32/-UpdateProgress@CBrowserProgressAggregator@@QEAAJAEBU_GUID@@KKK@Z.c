/*
 * XREFs of ?UpdateProgress@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@KKK@Z @ 0x18046CF40
 * Callers:
 *     ?UpdateProgress@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@KKK@Z @ 0x18046D040 (-UpdateProgress@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@KKK@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     ?_FindIndex@CBrowserProgressAggregator@@AEAAHAEBU_GUID@@K@Z @ 0x180070990 (-_FindIndex@CBrowserProgressAggregator@@AEAAHAEBU_GUID@@K@Z.c)
 *     ??$ProgressAggregratorTelemetry_NotFound@AEBU_GUID@@AEAKPEAVCBrowserProgressAggregator@@@ProgressAggregratorTelemetry@@SAXAEBU_GUID@@AEAK$$QEAPEAVCBrowserProgressAggregator@@@Z @ 0x1800717BC (--$ProgressAggregratorTelemetry_NotFound@AEBU_GUID@@AEAKPEAVCBrowserProgressAggregator@@@Progres.c)
 *     ?SafePostMessage@@YAXPEAUHWND__@@I_K_J@Z @ 0x18017060C (-SafePostMessage@@YAXPEAUHWND__@@I_K_J@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$ProgressAggregratorTelemetry_UpdateProgress@AEBU_GUID@@AEAKPEAVCBrowserProgressAggregator@@AEAKAEAK@ProgressAggregratorTelemetry@@SAXAEBU_GUID@@AEAK$$QEAPEAVCBrowserProgressAggregator@@11@Z @ 0x18046CBDC (--$ProgressAggregratorTelemetry_UpdateProgress@AEBU_GUID@@AEAKPEAVCBrowserProgressAggregator@@AE.c)
 */

__int64 __fastcall CBrowserProgressAggregator::UpdateProgress(
        CBrowserProgressAggregator *this,
        struct _GUID *a2,
        int a3,
        unsigned int a4,
        unsigned int a5)
{
  int Index; // eax
  _DWORD *ItemPtr; // rax
  unsigned int v11; // ebx
  unsigned int v13; // [rsp+30h] [rbp-48h] BYREF
  CBrowserProgressAggregator *v14; // [rsp+38h] [rbp-40h] BYREF
  int v15; // [rsp+40h] [rbp-38h] BYREF

  v13 = a4;
  v15 = a3;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  Index = CBrowserProgressAggregator::_FindIndex(this, a2, a3);
  if ( Index == -1 )
  {
    v14 = this;
    v11 = -2147024809;
    ProgressAggregratorTelemetry::ProgressAggregratorTelemetry_NotFound<_GUID const &,unsigned long &,CBrowserProgressAggregator *>(
      (__int128 *)a2,
      &v15,
      (__int64 *)&v14);
  }
  else
  {
    ItemPtr = DSA_GetItemPtr(*((HDSA *)this + 15), Index);
    ItemPtr[6] = a5;
    ItemPtr[5] = a4;
    SafePostMessage(*((HWND *)this + 9), 0x8000u, 0LL, 0LL);
    v14 = this;
    v11 = 0;
    ProgressAggregratorTelemetry::ProgressAggregratorTelemetry_UpdateProgress<_GUID const &,unsigned long &,CBrowserProgressAggregator *,unsigned long &,unsigned long &>(
      (__int128 *)a2,
      &v15,
      (__int64 *)&v14,
      &v13,
      &a5);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  return v11;
}
