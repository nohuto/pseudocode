/*
 * XREFs of ?UpdateTile@CTileElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTemplateFactory@@@Z @ 0x18034C460
 * Callers:
 *     ?UpdateTile@CGridTileElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTemplateFactory@@@Z @ 0x180347DD0 (-UpdateTile@CGridTileElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTemp.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ??1TILE_COMMON_TRAITS@@QEAA@XZ @ 0x180345A18 (--1TILE_COMMON_TRAITS@@QEAA@XZ.c)
 *     ?_GetTileMetrics@CTileElement@@IEAAJPEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@PEAUTILE_METRICS@@@Z @ 0x18034C8D8 (-_GetTileMetrics@CTileElement@@IEAAJPEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@PEAUTILE_MET.c)
 *     ?_IsAnimatableAppSpace@CTileElement@@IEAA_NPEAUITileRenderingData@@W4TILE_STATE@@IPEAUTILE_COMMON_TRAITS@@@Z @ 0x18034CA04 (-_IsAnimatableAppSpace@CTileElement@@IEAA_NPEAUITileRenderingData@@W4TILE_STATE@@IPEAUTILE_COMMO.c)
 *     ?_NonAnimatableAppSpaceHasChanged@CTileElement@@IEAA_NPEAUITileRenderingData@@I@Z @ 0x18034CAF8 (-_NonAnimatableAppSpaceHasChanged@CTileElement@@IEAA_NPEAUITileRenderingData@@I@Z.c)
 *     ?_PrepareTooltips@CTileElement@@IEAAXPEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@W4TILE_BRANDING@@@Z @ 0x18034CBE4 (-_PrepareTooltips@CTileElement@@IEAAXPEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@W4TILE_BRAN.c)
 *     ?_UpdateTileData@CTileElement@@IEAAJPEAUITileRenderingData@@@Z @ 0x18034D2FC (-_UpdateTileData@CTileElement@@IEAAJPEAUITileRenderingData@@@Z.c)
 *     ?_UpdateTileSize@CTileElement@@IEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@@Z @ 0x18034D3D0 (-_UpdateTileSize@CTileElement@@IEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@@Z.c)
 *     ?ExtractTraitsFromTileData@TILE_COMMON_TRAITS@@SAJPEAUITileRenderingData@@PEAU1@@Z @ 0x1803556C8 (-ExtractTraitsFromTileData@TILE_COMMON_TRAITS@@SAJPEAUITileRenderingData@@PEAU1@@Z.c)
 */

