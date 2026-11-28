/*
 * XREFs of ?SnapshotContentOnBeginZoomLogoUpdate@CZoom@@QEAAXW4DEVICE_SCALE_FACTOR@@@Z @ 0x1802E000C
 * Callers:
 *     ?BeginUpdate@CTileView@@UEAAXW4GRID_UPDATE_TYPE_OPTIONS@@W4GRID_UPDATE_ANIMATION_TYPE@@PEAK@Z @ 0x180119F80 (-BeginUpdate@CTileView@@UEAAXW4GRID_UPDATE_TYPE_OPTIONS@@W4GRID_UPDATE_ANIMATION_TYPE@@PEAK@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?RemoveAll@?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1802B5D30 (-RemoveAll@-$CSimpleHashTable@I_NV-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VCDefaultResi.c)
 *     ??$Enumerate@I_NV_lambda_963ecdc4108431280e33712fdbbe50b4_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_963ecdc4108431280e33712fdbbe50b4_@@@Z @ 0x1802DF46C (--$Enumerate@I_NV_lambda_963ecdc4108431280e33712fdbbe50b4_@@@SimpleHashTableHelpers@@YA_NAEBV-$C.c)
 *     ??$Enumerate@_KPEAVCGridGroup@@V_lambda_652120afcedbb04fe0593d38ad42e7df_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_652120afcedbb04fe0593d38ad42e7df_@@@Z @ 0x1802DF4F4 (--$Enumerate@_KPEAVCGridGroup@@V_lambda_652120afcedbb04fe0593d38ad42e7df_@@@SimpleHashTableHelpe.c)
 *     ?_CalculateTileZoomLevel@CZoom@@AEBA?AW4TILE_ZOOM_LEVEL@@XZ @ 0x1802E18D4 (-_CalculateTileZoomLevel@CZoom@@AEBA-AW4TILE_ZOOM_LEVEL@@XZ.c)
 */

void __fastcall CZoom::SnapshotContentOnBeginZoomLogoUpdate(CZoom *this, enum DEVICE_SCALE_FACTOR a2)
{
  DirectUI::Element *v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  enum DEVICE_SCALE_FACTOR v6; // eax
  __int64 v7; // rdi
  __int64 v8; // rax
  _QWORD v9[2]; // [rsp+20h] [rbp-50h] BYREF
  _BYTE v10[8]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v11; // [rsp+38h] [rbp-38h]
  char v12; // [rsp+68h] [rbp-8h]
  CZoom *v13; // [rsp+80h] [rbp+10h] BYREF
  enum DEVICE_SCALE_FACTOR v14; // [rsp+88h] [rbp+18h] BYREF

  v14 = a2;
  if ( !*((_BYTE *)this + 218) && *((_BYTE *)this + 80) )
  {
    if ( *((float *)this + 6) >= 0.99900001
      || DirectUI::TouchScrollViewer::GetContentCrossfadeOpacity(*((DirectUI::TouchScrollViewer **)this + 13)) < 0.40000001 )
    {
      *((_BYTE *)this + 80) = 0;
    }
    else
    {
      memset_0(v10, 0, 0x40uLL);
      v11 = *(_QWORD *)DirectUI::TouchScrollViewer::SnapshotTransformElement(&v13);
      v3 = (DirectUI::Element *)*((_QWORD *)this + 13);
      v12 = 0;
      DirectUI::Element::FireEvent(v3, (struct DirectUI::Event *)v10, 1, 0);
      *((_BYTE *)this + 218) = 1;
      *((_BYTE *)this + 80) = 0;
      v4 = *((_QWORD *)this + 9);
      if ( v4 )
      {
        v13 = this;
        SimpleHashTableHelpers::Enumerate<unsigned int,bool,_lambda_963ecdc4108431280e33712fdbbe50b4_>(
          v4,
          (__int64)&v13);
      }
      v5 = *((_QWORD *)this + 9);
      if ( v5 )
        CSimpleHashTable<unsigned int,bool,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(v5);
      v6 = (unsigned int)CZoom::_CalculateTileZoomLevel(this);
      v7 = *((_QWORD *)this + 11);
      v14 = v6;
      v9[1] = &v14;
      v9[0] = this;
      v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 40LL))(v7);
      SimpleHashTableHelpers::Enumerate<unsigned __int64,CGridGroup *,_lambda_652120afcedbb04fe0593d38ad42e7df_>(
        v8 + 192,
        (__int64)v9);
    }
  }
}
