/*
 * XREFs of ?_PeekTileElement@CTickle@@AEAAJIPEAVElement@DirectUI@@PEAI@Z @ 0x1802F18A0
 * Callers:
 *     ?_AnimateTilesInArray@CTickle@@AEAAJAEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@IW4TileAnimationType@@PEAI@Z @ 0x1802F0F14 (-_AnimateTilesInArray@CTickle@@AEAAJAEAV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSimpleArrayStandardComp.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$element_interface_cast@UIPeekableGridElement@@@@YAPEAUIPeekableGridElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBF3C (--$element_interface_cast@UIPeekableGridElement@@@@YAPEAUIPeekableGridElement@@PEAVElement@Direc.c)
 *     ?SchedulePendingInTileAnimation@CTickle@@QEAAJI@Z @ 0x1802F0C78 (-SchedulePendingInTileAnimation@CTickle@@QEAAJI@Z.c)
 */

__int64 __fastcall CTickle::_PeekTileElement(
        CTileView **this,
        unsigned int a2,
        struct DirectUI::Element *a3,
        unsigned int *a4)
{
  __int64 v7; // r14
  CTileView *v8; // rdi
  __int64 v9; // rdi
  __int64 v10; // rsi
  __int64 v11; // rbx
  __int64 v12; // rdx
  LPVOID pv[5]; // [rsp+20h] [rbp-28h] BYREF

  v7 = element_interface_cast<IPeekableGridElement>((__int64)a3);
  if ( v7 )
  {
    v8 = *this;
    pv[0] = 0LL;
    v9 = (*(__int64 (__fastcall **)(CTileView *))(*(_QWORD *)v8 + 24LL))(v8);
    CoTaskMemFree(0LL);
    if ( (*(int (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v9 + 32LL))(v9, a2, pv) >= 0
      && !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7) )
    {
      v10 = *(_QWORD *)v7;
      v11 = (*(unsigned int (__fastcall **)(CTileView *))(*(_QWORD *)*this + 64LL))(*this);
      (*(void (__fastcall **)(__int64, __int64))(v10 + 48))(v7, v11);
      LOBYTE(v12) = 1;
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 64LL))(v7, v12);
      CTickle::SchedulePendingInTileAnimation(this, a2);
      ++*a4;
    }
    CoTaskMemFree(pv[0]);
  }
  return 0LL;
}
