/*
 * XREFs of ?OnManipulationCompleted@COptimizationController@CTileController@@QEAAJXZ @ 0x18012319C
 * Callers:
 *     ?OnManipulationCompleted@CTileController@@UEAAJXZ @ 0x180115A70 (-OnManipulationCompleted@CTileController@@UEAAJXZ.c)
 * Callees:
 *     ?EndHighChurnUpdates@CTileModel@@UEAAJXZ @ 0x180113530 (-EndHighChurnUpdates@CTileModel@@UEAAJXZ.c)
 *     ?EndSuppressUia@CTileView@@UEAAJXZ @ 0x18011B450 (-EndSuppressUia@CTileView@@UEAAJXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileController::COptimizationController::OnManipulationCompleted(
        CTileController::COptimizationController *this)
{
  int v1; // ebx
  __int64 (__fastcall *v3)(CTileModel *); // rsi
  int v4; // eax
  struct DirectUI::Element **v5; // rdi
  __int64 (__fastcall *v6)(struct DirectUI::Element **); // rsi
  unsigned int v7; // eax

  v1 = 0;
  if ( (*(_BYTE *)this & 1) != 0 )
  {
    v3 = *(__int64 (__fastcall **)(CTileModel *))(**((_QWORD **)this + 1) + 32LL);
    if ( v3 == CTileModel::EndHighChurnUpdates )
      v4 = CTileModel::EndHighChurnUpdates(*((CTileModel **)this + 1));
    else
      v4 = v3(*((CTileModel **)this + 1));
    v1 = v4;
  }
  if ( (*(_BYTE *)this & 2) != 0 )
  {
    v5 = (struct DirectUI::Element **)*((_QWORD *)this + 2);
    v6 = (__int64 (__fastcall *)(struct DirectUI::Element **))*((_QWORD *)*v5 + 4);
    if ( v6 == CTileView::EndSuppressUia )
      v7 = CTileView::EndSuppressUia(v5);
    else
      v7 = v6(v5);
    if ( v1 >= 0 )
      return v7;
  }
  return (unsigned int)v1;
}
