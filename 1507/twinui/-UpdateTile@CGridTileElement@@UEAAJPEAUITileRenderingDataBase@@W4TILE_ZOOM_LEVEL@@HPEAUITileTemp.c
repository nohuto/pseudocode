/*
 * XREFs of ?UpdateTile@CGridTileElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTemplateFactory@@@Z @ 0x180347DD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x1801BCBE8 (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ??4?$ComPtr@UIItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItem@@@Z @ 0x18030DCBC (--4-$ComPtr@UIItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItem@@@Z.c)
 *     ?GetScaledContentSize@@YA?AUtagSIZE@@W4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FACTOR@@W4TILE_ZOOM_LEVEL@@_N@Z @ 0x180343B1C (-GetScaledContentSize@@YA-AUtagSIZE@@W4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FAC.c)
 *     ??1TILE_COMMON_TRAITS@@QEAA@XZ @ 0x180345A18 (--1TILE_COMMON_TRAITS@@QEAA@XZ.c)
 *     ?_IsAnimatableBadge@CGridTileElement@@AEAA_NPEAUITileRenderingData@@W4TILE_STATE@@I@Z @ 0x1803487D8 (-_IsAnimatableBadge@CGridTileElement@@AEAA_NPEAUITileRenderingData@@W4TILE_STATE@@I@Z.c)
 *     ?_UpdateVisualsForDim@CGridTileElement@@AEAAXXZ @ 0x180348E60 (-_UpdateVisualsForDim@CGridTileElement@@AEAAXXZ.c)
 *     ?UpdateTile@CTileElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTemplateFactory@@@Z @ 0x18034C460 (-UpdateTile@CTileElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTemplate.c)
 *     ?_GetTileMetrics@CTileElement@@IEAAJPEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@PEAUTILE_METRICS@@@Z @ 0x18034C8D8 (-_GetTileMetrics@CTileElement@@IEAAJPEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@PEAUTILE_MET.c)
 *     ?_IsAnimatableAppSpace@CTileElement@@IEAA_NPEAUITileRenderingData@@W4TILE_STATE@@IPEAUTILE_COMMON_TRAITS@@@Z @ 0x18034CA04 (-_IsAnimatableAppSpace@CTileElement@@IEAA_NPEAUITileRenderingData@@W4TILE_STATE@@IPEAUTILE_COMMO.c)
 *     ?ExtractTraitsFromTileData@TILE_COMMON_TRAITS@@SAJPEAUITileRenderingData@@PEAU1@@Z @ 0x1803556C8 (-ExtractTraitsFromTileData@TILE_COMMON_TRAITS@@SAJPEAUITileRenderingData@@PEAU1@@Z.c)
 *     ?SetElementRect@@YAJPEAVElement@DirectUI@@AEBUELEMENT_RECT@@@Z @ 0x1803568AC (-SetElementRect@@YAJPEAVElement@DirectUI@@AEBUELEMENT_RECT@@@Z.c)
 */

