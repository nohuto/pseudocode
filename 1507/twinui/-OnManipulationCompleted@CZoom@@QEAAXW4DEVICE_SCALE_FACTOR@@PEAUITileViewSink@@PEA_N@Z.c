/*
 * XREFs of ?OnManipulationCompleted@CZoom@@QEAAXW4DEVICE_SCALE_FACTOR@@PEAUITileViewSink@@PEA_N@Z @ 0x18011DF00
 * Callers:
 *     ?_OnManipulationCompleted@CTileView@@AEAAJW4Identifier@CSubView@@@Z @ 0x18011C87C (-_OnManipulationCompleted@CTileView@@AEAAJW4Identifier@CSubView@@@Z.c)
 * Callees:
 *     ?IsZoomInProgress@CZoom@@QEBA_NXZ @ 0x18011DE18 (-IsZoomInProgress@CZoom@@QEBA_NXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Enumerate@_KPEAVCGridGroup@@V_lambda_75601d0dabd73a348d762db772abab75_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_75601d0dabd73a348d762db772abab75_@@@Z @ 0x1802DF57C (--$Enumerate@_KPEAVCGridGroup@@V_lambda_75601d0dabd73a348d762db772abab75_@@@SimpleHashTableHelpe.c)
 *     ?_CalculateTileZoomLevel@CZoom@@AEBA?AW4TILE_ZOOM_LEVEL@@XZ @ 0x1802E18D4 (-_CalculateTileZoomLevel@CZoom@@AEBA-AW4TILE_ZOOM_LEVEL@@XZ.c)
 */

void __fastcall CZoom::OnManipulationCompleted(
        CZoom *this,
        enum DEVICE_SCALE_FACTOR a2,
        struct ITileViewSink *a3,
        bool *a4)
{
  float v5; // xmm1_4
  bool v7; // al
  int v8; // xmm0_4
  DirectUI::BaseScrollViewer *v9; // rcx
  int v10; // eax
  __int64 v11; // rdi
  __int64 v12; // rax
  _QWORD v13[7]; // [rsp+20h] [rbp-38h] BYREF
  int v14; // [rsp+60h] [rbp+8h] BYREF
  enum DEVICE_SCALE_FACTOR v15; // [rsp+68h] [rbp+10h] BYREF

  v15 = a2;
  v5 = *((float *)this + 8);
  v7 = (float)(*((float *)this + 7) - 0.001) > v5
    || v5 > (float)(*((float *)this + 7) + 0.001)
    || v5 != *((float *)this + 9)
    || v5 != *((float *)this + 6);
  v8 = *((_DWORD *)this + 6);
  *((_DWORD *)this + 9) = v8;
  *((_DWORD *)this + 7) = v8;
  *((_DWORD *)this + 8) = v8;
  *((_BYTE *)this + 83) = 0;
  v9 = (DirectUI::BaseScrollViewer *)*((_QWORD *)this + 13);
  LOBYTE(v15) = v7;
  *a4 = v7;
  *((float *)this + 52) = (float)(int)DirectUI::BaseScrollViewer::GetXOffset(v9);
  if ( CZoom::IsZoomInProgress((DirectUI::TouchScrollViewer **)this) )
  {
    if ( (*((_BYTE *)this + 212) & 2) == 0 && !*((_BYTE *)this + 80) )
    {
      v10 = CZoom::_CalculateTileZoomLevel(this);
      v11 = *((_QWORD *)this + 11);
      v14 = v10;
      v13[0] = &v14;
      v13[2] = &v15;
      v13[1] = this;
      v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 40LL))(v11);
      SimpleHashTableHelpers::Enumerate<unsigned __int64,CGridGroup *,_lambda_75601d0dabd73a348d762db772abab75_>(
        v12 + 192,
        v13);
    }
    if ( !(_BYTE)v15 || *((_BYTE *)this + 81) )
    {
      if ( *((_BYTE *)this + 81) )
      {
        *((_BYTE *)this + 81) = 0;
        (*(void (__fastcall **)(struct ITileViewSink *, _QWORD))(*(_QWORD *)a3 + 176LL))(a3, 0LL);
      }
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 120LL))(*((_QWORD *)this + 11));
    }
    *((_BYTE *)this + 216) = 0;
  }
}
