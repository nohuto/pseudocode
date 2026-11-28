/*
 * XREFs of ?OnManipulationStarted@CTileController@@UEAAJXZ @ 0x1801159E0
 * Callers:
 *     ?_OnManipulationStarted@CTileView@@AEAAJW4Identifier@CSubView@@@Z @ 0x18011CAD8 (-_OnManipulationStarted@CTileView@@AEAAJW4Identifier@CSubView@@@Z.c)
 * Callees:
 *     ?BeginHighChurnUpdates@CTileModel@@UEAAXXZ @ 0x180113660 (-BeginHighChurnUpdates@CTileModel@@UEAAXXZ.c)
 *     ?BeginSuppressUia@CTileView@@UEAAXXZ @ 0x18011B490 (-BeginSuppressUia@CTileView@@UEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileController::OnManipulationStarted(CTileController *this)
{
  CTileModel *v2; // rdi
  void (__fastcall *v3)(CTileModel *); // rsi
  CTileView *v4; // rbx
  void (__fastcall *v5)(CTileView *__hidden); // rdi

  if ( (*((_BYTE *)this + 616) & 1) != 0 )
  {
    v2 = (CTileModel *)*((_QWORD *)this + 78);
    v3 = *(void (__fastcall **)(CTileModel *))(*(_QWORD *)v2 + 24LL);
    if ( v3 == CTileModel::BeginHighChurnUpdates )
      CTileModel::BeginHighChurnUpdates(v2);
    else
      v3(*((CTileModel **)this + 78));
  }
  if ( (*((_BYTE *)this + 616) & 2) != 0 )
  {
    v4 = (CTileView *)*((_QWORD *)this + 79);
    v5 = *(void (__fastcall **)(CTileView *__hidden))(*(_QWORD *)v4 + 24LL);
    if ( v5 == CTileView::BeginSuppressUia )
      CTileView::BeginSuppressUia(v4);
    else
      v5(v4);
  }
  return 0LL;
}
