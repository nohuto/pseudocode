/*
 * XREFs of _lambda_9c01280dcdfa2a6c98312ec0389307e5_::operator()
 * Callers:
 *     _lambda_9c01280dcdfa2a6c98312ec0389307e5_::_lambda_invoker_cdecl_
 * Callees:
 *     ??$_Emplace_reallocate@UtagRECT@@@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@AEAAPEAUtagRECT@@QEAU2@$$QEAU2@@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall lambda_9c01280dcdfa2a6c98312ec0389307e5_::operator()(
        __int64 a1,
        HMONITOR a2,
        __int64 a3,
        __int128 *a4,
        __int64 a5)
{
  __int128 *v7; // rdx
  tagMONITORINFO mi; // [rsp+20h] [rbp-88h] BYREF

  memset_0(&mi.rcMonitor, 0, 0x64uLL);
  mi.cbSize = 104;
  if ( GetMonitorInfoW(a2, &mi) )
  {
    v7 = *(__int128 **)(a5 + 8);
    if ( v7 == *(__int128 **)(a5 + 16) )
    {
      std::vector<tagRECT>::_Emplace_reallocate<tagRECT>((void **)a5, (__int64)v7, a4);
    }
    else
    {
      *v7 = *a4;
      *(_QWORD *)(a5 + 8) += 16LL;
    }
  }
  return 1LL;
}
