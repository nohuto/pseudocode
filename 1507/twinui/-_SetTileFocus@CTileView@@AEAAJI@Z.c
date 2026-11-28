/*
 * XREFs of ?_SetTileFocus@CTileView@@AEAAJI@Z @ 0x1802D95C0
 * Callers:
 *     ?EndUpdate@CTileView@@UEAAXPEBK@Z @ 0x180119860 (-EndUpdate@CTileView@@UEAAXPEBK@Z.c)
 *     ?SetFocusedTile@CTileView@@UEAAJI_N@Z @ 0x1802D1D50 (-SetFocusedTile@CTileView@@UEAAJI_N@Z.c)
 *     ?SetKeyFocus@CTileView@@UEAA_NXZ @ 0x1802D1E00 (-SetKeyFocus@CTileView@@UEAA_NXZ.c)
 *     ?_OnTileActivated@CTileView@@AEAAXPEAUTileActivatedEvent@@@Z @ 0x1802D8318 (-_OnTileActivated@CTileView@@AEAAXPEAUTileActivatedEvent@@@Z.c)
 *     ?_OnTileContextMenu@CTileView@@AEAAXPEAUTileContextMenuEvent@@@Z @ 0x1802D8670 (-_OnTileContextMenu@CTileView@@AEAAXPEAUTileContextMenuEvent@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ @ 0x18011BE04 (-_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ.c)
 *     ?GetItem@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBIAEAPEAVElement@DirectUI@@@Z @ 0x1801346A8 (-GetItem@-$CSimpleHashTable@IPEAVElement@DirectUI@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompar.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetItem@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEB_KAEAPEAVCGridGroup@@@Z @ 0x1802CE628 (-GetItem@-$CSimpleHashTable@_KPEAVCGridGroup@@V-$CDefaultHashPolicy@_K@@V-$CDefaultKeyCompare@_K.c)
 *     ?_SetTileFocus@CTileView@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1802D9840 (-_SetTileFocus@CTileView@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_UpdateTile@CTileView@@AEAAJII_K0AEBUCRect@Geometry@@1W4TILE_LAYOUT_SIZE@@PEAUITileRenderingDataBase@@_N@Z @ 0x1802DABC0 (-_UpdateTile@CTileView@@AEAAJII_K0AEBUCRect@Geometry@@1W4TILE_LAYOUT_SIZE@@PEAUITileRenderingDat.c)
 *     ?GetFakeTileData@CGridGroup@@UEAAJIPEAPEAUITileRenderingData@@@Z @ 0x1802E68D0 (-GetFakeTileData@CGridGroup@@UEAAJIPEAPEAUITileRenderingData@@@Z.c)
 */

__int64 __fastcall CTileView::_SetTileFocus(CTileView *this, unsigned int a2)
{
  struct DirectUI::Element *v2; // r15
  struct CGridContent *CurrentContent; // rax
  int Item; // eax
  int FakeTileData; // r14d
  __int64 v8; // rdi
  struct CGridContent *v9; // rax
  struct ITileRenderingData *v10; // rbx
  __int64 v11; // rdi
  struct CGridContent *v12; // rax
  int v13; // eax
  struct ITileRenderingData *v15; // [rsp+50h] [rbp-59h] BYREF
  unsigned int v16; // [rsp+58h] [rbp-51h] BYREF
  struct DirectUI::Element *v17; // [rsp+60h] [rbp-49h] BYREF
  int v18; // [rsp+68h] [rbp-41h] BYREF
  int v19; // [rsp+70h] [rbp-39h] BYREF
  _QWORD v20[2]; // [rsp+78h] [rbp-31h] BYREF
  int v21; // [rsp+88h] [rbp-21h]
  int v22; // [rsp+8Ch] [rbp-1Dh]
  int v23; // [rsp+90h] [rbp-19h]
  int v24; // [rsp+94h] [rbp-15h]
  int v25; // [rsp+98h] [rbp-11h]
  int v26; // [rsp+9Ch] [rbp-Dh]
  __int64 v27; // [rsp+A0h] [rbp-9h]
  _QWORD v28[2]; // [rsp+A8h] [rbp-1h] BYREF
  _QWORD v29[2]; // [rsp+B8h] [rbp+Fh] BYREF

  v16 = a2;
  v2 = 0LL;
  v17 = 0LL;
  if ( CTileView::_GetCurrentContent(this) )
  {
    CurrentContent = CTileView::_GetCurrentContent(this);
    Item = CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
             (__int64)CurrentContent + 216,
             (__int64)&v16,
             &v17);
    v2 = v17;
    FakeTileData = Item;
  }
  else
  {
    FakeTileData = -2147024882;
  }
  if ( FakeTileData >= 0 )
  {
    if ( v2 )
      goto LABEL_13;
    if ( (*(unsigned __int8 (__fastcall **)(char *))(*((_QWORD *)this + 1) + 352LL))((char *)this + 8) )
    {
      v8 = *((_QWORD *)this + 31);
      v22 = 1;
      v26 = 1;
      v23 = -1;
      v24 = -1;
      v19 = 0;
      v20[0] = 0LL;
      v20[1] = 0LL;
      v21 = 0;
      v25 = 0;
      v27 = 0LL;
      v29[0] = 0LL;
      v29[1] = 0LL;
      if ( (*(int (__fastcall **)(__int64, _QWORD, __int64, int *, _QWORD *, _QWORD))(*(_QWORD *)v8 + 32LL))(
             v8,
             a2,
             1LL,
             &v19,
             v29,
             0LL) >= 0 )
      {
        v15 = 0LL;
        v9 = CTileView::_GetCurrentContent(this);
        CSimpleHashTable<unsigned __int64,CGridGroup *,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
          (__int64)v9 + 192,
          (__int64)v20,
          &v15);
        v10 = v15;
        if ( v15 )
        {
          v15 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
          FakeTileData = CGridGroup::GetFakeTileData((struct ITileRenderingData *)((char *)v10 + 200), a2, &v15);
          if ( FakeTileData >= 0 )
          {
            v11 = *((_QWORD *)this + 31);
            v28[0] = 0LL;
            v28[1] = 0LL;
            (*(void (__fastcall **)(__int64, _QWORD, __int64, _QWORD, _QWORD, _QWORD *))(*(_QWORD *)v11 + 32LL))(
              v11,
              a2,
              2LL,
              0LL,
              0LL,
              v28);
            (*(void (__fastcall **)(_QWORD, _QWORD, int *))(**((_QWORD **)this + 31) + 128LL))(
              *((_QWORD *)this + 31),
              a2,
              &v18);
            FakeTileData = CTileView::_UpdateTile(this);
            if ( FakeTileData >= 0 )
            {
              v12 = CTileView::_GetCurrentContent(this);
              v13 = CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
                      (__int64)v12 + 216,
                      (__int64)&v16,
                      &v17);
              v2 = v17;
              FakeTileData = v13;
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
          if ( v2 )
LABEL_13:
            CTileView::_SetTileFocus(this, v2);
        }
      }
    }
  }
  return (unsigned int)FakeTileData;
}
