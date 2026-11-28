/*
 * XREFs of ?CreateSummaryGrid@CZoom@@QEAAJMMW4DEVICE_SCALE_FACTOR@@IPEAUITileView@@PEAUCPoint@Geometry@@@Z @ 0x1802DF790
 * Callers:
 *     ?SwapVisualsSummaryGrid@CZoom@@QEAAJMMW4DEVICE_SCALE_FACTOR@@IPEAUITileView@@PEAUITileViewSink@@PEA_K3@Z @ 0x1802E0984 (-SwapVisualsSummaryGrid@CZoom@@QEAAJMMW4DEVICE_SCALE_FACTOR@@IPEAUITileView@@PEAUITileViewSink@@.c)
 * Callees:
 *     ?SetDefaultContent@CZoom@@QEAAX_N@Z @ 0x18011DCD4 (-SetDefaultContent@CZoom@@QEAAX_N@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$CreateElementFromMarkup@VCSummaryGridRoot@@@DuiExtensions@@YAJIAEBVCDUIResourceManager@@PEBGPEAPEAVCSummaryGridRoot@@@Z @ 0x1802DF3AC (--$CreateElementFromMarkup@VCSummaryGridRoot@@@DuiExtensions@@YAJIAEBVCDUIResourceManager@@PEBGP.c)
 *     ?AppendElements@CSummaryGridRoot@@QEAAJPEAV?$CCoSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@@@@Z @ 0x1802ED758 (-AppendElements@CSummaryGridRoot@@QEAAJPEAV-$CCoSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V-$.c)
 *     ?Init@CSummaryGridRoot@@QEAAJW4GRID_LAYOUT_DIRECTION@@W4DEVICE_SCALE_FACTOR@@PEAUITileView@@PEAUCSize@Geometry@@3W4SUMMARY_VIEW_LAYOUT@@@Z @ 0x1802EE02C (-Init@CSummaryGridRoot@@QEAAJW4GRID_LAYOUT_DIRECTION@@W4DEVICE_SCALE_FACTOR@@PEAUITileView@@PEAU.c)
 *     ?SetFocusByElement@CSummaryGridRoot@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1802EE4C0 (-SetFocusByElement@CSummaryGridRoot@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?SetFocusByID@CSummaryGridRoot@@QEAAJI@Z @ 0x1802EE56C (-SetFocusByID@CSummaryGridRoot@@QEAAJI@Z.c)
 *     ?Assign@?$CSafeElementPtr@VSettingsUI@@@@QEAAJPEAVSettingsUI@@@Z @ 0x18045D234 (-Assign@-$CSafeElementPtr@VSettingsUI@@@@QEAAJPEAVSettingsUI@@@Z.c)
 *     ?DUI_GetLocation@@YA?AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z @ 0x180546ED4 (-DUI_GetLocation@@YA-AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z.c)
 */

__int64 __fastcall CZoom::CreateSummaryGrid(
        CZoom *this,
        float a2,
        float a3,
        unsigned int a4,
        unsigned int a5,
        struct ITileView *a6,
        struct Geometry::CPoint *a7)
{
  __int64 v7; // rdx
  struct DirectUI::Element *v8; // r8
  float v10; // xmm6_4
  int appended; // r14d
  __int64 v13; // rdi
  __int64 v14; // rdi
  __int64 *v15; // rdi
  __int64 *v16; // rbx
  bool IsRTL; // al
  __int64 v18; // rdi
  int v19; // eax
  __int64 v20; // rdi
  __int64 v21; // rdi
  int *v22; // rax
  __int64 v23; // rdi
  CSummaryGridRoot *v24; // rcx
  int Location; // ebx
  int Width; // eax
  __int64 v27; // rdx
  __int64 v28; // rsi
  int v29; // edi
  struct DirectUI::Element *v31; // [rsp+48h] [rbp-61h] BYREF
  __int64 v32; // [rsp+50h] [rbp-59h] BYREF
  __int64 v33; // [rsp+58h] [rbp-51h] BYREF
  struct DirectUI::Element *v34; // [rsp+60h] [rbp-49h] BYREF
  int v35; // [rsp+68h] [rbp-41h] BYREF
  DirectUI::Element *v36; // [rsp+70h] [rbp-39h]
  unsigned int v37; // [rsp+78h] [rbp-31h] BYREF
  LPVOID pv[4]; // [rsp+80h] [rbp-29h] BYREF
  _BYTE v39[40]; // [rsp+A0h] [rbp-9h] BYREF