__int64 __fastcall CGridTileElement::UpdateTile(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, struct ITileRenderingData **),
        unsigned int a3,
        unsigned int a4,
        __int64 a5)
{
  __int64 (__fastcall **v5)(_QWORD, GUID *, struct ITileRenderingData **); // rax
  int updated; // ebx
  struct ITileRenderingData *v10; // rbx
  __int64 v11; // rdi
  __int64 v12; // rsi
  char IsAnimatableAppSpace; // al
  __int64 v14; // r15
  __int64 *v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 v20; // r9
  CTileElement *v21; // rcx
  int ScaledContentSize; // eax
  __int128 v23; // xmm0
  struct DirectUI::Element *v24; // rcx
  struct DirectUI::Element *v25; // rcx
  char v26; // al
  __int64 v27; // rcx
  int v28; // eax
  struct ITileRenderingData *v30; // [rsp+30h] [rbp-B1h] BYREF
  int v31; // [rsp+38h] [rbp-A9h] BYREF
  int v32; // [rsp+3Ch] [rbp-A5h] BYREF
  __int128 v33; // [rsp+40h] [rbp-A1h]
  __int128 v34; // [rsp+50h] [rbp-91h] BYREF
  unsigned int v35; // [rsp+60h] [rbp-81h]
  int v36; // [rsp+68h] [rbp-79h]
  int v37; // [rsp+6Ch] [rbp-75h]
  __int64 v38; // [rsp+70h] [rbp-71h]
  __int64 v39; // [rsp+78h] [rbp-69h]
  _BYTE v40[8]; // [rsp+80h] [rbp-61h] BYREF
  __int128 v41; // [rsp+88h] [rbp-59h]
  unsigned int v42; // [rsp+140h] [rbp+5Fh] BYREF
  int v43; // [rsp+148h] [rbp+67h] BYREF
  unsigned int v44; // [rsp+158h] [rbp+77h]

  v44 = a4;
  v5 = *a2;
  v30 = 0LL;
  updated = (*v5)(a2, &GUID_fe859daf_43e9_4610_b292_79dbf3b07d8c, &v30);
  if ( updated >= 0 )
  {
    updated = (*(__int64 (__fastcall **)(struct ITileRenderingData *, __int64))(*(_QWORD *)v30 + 64LL))(v30, a1 + 488);
    if ( updated >= 0 )
    {
      updated = (*(__int64 (__fastcall **)(struct ITileRenderingData *, unsigned int *))(*(_QWORD *)v30 + 80LL))(
                  v30,
                  &v42);
      if ( updated >= 0 )
      {
        v10 = v30;
        *(_BYTE *)(a1 + 428) = (v42 & 0x80u) != 0;
        (*(void (__fastcall **)(struct ITileRenderingData *, int *))(*(_QWORD *)v10 + 176LL))(v10, &v43);
        if ( v43 )
        {
          if ( v43 == *(_DWORD *)(a1 + 400) && !*(_DWORD *)(a1 + 464) )
          {
            v11 = *(_QWORD *)(a1 + 368);
            if ( v11 )
            {
              (*(void (__fastcall **)(_QWORD, int *))(*(_QWORD *)v11 + 176LL))(*(_QWORD *)(a1 + 368), &v32);
              if ( !v32 )
                *(_DWORD *)(a1 + 400) = 0;
            }
          }
        }
        v12 = a1 - 368;
        IsAnimatableAppSpace = CTileElement::_IsAnimatableAppSpace(a1 - 368, v30, v42, *(unsigned int *)(a1 + 400), 0LL);
        v14 = a5;
        if ( IsAnimatableAppSpace )
        {
          if ( *(_DWORD *)(a1 + 464) )
          {
            Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)(a1 + 384), (__int64)v30);
            v15 = (__int64 *)(a1 + 392);
          }
          else
          {
            Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)(a1 + 368), (__int64)v30);
            v15 = (__int64 *)(a1 + 376);
          }
          Microsoft::WRL::ComPtr<IItem>::operator=(v15, v14);
        }
        else if ( (v42 & 0x48) == 0 )
        {
          if ( (v42 & 2) != 0 )
            *(_DWORD *)(a1 + 400) = v43;
          if ( !*(_DWORD *)(a1 + 464) )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 368));
            Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)(a1 + 376));
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 384));
          Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)(a1 + 392));
        }
        (*(void (__fastcall **)(struct ITileRenderingData *, int *))(*(_QWORD *)v30 + 144LL))(v30, &v31);
        if ( (unsigned __int8)CGridTileElement::_IsAnimatableBadge(v16, v30, v17, *(unsigned int *)(a1 + 416)) )
        {
          if ( *(_BYTE *)(a1 + 426) )
          {
            Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)(a1 + 408), (__int64)v30);
          }
          else
          {
            *(_DWORD *)(a1 + 416) = v31;
            *(_BYTE *)(a1 + 426) = 1;
          }
          v18 = v42;
        }
        else
        {
          *(_BYTE *)(a1 + 426) = 1;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 408));
          v18 = v42;
          if ( (v42 & 0x100) != 0 || !v31 )
            *(_DWORD *)(a1 + 416) = 0;
        }
        v19 = a1 - 368;
        v20 = *(unsigned int *)(a1 + 400);
        if ( *(_BYTE *)(a1 + 427) )
        {
          if ( !(unsigned __int8)CTileElement::_IsAnimatableAppSpace(v19, v30, v18, v20, 0LL) && !v43 )
            *(_BYTE *)(a1 + 427) = 0;
        }
        else if ( (unsigned __int8)CTileElement::_IsAnimatableAppSpace(v19, v30, v18, v20, 0LL) )
        {
          *(_BYTE *)(a1 + 427) = 1;
        }
        updated = CTileElement::UpdateTile(a1, a2, a3, v44, v14);
        if ( updated >= 0 )
        {
          v35 = 0;
          v37 = 0xFFFFFF;
          v34 = 0LL;
          v38 = 0xFFFFFFLL;
          v36 = 100;
          v39 = 0LL;
          if ( (int)TILE_COMMON_TRAITS::ExtractTraitsFromTileData(v30, (struct TILE_COMMON_TRAITS *)&v34) >= 0
            && (int)CTileElement::_GetTileMetrics(
                      v21,
                      v30,
                      (const struct TILE_COMMON_TRAITS *)&v34,
                      (struct TILE_METRICS *)v40) >= 0 )
          {
            ScaledContentSize = GetScaledContentSize((CLauncherSettings *)v35, *(_DWORD *)(a1 + 80), v36, a3);
            v33 = v41;
            v23 = v41;
            v24 = *(struct DirectUI::Element **)(a1 + 344);
            *(_DWORD *)(a1 + 600) = ScaledContentSize;
            *(_OWORD *)(a1 + 584) = v23;
            if ( v24 )
              SetElementRect(v24, (const struct ELEMENT_RECT *)(a1 + 584));
            v25 = *(struct DirectUI::Element **)(a1 + 328);
            if ( v25 )
              SetElementRect(v25, (const struct ELEMENT_RECT *)(a1 + 584));
            v26 = (unsigned int)(HIDWORD(v39) - 1) <= 1;
            if ( v26 != *(_BYTE *)(v12 + 802) )
            {
              *(_BYTE *)(v12 + 802) = v26;
              CGridTileElement::_UpdateVisualsForDim((CGridTileElement *)(a1 - 368));
            }
          }
          TILE_COMMON_TRAITS::~TILE_COMMON_TRAITS((LPVOID *)&v34);
        }
      }
    }
  }
  v27 = *(_QWORD *)(a1 + 104);
  v28 = *(_DWORD *)(a1 + 80);
  *(_BYTE *)(a1 + 425) = 0;
  *(_DWORD *)(v27 + 28) = v28;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
  return (unsigned int)updated;
}
