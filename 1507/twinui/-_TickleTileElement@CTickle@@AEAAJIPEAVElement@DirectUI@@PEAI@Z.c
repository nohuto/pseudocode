/*
 * XREFs of ?_TickleTileElement@CTickle@@AEAAJIPEAVElement@DirectUI@@PEAI@Z @ 0x1802F1AB8
 * Callers:
 *     ?_AnimateTilesInArray@CTickle@@AEAAJAEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@IW4TileAnimationType@@PEAI@Z @ 0x1802F0F14 (-_AnimateTilesInArray@CTickle@@AEAAJAEAV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSimpleArrayStandardComp.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$element_interface_cast@UIBaseTileElement@@@@YAPEAUIBaseTileElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBC80 (--$element_interface_cast@UIBaseTileElement@@@@YAPEAUIBaseTileElement@@PEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CTickle::_TickleTileElement(
        __int64 **this,
        __int64 a2,
        struct DirectUI::Element *a3,
        unsigned int *a4)
{
  __int64 v6; // r14
  __int64 *v7; // rsi
  __int64 v8; // rdi
  __int64 v9; // rbx
  __int64 v11[3]; // [rsp+20h] [rbp-18h] BYREF

  v6 = element_interface_cast<IBaseTileElement>((__int64)a3);
  if ( v6 )
  {
    v11[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v11);
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 112LL))(v6, v11) >= 0 )
    {
      v7 = *this;
      v8 = *v7;
      v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      (*(void (__fastcall **)(__int64 *, __int64))(v8 + 96))(v7, v9);
      ++*a4;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v11);
  }
  return 0LL;
}