__int64 __fastcall CTileElement::UpdateTile(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, struct ITileRenderingData **),
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 (__fastcall **v5)(_QWORD, GUID *, struct ITileRenderingData **); // rax
  int TraitsFromTileData; // esi
  __int64 *v8; // r15
  struct ITileRenderingData *v9; // rdx
  CTileElement *v10; // rcx
  bool v11; // r14
  __int64 v12; // rax
  struct ITileRenderingData *v13; // rdi
  unsigned int v14; // eax
  struct ITileRenderingData *v15; // rdi
  unsigned int v16; // eax
  int v17; // ecx
  bool v18; // zf
  bool v19; // al
  __int64 v20; // rbx
  __int64 v21; // rdx
  char v22; // al
  __int64 v23; // rax
  __int64 (__fastcall *v24)(__int64, struct ITileRenderingData *, _OWORD *, __int128 *, unsigned int, _BYTE *); // rbx
  __int64 v25; // rcx
  int v26; // eax
  _BYTE v28[8]; // [rsp+40h] [rbp-C0h] BYREF
  struct ITileRenderingData *v29; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v30; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v31; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v32; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v33; // [rsp+60h] [rbp-A0h] BYREF
  int v34; // [rsp+70h] [rbp-90h]
  int v35; // [rsp+78h] [rbp-88h]
  int v36; // [rsp+7Ch] [rbp-84h]
  __int64 v37; // [rsp+80h] [rbp-80h]
  __int64 v38; // [rsp+88h] [rbp-78h]
  _OWORD v39[8]; // [rsp+90h] [rbp-70h] BYREF
  _OWORD v40[8]; // [rsp+110h] [rbp+10h] BYREF

  v5 = *a2;
  v29 = 0LL;
  TraitsFromTileData = (*v5)(a2, &GUID_fe859daf_43e9_4610_b292_79dbf3b07d8c, &v29);
  if ( TraitsFromTileData >= 0 )
  {
    v34 = 0;
    v36 = 0xFFFFFF;
    v33 = 0LL;
    v37 = 0xFFFFFFLL;
    v35 = 100;
    v38 = 0LL;
    TraitsFromTileData = TILE_COMMON_TRAITS::ExtractTraitsFromTileData(v29, (struct TILE_COMMON_TRAITS *)&v33);
    if ( TraitsFromTileData < 0
      || (v8 = (__int64 *)(a1 - 368),
          v9 = v29,
          *(_DWORD *)(a1 + 120) = HIDWORD(v37),
          TraitsFromTileData = CTileElement::_UpdateTileData((CTileElement *)(a1 - 368), v9),
          TraitsFromTileData < 0) )
    {
LABEL_25:
      TILE_COMMON_TRAITS::~TILE_COMMON_TRAITS((LPVOID *)&v33);
      goto LABEL_26;
    }
    memset_0(v40, 0, sizeof(v40));
    v30 = *(_DWORD *)(*(_QWORD *)(a1 + 64) + 252LL);
    TraitsFromTileData = (*(__int64 (__fastcall **)(struct ITileRenderingData *, __int64, __int64))(*(_QWORD *)v29
                                                                                                  + 104LL))(
                           v29,
                           a1 + 88,
                           a1 + 84);
    if ( TraitsFromTileData >= 0 )
    {
      TraitsFromTileData = CTileElement::_GetTileMetrics(
                             v10,
                             v29,
                             (const struct TILE_COMMON_TRAITS *)&v33,
                             (struct TILE_METRICS *)v40);
      if ( TraitsFromTileData >= 0 )
        TraitsFromTileData = CTileElement::_UpdateTileSize(
                               (CTileElement *)(a1 - 368),
                               v29,
                               (const struct TILE_METRICS *)v40);
    }
    v31 = 0;
    v11 = 0;
    if ( TraitsFromTileData < 0 )
    {
LABEL_20:
      v20 = *v8;
      LOBYTE(v21) = DirectUI::Element::GetKeyWithin((DirectUI::Element *)(a1 - 368));
      (*(void (__fastcall **)(__int64, __int64))(v20 + 400))(a1 - 368, v21);
      if ( TraitsFromTileData >= 0 )
      {
        v22 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*v8 + 432))(a1 - 368, v31);
        v39[0] = v40[0];
        v39[1] = v40[1];
        v39[2] = v40[2];
        v39[3] = v40[3];
        v28[0] = v22;
        v23 = *v8;
        v39[4] = v40[4];
        v39[5] = v40[5];
        v24 = *(__int64 (__fastcall **)(__int64, struct ITileRenderingData *, _OWORD *, __int128 *, unsigned int, _BYTE *))(v23 + 448);
        v39[6] = v40[6];
        v39[7] = v40[7];
        v25 = a1 - 368;
        if ( v11 )
          v26 = v24(v25, v29, v39, &v33, v30, v28);
        else
          v26 = v24(v25, v29, v39, &v33, v30, 0LL);
        TraitsFromTileData = v26;
        CTileElement::_PrepareTooltips(a1 - 368, v29, &v33, v30);
      }
      goto LABEL_25;
    }
    TraitsFromTileData = (*(__int64 (__fastcall **)(struct ITileRenderingData *, unsigned int *))(*(_QWORD *)v29 + 80LL))(
                           v29,
                           &v32);
    if ( TraitsFromTileData >= 0 )
    {
      v12 = *v8;
      if ( *(_QWORD *)(a1 + 56) )
      {
        v13 = v29;
        v14 = (*(__int64 (__fastcall **)(__int64))(v12 + 384))(a1 - 368);
        if ( (unsigned __int8)CTileElement::_IsAnimatableAppSpace(a1 - 368, v13, v32, v14, &v33) )
          goto LABEL_15;
        v15 = v29;
        v16 = (*(__int64 (__fastcall **)(__int64))(*v8 + 384))(a1 - 368);
        if ( !CTileElement::_NonAnimatableAppSpaceHasChanged((CTileElement *)(a1 - 368), v15, v16) )
          goto LABEL_15;
        TraitsFromTileData = (*(__int64 (__fastcall **)(_QWORD, struct ITileRenderingData *, _OWORD *, __int128 *, __int64, unsigned int *, unsigned int *))(**(_QWORD **)(a1 + 56) + 360LL))(
                               *(_QWORD *)(a1 + 56),
                               v29,
                               v40,
                               &v33,
                               a5,
                               &v30,
                               &v31);
        v11 = TraitsFromTileData >= 0;
        if ( TraitsFromTileData < 0 )
          goto LABEL_15;
        v12 = *v8;
      }
      TraitsFromTileData = (*(__int64 (__fastcall **)(__int64, __int128 *))(v12 + 408))(a1 - 368, &v33);
    }
LABEL_15:
    v17 = v32 & 2;
    v18 = *(_BYTE *)(a1 + 125) == 0;
    *(_BYTE *)(a1 + 124) = v17 != 0;
    v19 = !v18 || v17;
    *(_BYTE *)(a1 + 125) = v19;
    goto LABEL_20;
  }
LABEL_26:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
  return (unsigned int)TraitsFromTileData;
}
