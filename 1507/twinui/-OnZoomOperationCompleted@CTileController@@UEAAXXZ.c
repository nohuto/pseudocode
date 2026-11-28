/*
 * XREFs of ?OnZoomOperationCompleted@CTileController@@UEAAXXZ @ 0x18058F570
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateTileTimers@CTileController@@AEAAJW4TILE_TIMERS@@_N@Z @ 0x180116FA4 (-_UpdateTileTimers@CTileController@@AEAAJW4TILE_TIMERS@@_N@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CTileController::OnZoomOperationCompleted(CTileController *this)
{
  __int64 v2; // rdi
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+28h] [rbp-20h]
  __int64 v5; // [rsp+30h] [rbp-18h]
  __int64 v6; // [rsp+38h] [rbp-10h]

  CTileController::_UpdateTileTimers((__int64)this - 24, 7, 1);
  v2 = *((_QWORD *)this + 15);
  pv = 0LL;
  v4 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  if ( (*(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v2 + 312LL))(v2, 2LL, &pv) >= 0 )
    (*(void (__fastcall **)(_QWORD, LPVOID, __int64))(**((_QWORD **)this + 7) + 368LL))(*((_QWORD *)this + 7), pv, v4);
  if ( pv )
    CoTaskMemFree(pv);
}
