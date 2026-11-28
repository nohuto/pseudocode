/*
 * XREFs of ?Unregister@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@K@Z @ 0x180070868
 * Callers:
 *     ?Unregister@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@K@Z @ 0x1800707D0 (-Unregister@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@K@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     ?_FindIndex@CBrowserProgressAggregator@@AEAAHAEBU_GUID@@K@Z @ 0x180070990 (-_FindIndex@CBrowserProgressAggregator@@AEAAHAEBU_GUID@@K@Z.c)
 *     ??$ProgressAggregratorTelemetry_Unregister@AEBU_GUID@@AEAKPEAVCBrowserProgressAggregator@@@ProgressAggregratorTelemetry@@SAXAEBU_GUID@@AEAK$$QEAPEAVCBrowserProgressAggregator@@@Z @ 0x180071284 (--$ProgressAggregratorTelemetry_Unregister@AEBU_GUID@@AEAKPEAVCBrowserProgressAggregator@@@Progr.c)
 *     ?_StartOrStopTimer@CBrowserProgressAggregator@@AEAAXXZ @ 0x180071750 (-_StartOrStopTimer@CBrowserProgressAggregator@@AEAAXXZ.c)
 *     ??$ProgressAggregratorTelemetry_NotFound@AEBU_GUID@@AEAKPEAVCBrowserProgressAggregator@@@ProgressAggregratorTelemetry@@SAXAEBU_GUID@@AEAK$$QEAPEAVCBrowserProgressAggregator@@@Z @ 0x1800717BC (--$ProgressAggregratorTelemetry_NotFound@AEBU_GUID@@AEAKPEAVCBrowserProgressAggregator@@@Progres.c)
 *     DSA_DeleteItem @ 0x180072524 (DSA_DeleteItem.c)
 *     McTemplateU0j_EtwEventWriteTransfer @ 0x1801D1C3C (McTemplateU0j_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CBrowserProgressAggregator::Unregister(
        CBrowserProgressAggregator *this,
        const struct _GUID *a2,
        unsigned int a3)
{
  int Index; // eax
  int v7; // ebx
  HWND v8; // rcx
  unsigned int v9; // ebx
  __int64 v10; // rcx
  CBrowserProgressAggregator *v12; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v13; // [rsp+28h] [rbp-30h] BYREF

  v13 = a3;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  Index = CBrowserProgressAggregator::_FindIndex(this, a2, a3);
  v7 = Index;
  if ( Index == -1 )
  {
    v12 = this;
    v9 = -2147024809;
    ProgressAggregratorTelemetry::ProgressAggregratorTelemetry_NotFound<_GUID const &,unsigned long &,CBrowserProgressAggregator *>(
      a2,
      &v13,
      &v12);
  }
  else
  {
    if ( *((_DWORD *)DSA_GetItemPtr(*((HDSA *)this + 15), Index) + 7) == 1 )
    {
      --*((_DWORD *)this + 21);
      CBrowserProgressAggregator::_StartOrStopTimer(this);
    }
    DSA_DeleteItem(*((HDSA *)this + 15), v7);
    v8 = (HWND)*((_QWORD *)this + 9);
    if ( v8 )
      PostMessageW(v8, 0x8000u, 0LL, 0LL);
    v9 = 0;
    v12 = this;
    ProgressAggregratorTelemetry::ProgressAggregratorTelemetry_Unregister<_GUID const &,unsigned long &,CBrowserProgressAggregator *>(
      a2,
      &v13,
      &v12);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0j_EtwEventWriteTransfer(v10, &Shell32_BrowserProgressAggregator_Unregister_Info, a2);
  return v9;
}