  v10 = a2;
  appended = DuiExtensions::CreateElementFromMarkup<CSummaryGridRoot>((__int64)this, v7, v8, &v31);
  if ( appended >= 0 )
  {
    CSafeElementPtr<SettingsUI>::Assign((char *)this + 56, v31);
    v13 = *((_QWORD *)this + 20);
    v33 = 0LL;
    appended = v13 ? (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 64LL))(v13, &v33) : -2147467259;
    if ( appended < 0 )
      goto LABEL_40;
    v14 = *((_QWORD *)this + 20);
    v32 = 0LL;
    appended = v14 ? (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 72LL))(v14, &v32) : -2147467259;
    if ( appended < 0 )
      goto LABEL_40;
    appended = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 20) + 80LL))(
                 *((_QWORD *)this + 20),
                 &v35);
    if ( appended < 0 )
      goto LABEL_40;
    if ( (int)v32 <= 0 || (v15 = &v32, SHIDWORD(v32) <= 0) )
      v15 = 0LL;
    if ( (int)v33 <= 0 || (v16 = &v33, SHIDWORD(v33) <= 0) )
      v16 = 0LL;
    IsRTL = DirectUI::Element::IsRTL(*((DirectUI::Element **)this + 13));
    appended = CSummaryGridRoot::Init(*((_QWORD *)this + 8), IsRTL, a4, a6, v16, v15, v35);
    if ( appended < 0 )
      goto LABEL_40;
    v18 = *((_QWORD *)this + 20);
    memset(pv, 0, sizeof(pv));
    if ( v18 )
      appended = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v18 + 24LL))(v18, pv);
    else
      appended = -2147467259;
    if ( appended >= 0 )
    {
      v36 = (DirectUI::Element *)*((_QWORD *)this + 17);
      v37 = 0;
      DirectUI::Element::StartDefer(v36, &v37);
      appended = DirectUI::Element::Add(*((DirectUI::Element **)this + 17), *((struct DirectUI::Element **)this + 8));
      if ( appended >= 0 )
      {
        appended = CSummaryGridRoot::AppendElements(*((CSummaryGridRoot **)this + 8));
        if ( appended >= 0 )
        {
          if ( !*((_BYTE *)this + 82) || a5 == -1 )
          {
            if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 96LL))(*((_QWORD *)this + 11)) )
            {
              v20 = *((_QWORD *)this + 11);
              v31 = 0LL;
              v21 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v20 + 64LL))(v20);
              (*(void (__fastcall **)(__int64, struct DirectUI::Element **, _QWORD))(*(_QWORD *)v21 + 240LL))(
                v21,
                &v31,
                0LL);
              v22 = (int *)(*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 11) + 32LL))(
                             *((_QWORD *)this + 11),
                             v39);
              v10 = (float)(a2 - (float)*v22) + (float)SHIDWORD(v31);
            }
            v23 = *((_QWORD *)this + 20);
            LODWORD(v31) = (int)v10;
            HIDWORD(v31) = (int)a3;
            v19 = (*(__int64 (__fastcall **)(__int64, LPVOID *, struct DirectUI::Element **, struct DirectUI::Element **))(*(_QWORD *)v23 + 40LL))(
                    v23,
                    pv,
                    &v31,
                    &v34);
          }
          else
          {
            v19 = (*(__int64 (__fastcall **)(_QWORD, LPVOID *, _QWORD, struct DirectUI::Element **))(**((_QWORD **)this + 20) + 48LL))(
                    *((_QWORD *)this + 20),
                    pv,
                    a5,
                    &v34);
          }
          v24 = (CSummaryGridRoot *)*((_QWORD *)this + 8);
          if ( v19 < 0 )
          {
            appended = CSummaryGridRoot::SetFocusByID(v24, 0);
          }
          else
          {
            appended = CSummaryGridRoot::SetFocusByElement(v24, v34);
            Location = DUI_GetLocation(v34, 1LL);
            Width = DirectUI::Element::GetWidth(v34);
            v27 = (unsigned int)(Width >> 31);
            LODWORD(v27) = Width % 2;
            *(_DWORD *)a7 = Location + Width / 2;
            if ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 11) + 96LL))(
                   *((_QWORD *)this + 11),
                   v27) )
            {
              v28 = *((_QWORD *)this + 11);
              v29 = *(_DWORD *)a7 - DirectUI::Element::GetWidth(*((DirectUI::Element **)this + 8));
              *(_DWORD *)a7 = v29
                            + *(_DWORD *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v28 + 32LL))(v28, v39);
            }
            *((_DWORD *)a7 + 1) = (int)a3;
          }
        }
      }
      if ( v37 )
        DirectUI::Element::EndDefer(v36, v37);
    }
    if ( pv[0] )
      CoTaskMemFree(pv[0]);
    if ( appended < 0 )
LABEL_40:
      CZoom::SetDefaultContent(this, 1);
  }
  return (unsigned int)appended;
}
