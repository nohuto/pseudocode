/*
 * XREFs of ?_DisplayPendingView@CPickerController@@AEAAJPEAPEAUIUnknown@@@Z @ 0x18041AC80
 * Callers:
 *     ?OnNavigationComplete@CPickerController@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804168D0 (-OnNavigationComplete@CPickerController@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDuiElementProvider@@@WRL@Microsoft@@IEAAKXZ @ 0x1800635EC (-InternalRelease@-$ComPtr@UIDuiElementProvider@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Assign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1801104EC (-Assign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     ??$FindAncestorElement@VSemanticZoomToggle@DirectUI@@@@YAPEAVSemanticZoomToggle@DirectUI@@PEAVElement@1@@Z @ 0x180138250 (--$FindAncestorElement@VSemanticZoomToggle@DirectUI@@@@YAPEAVSemanticZoomToggle@DirectUI@@PEAVEl.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?DestroyAndUnassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x180297438 (-DestroyAndUnassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 *     ??$FindDescendentElement@VTouchScrollViewer@DirectUI@@@@YAPEAVTouchScrollViewer@DirectUI@@PEAVElement@1@@Z @ 0x1802CB924 (--$FindDescendentElement@VTouchScrollViewer@DirectUI@@@@YAPEAVTouchScrollViewer@DirectUI@@PEAVEl.c)
 *     ?IsApp@@YA_NPEAUIShellItem@@@Z @ 0x1804157C0 (-IsApp@@YA_NPEAUIShellItem@@@Z.c)
 *     ?_UpdateThemeColorsOnNavigation@CPickerController@@AEAAXPEAUIShellItem@@@Z @ 0x18041FA58 (-_UpdateThemeColorsOnNavigation@CPickerController@@AEAAXPEAUIShellItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPickerController::_DisplayPendingView(CPickerController *this, struct IUnknown **a2)
{
  __int64 v4; // rdi
  int v5; // ebx
  struct DirectUI::Element *v6; // rdx
  volatile int *v7; // rdx
  CEdgeUiInput *v8; // r15
  __int64 *v9; // rax
  __int64 v10; // rcx
  struct DirectUI::Element *v11; // rax
  struct DirectUI::Element *v12; // rdi
  __int64 v13; // r8
  __int64 v14; // rdi
  CEdgeUiInput *v16; // [rsp+60h] [rbp+30h] BYREF
  CEdgeUiInput *v17; // [rsp+68h] [rbp+38h] BYREF
  struct DirectUI::Element *v18; // [rsp+70h] [rbp+40h] BYREF

  *a2 = 0LL;
  if ( *((_QWORD *)this + 91) && (v4 = *((_QWORD *)this + 99)) != 0 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD, struct DirectUI::Element **))(*(_QWORD *)v4 + 24LL))(
           *((_QWORD *)this + 99),
           &v18);
    if ( v5 >= 0 )
    {
      v17 = 0LL;
      v6 = (struct DirectUI::Element *)*((_QWORD *)this + 89);
      if ( v6 )
      {
        DirectUI::Element::Remove(*((DirectUI::Element **)this + 91), v6);
        if ( *((_BYTE *)this + 1138) )
          CSafeElementPtr<DirectUI::Element>::DestroyAndUnassign((__int64)this + 704);
      }
      v5 = DirectUI::Element::Add(*((DirectUI::Element **)this + 91), v18);
      if ( v5 >= 0 )
      {
        v8 = (CEdgeUiInput *)*((_QWORD *)this + 100);
        *((_QWORD *)this + 100) = 0LL;
        v16 = 0LL;
        v17 = v8;
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v16, v7);
        v9 = (__int64 *)((char *)this + 808);
        v10 = 0LL;
        if ( &v16 != (CEdgeUiInput **)((char *)this + 808) )
        {
          v10 = *v9;
          *v9 = 0LL;
        }
        v16 = (CEdgeUiInput *)*((_QWORD *)this + 100);
        *((_QWORD *)this + 100) = v10;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
        v5 = CSafeElementPtr<DirectUI::Element>::Assign((__int64)this + 704, v18);
        if ( v5 >= 0 )
        {
          v11 = FindDescendentElement<DirectUI::TouchScrollViewer>(*((struct DirectUI::Element **)this + 89));
          if ( v11 )
            DirectUI::TouchScrollViewer::SetVirtualizeElements(v11, 1);
          v12 = FindAncestorElement<DirectUI::SemanticZoomToggle>(*((struct DirectUI::Element **)this + 89));
          if ( v12 )
          {
            LOBYTE(v13) = IsApp(*((struct IShellItem **)this + 81), v7) == 0;
            DirectUI::SemanticZoomToggle::UpdateToggleState(v12, 0LL, v13);
          }
          *((_BYTE *)this + 1138) = *((_BYTE *)this + 1137);
          if ( !*((_BYTE *)this + 1133) )
          {
            v16 = 0LL;
            v14 = *((_QWORD *)this + 83);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
            v5 = (*(__int64 (__fastcall **)(__int64, GUID *, CEdgeUiInput **))(*(_QWORD *)v14 + 136LL))(
                   v14,
                   &GUID_000214e3_0000_0000_c000_000000000046,
                   &v16);
            if ( v5 >= 0 )
              v5 = (*(__int64 (__fastcall **)(CEdgeUiInput *, __int64))(*(_QWORD *)v16 + 56LL))(v16, 2LL);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
          }
          *((_BYTE *)this + 1133) = 0;
          if ( v5 >= 0 )
          {
            CPickerController::_UpdateThemeColorsOnNavigation(this, *((struct IShellItem **)this + 81));
            v17 = 0LL;
            *a2 = (struct IUnknown *)v8;
          }
        }
      }
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v17, v7);
    }
  }
  else
  {
    v5 = -2147467259;
  }
  Microsoft::WRL::ComPtr<IDuiElementProvider>::InternalRelease((__int64 *)this + 99);
  return (unsigned int)v5;
}
