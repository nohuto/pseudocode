/*
 * XREFs of ?_ZoomInOnMouseClick@CTileView@@AEAA_NUCPoint@Geometry@@@Z @ 0x1802DBE04
 * Callers:
 *     ?_TryExitTransientStates@CTileView@@AEAAXPEAUInputEvent@DirectUI@@UtagPOINT@@@Z @ 0x1802DA0B0 (-_TryExitTransientStates@CTileView@@AEAAXPEAUInputEvent@DirectUI@@UtagPOINT@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?ZoomCenteredAtPoint@CZoom@@QEAAJHMMM_N@Z @ 0x1802E1044 (-ZoomCenteredAtPoint@CZoom@@QEAAJHMMM_N@Z.c)
 */

char __fastcall CTileView::_ZoomInOnMouseClick(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  char v3; // si
  __int64 v5; // rcx
  bool v7; // [rsp+28h] [rbp-10h]

  v2 = *(_QWORD *)(a1 + 184);
  v3 = 0;
  if ( !v2 || !(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 32LL))(v2) )
  {
    if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 8) + 352LL))(a1 + 8) )
    {
      v5 = *(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL));
      if ( *(float *)(v5 + 380) != 1.0 )
      {
        CZoom::ZoomCenteredAtPoint(
          (CZoom *)(v5 + 344),
          *(_DWORD *)(a1 + 376),
          (float)(int)a2,
          (float)SHIDWORD(a2),
          1.0,
          v7);
        return 1;
      }
    }
  }
  return v3;
}
