/*
 * XREFs of ?_FinishTileUpdate_AutoTickle@CAppSpaceAnimator@@AEAAJXZ @ 0x180354354
 * Callers:
 *     ?_FinishTileUpdate@CAppSpaceAnimator@@AEAAJXZ @ 0x180354078 (-_FinishTileUpdate@CAppSpaceAnimator@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??1TILE_COMMON_TRAITS@@QEAA@XZ @ 0x180345A18 (--1TILE_COMMON_TRAITS@@QEAA@XZ.c)
 *     ?_CommitAppSpace@CAppSpaceAnimator@@AEAAJPEAVCAppSpaceElement@@@Z @ 0x180353E18 (-_CommitAppSpace@CAppSpaceAnimator@@AEAAJPEAVCAppSpaceElement@@@Z.c)
 *     ?ExtractTraitsFromTileData@TILE_COMMON_TRAITS@@SAJPEAUITileRenderingData@@PEAU1@@Z @ 0x1803556C8 (-ExtractTraitsFromTileData@TILE_COMMON_TRAITS@@SAJPEAUITileRenderingData@@PEAU1@@Z.c)
 *     ?UpdateBranding@CTileBrandingElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@W4TILE_BRANDING@@PEB_N_N@Z @ 0x180356090 (-UpdateBranding@CTileBrandingElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_CO.c)
 */

__int64 __fastcall CAppSpaceAnimator::_FinishTileUpdate_AutoTickle(DirectUI::Element ***this)
{
  int TraitsFromTileData; // edi
  DirectUI::Element **v3; // rdi
  struct ITileRenderingData *v4; // rbx
  __int64 v5; // rax
  __int64 v7[3]; // [rsp+48h] [rbp-C0h] BYREF
  int v8; // [rsp+60h] [rbp-A8h]
  int v9; // [rsp+68h] [rbp-A0h]
  int v10; // [rsp+6Ch] [rbp-9Ch]
  int v11; // [rsp+70h] [rbp-98h]
  int v12; // [rsp+74h] [rbp-94h]
  int v13; // [rsp+78h] [rbp-90h]
  int v14; // [rsp+7Ch] [rbp-8Ch]
  _BYTE v15[128]; // [rsp+88h] [rbp-80h] BYREF

  TraitsFromTileData = CAppSpaceAnimator::_CommitAppSpace((CAppSpaceAnimator *)this, this[2]);
  if ( TraitsFromTileData >= 0 )
  {
    v3 = *this;
    v8 = 0;
    v12 = 0;
    v13 = 0;
    v14 = 0;
    *(_OWORD *)&v7[1] = 0LL;
    v10 = 0xFFFFFF;
    v11 = 0xFFFFFF;
    v9 = 100;
    v7[0] = (*((__int64 (__fastcall **)(DirectUI::Element **))*v3 + 8))(v3);
    v4 = (struct ITileRenderingData *)v7[0];
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(v7);
    TraitsFromTileData = TILE_COMMON_TRAITS::ExtractTraitsFromTileData(v4, (struct TILE_COMMON_TRAITS *)&v7[1]);
    if ( TraitsFromTileData >= 0 )
    {
      TraitsFromTileData = (*((__int64 (__fastcall **)(DirectUI::Element **, struct ITileRenderingData *, __int64 *, _BYTE *))**this
                            + 7))(
                             *this,
                             v4,
                             &v7[1],
                             v15);
      if ( TraitsFromTileData >= 0 )
      {
        (*((void (__fastcall **)(DirectUI::Element **))**this + 3))(*this);
        v5 = (*((__int64 (__fastcall **)(DirectUI::Element **))**this + 5))(*this);
        TraitsFromTileData = CTileBrandingElement::UpdateBranding(v5, v4, v15);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v7);
    TILE_COMMON_TRAITS::~TILE_COMMON_TRAITS((LPVOID *)&v7[1]);
  }
  return (unsigned int)TraitsFromTileData;
}
