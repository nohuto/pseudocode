/*
 * XREFs of ?_FinishTileUpdate_NewAppSpace@CAppSpaceAnimator@@AEAAJXZ @ 0x1803544D8
 * Callers:
 *     ?_FinishTileUpdate@CAppSpaceAnimator@@AEAAJXZ @ 0x180354078 (-_FinishTileUpdate@CAppSpaceAnimator@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??1TILE_COMMON_TRAITS@@QEAA@XZ @ 0x180345A18 (--1TILE_COMMON_TRAITS@@QEAA@XZ.c)
 *     ?CopyAppSpaceToCache@CAppSpaceElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@@Z @ 0x18034EAA8 (-CopyAppSpaceToCache@CAppSpaceElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@@Z.c)
 *     ?_CommitAppSpace@CAppSpaceAnimator@@AEAAJPEAVCAppSpaceElement@@@Z @ 0x180353E18 (-_CommitAppSpace@CAppSpaceAnimator@@AEAAJPEAVCAppSpaceElement@@@Z.c)
 *     ?ExtractTraitsFromTileData@TILE_COMMON_TRAITS@@SAJPEAUITileRenderingData@@PEAU1@@Z @ 0x1803556C8 (-ExtractTraitsFromTileData@TILE_COMMON_TRAITS@@SAJPEAUITileRenderingData@@PEAU1@@Z.c)
 *     ?UpdateBranding@CTileBrandingElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@W4TILE_BRANDING@@PEB_N_N@Z @ 0x180356090 (-UpdateBranding@CTileBrandingElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_CO.c)
 */

__int64 __fastcall CAppSpaceAnimator::_FinishTileUpdate_NewAppSpace(DirectUI::Element ***this)
{
  int TraitsFromTileData; // edi
  DirectUI::Element **v4; // rdi
  struct ITileRenderingData *v5; // rbx
  CAppSpaceElement *v6; // rax
  __int64 v7; // rax
  __int64 v8[3]; // [rsp+48h] [rbp-C0h] BYREF
  int v9; // [rsp+60h] [rbp-A8h]
  int v10; // [rsp+68h] [rbp-A0h]
  int v11; // [rsp+6Ch] [rbp-9Ch]
  int v12; // [rsp+70h] [rbp-98h]
  int v13; // [rsp+74h] [rbp-94h]
  int v14; // [rsp+78h] [rbp-90h]
  int v15; // [rsp+7Ch] [rbp-8Ch]
  _BYTE v16[128]; // [rsp+88h] [rbp-80h] BYREF

  if ( (*((unsigned __int8 (__fastcall **)(DirectUI::Element **))**this + 16))(*this) )
    return 0LL;
  TraitsFromTileData = CAppSpaceAnimator::_CommitAppSpace((CAppSpaceAnimator *)this, this[2]);
  if ( TraitsFromTileData >= 0 )
  {
    v4 = *this;
    v9 = 0;
    v13 = 0;
    v14 = 0;
    v15 = 0;
    *(_OWORD *)&v8[1] = 0LL;
    v11 = 0xFFFFFF;
    v12 = 0xFFFFFF;
    v10 = 100;
    v8[0] = (*((__int64 (__fastcall **)(DirectUI::Element **))*v4 + 8))(v4);
    v5 = (struct ITileRenderingData *)v8[0];
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(v8);
    TraitsFromTileData = TILE_COMMON_TRAITS::ExtractTraitsFromTileData(v5, (struct TILE_COMMON_TRAITS *)&v8[1]);
    if ( TraitsFromTileData >= 0 )
    {
      TraitsFromTileData = (*((__int64 (__fastcall **)(DirectUI::Element **, struct ITileRenderingData *, __int64 *, _BYTE *))**this
                            + 7))(
                             *this,
                             v5,
                             &v8[1],
                             v16);
      if ( TraitsFromTileData >= 0 )
      {
        v6 = (CAppSpaceElement *)(*((__int64 (__fastcall **)(DirectUI::Element **))**this + 3))(*this);
        CAppSpaceElement::CopyAppSpaceToCache(v6, v5, (const struct TILE_COMMON_TRAITS *)&v8[1]);
        (*((void (__fastcall **)(DirectUI::Element **))**this + 3))(*this);
        v7 = (*((__int64 (__fastcall **)(DirectUI::Element **))**this + 5))(*this);
        TraitsFromTileData = CTileBrandingElement::UpdateBranding(v7, v5, v16);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v8);
    TILE_COMMON_TRAITS::~TILE_COMMON_TRAITS((LPVOID *)&v8[1]);
  }
  return (unsigned int)TraitsFromTileData;
}
