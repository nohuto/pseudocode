/*
 * XREFs of ?_CreateDUITree@CPickerController@@AEAAJXZ @ 0x180419A18
 * Callers:
 *     ?v_PrepareForModal@CPickerController@@MEAAJXZ @ 0x180420950 (-v_PrepareForModal@CPickerController@@MEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?AssignListener@?$CSafeElementListenerPtr@VCAppsSearchBox@@@@QEAAJPEAVCAppsSearchBox@@PEAVCSafeElementListenerCB@@@Z @ 0x18028D560 (-AssignListener@-$CSafeElementListenerPtr@VCAppsSearchBox@@@@QEAAJPEAVCAppsSearchBox@@PEAVCSafeE.c)
 *     ??$Picker_ParserCreateRootElement@VUIPicker@@@@YAJPEBGPEAUHWND__@@IPEAKPEAPEAVUIPicker@@@Z @ 0x180410118 (--$Picker_ParserCreateRootElement@VUIPicker@@@@YAJPEBGPEAUHWND__@@IPEAKPEAPEAVUIPicker@@@Z.c)
 *     ?_CreateBars@CPickerController@@AEAAJPEBG@Z @ 0x180419810 (-_CreateBars@CPickerController@@AEAAJPEBG@Z.c)
 *     ?_CreateWindow@CPickerController@@IEAAJXZ @ 0x18041A410 (-_CreateWindow@CPickerController@@IEAAJXZ.c)
 *     ?_EnsureExplorerBrowser@CPickerController@@AEAAJXZ @ 0x18041B38C (-_EnsureExplorerBrowser@CPickerController@@AEAAJXZ.c)
 *     ?_ScheduleEntranceAnimation@CPickerController@@AEAAXXZ @ 0x18041DCC8 (-_ScheduleEntranceAnimation@CPickerController@@AEAAXXZ.c)
 *     ?_UpdateAtlasHints@CPickerController@@AEAAXXZ @ 0x18041F2C8 (-_UpdateAtlasHints@CPickerController@@AEAAXXZ.c)
 *     ?_UpdateComponentsOnViewStateChangeOrResize@CPickerController@@AEAAX_NH@Z @ 0x18041F420 (-_UpdateComponentsOnViewStateChangeOrResize@CPickerController@@AEAAX_NH@Z.c)
 *     ?_UpdateThemeColorsOnNavigation@CPickerController@@AEAAXPEAUIShellItem@@@Z @ 0x18041FA58 (-_UpdateThemeColorsOnNavigation@CPickerController@@AEAAXPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CPickerController::_CreateDUITree(CPickerController *this)
{
  __int64 v2; // rcx
  int Window; // edi
  __int64 v4; // r8
  HMONITOR v5; // rax
  HSTRING v6; // rbx
  unsigned __int16 *StringRawBuffer; // rax
  char v8; // al
  LONG WindowLongW; // eax
  int v10; // r15d
  __int64 v11; // rcx
  __int64 v12; // rsi
  struct IShellItem *v13; // rdx
  struct HGADGET__ *DisplayNode; // rax
  unsigned int v16; // [rsp+30h] [rbp-40h] BYREF
  DirectUI::Element *v17; // [rsp+38h] [rbp-38h] BYREF
  int v18; // [rsp+40h] [rbp-30h] BYREF
  DirectUI::Element **v19; // [rsp+48h] [rbp-28h]
  int v20; // [rsp+50h] [rbp-20h]
  tagRECT Rect; // [rsp+58h] [rbp-18h] BYREF

  Window = CPickerController::_CreateWindow(this);
  if ( Window >= 0 )
  {
    Window = Picker_ParserCreateRootElement<UIPicker>(v2, *((HWND *)this + 86), v4, &v16, &v17);
    if ( Window >= 0 )
    {
      Window = CSafeElementListenerPtr<CAppsSearchBox>::AssignListener((__int64)this + 552, v17, (__int64)this + 16);
      if ( Window >= 0 )
      {
        GetClientRect(*((HWND *)this + 86), &Rect);
        v5 = MonitorFromRect(&Rect, 2u);
        if ( v5 )
          SetHardwareDeviceUsage(v5);
        v6 = *(HSTRING *)(*((_QWORD *)this + 47) + 136LL);
        if ( WindowsIsStringEmpty(v6) )
          StringRawBuffer = 0LL;
        else
          StringRawBuffer = (unsigned __int16 *)WindowsGetStringRawBuffer(v6, 0LL);
        Window = CPickerController::_CreateBars(this, StringRawBuffer);
        if ( Window >= 0 )
        {
          Window = CPickerController::_EnsureExplorerBrowser(this);
          if ( Window >= 0 )
          {
            DirectUI::Element::IsRTL(*((DirectUI::Element **)this + 70));
            if ( v8 )
            {
              WindowLongW = GetWindowLongW(*((HWND *)this + 86), -20);
              SetWindowLongW(*((HWND *)this + 86), -20, WindowLongW | 0x500000);
            }
            v10 = 1;
            if ( **((_DWORD **)this + 47) == 3 )
            {
              v10 = 4;
              v20 = 4;
              v11 = *((_QWORD *)this + 86);
              v19 = &v17;
              LODWORD(v17) = 1;
              v18 = 17;
              SetWindowCompositionAttribute(v11, &v18);
            }
            if ( !(*(unsigned __int8 (__fastcall **)(CPickerController *))(*(_QWORD *)this + 56LL))(this) )
            {
              v12 = *((_QWORD *)this + 105);
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 106);
              Window = (*(__int64 (__fastcall **)(__int64, SID *, GUID *, char *))(*(_QWORD *)v12 + 24LL))(
                         v12,
                         &SID_InputHostLayout,
                         &GUID_3a67c20b_df2d_4437_a761_0c41b441ac25,
                         (char *)this + 848);
              if ( Window >= 0 )
              {
                Window = CoreRegisterWindowService(
                           *((_QWORD *)this + 86),
                           &SID_SystemUIInputHostHandler,
                           (char *)this + 152);
                if ( Window >= 0 )
                  CPickerController::_UpdateComponentsOnViewStateChangeOrResize(this, 1, Rect.right - Rect.left);
              }
            }
            v13 = (struct IShellItem *)*((_QWORD *)this + 33);
            if ( v13 )
              CPickerController::_UpdateThemeColorsOnNavigation(this, v13);
            if ( Window >= 0 )
            {
              ShowWindow(*((HWND *)this + 86), v10);
              DirectUI::Element::SetWidth(*((DirectUI::Element **)this + 70), Rect.right - Rect.left);
              DirectUI::Element::SetHeight(*((DirectUI::Element **)this + 70), Rect.bottom - Rect.top);
              DirectUI::Element::SetWindowActive(*((DirectUI::Element **)this + 70), 1);
            }
          }
        }
      }
      DirectUI::Element::EndDefer(*((DirectUI::Element **)this + 70), v16);
      if ( Window >= 0 )
      {
        CPickerController::_UpdateAtlasHints(this);
        DisplayNode = DirectUI::Element::GetDisplayNode(*((DirectUI::Element **)this + 70));
        AddLayeredRef(DisplayNode);
        if ( **((_DWORD **)this + 47) != 3 )
          CPickerController::_ScheduleEntranceAnimation(this);
      }
    }
  }
  return (unsigned int)Window;
}
