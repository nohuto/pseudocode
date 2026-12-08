/*
 * XREFs of ?_WndProc@CDragVisual@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     ?s_WndProc@CDragVisual@@CA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_OnAppWindowSizeChanged@CDragVisual@@AEAAXPEAX@Z
 *     ?_OnCancelDrag@CDragVisual@@AEAAXXZ
 *     ?_OnCaptureChanged@CDragVisual@@AEAAXXZ
 *     ?_OnClick@CDragVisual@@AEAAXUtagPOINT@@@Z
 *     ?_OnFinishDrag@CDragVisual@@AEAAJIUtagPOINT@@@Z
 *     ?_OnKeyDown@CDragVisual@@AEAAX_K@Z
 *     ?_OnLButtonDown@CDragVisual@@AEAAXUtagPOINT@@@Z
 *     ?_OnLButtonUp@CDragVisual@@AEAAXUtagPOINT@@@Z
 *     ?_OnMouseLeave@CDragVisual@@AEAAXXZ
 *     ?_OnMouseMove@CDragVisual@@AEAAXUtagPOINT@@@Z
 *     ?_OnPointerCaptureChanged@CDragVisual@@AEAAXI@Z
 *     ?_OnPointerDown@CDragVisual@@AEAAXIUtagPOINT@@@Z
 *     ?_OnPointerUpdate@CDragVisual@@AEAAXIUtagPOINT@@@Z
 *     ?_ShouldHandleInput@CDragVisual@@AEAA_NI@Z
 *     ?CDragVisualAcc_CreateInstance@@YAJPEAUIDragVisual@@AEBU_GUID@@PEAPEAX@Z
 *     ?GetSingleViewFromLayout@AppLayoutHelpers@@YAJPEAUIAppLayout@@PEAPEAUIApplicationView@@@Z
 *     ?InternalAddRef@?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?s_IsPointerIdTouch@CDragVisual@@CA_NI@Z
 *     ?ScreenToClient@CPoint@Geometry@@SA?AU12@PEAUHWND__@@AEBUtagPOINT@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

LRESULT __fastcall CDragVisual::_WndProc(CDragVisual *this, HWND a2, UINT a3, void *a4, LPARAM lParam)
{
  UINT v7; // edi
  LPARAM v8; // r14
  bool v9; // r13
  LRESULT v10; // r12
  char *v11; // rbx
  bool v12; // zf
  __int64 v13; // rdi
  __int64 (__fastcall *v14)(__int64, __int64 *); // rbx
  int SingleViewFromLayout; // eax
  __int64 v16; // rdx
  struct IApplicationView **v17; // r8
  int (__fastcall ***v18)(_QWORD, GUID *, IRawElementProviderSimple **); // rdi
  int (__fastcall *v19)(_QWORD, GUID *, IRawElementProviderSimple **); // rbx
  __int64 v20; // rbx
  __int64 v21; // rcx
  HWND v22; // rdx
  struct tagPOINT *v23; // rax
  HWND v24; // rdx
  struct tagPOINT *v25; // rax
  HWND v26; // rdx
  struct tagPOINT *v27; // rax
  __int64 v29; // [rsp+20h] [rbp-10h] BYREF
  IRawElementProviderSimple *el; // [rsp+28h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+38h]
  void *ppvOut; // [rsp+70h] [rbp+40h] BYREF
  HWND hWnd; // [rsp+78h] [rbp+48h]
  UINT v34; // [rsp+80h] [rbp+50h]

  v34 = a3;
  hWnd = a2;
  ppvOut = this;
  v7 = a3;
  Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalAddRef((__int64 *)&ppvOut);
  v8 = lParam;
  v9 = 0;
  v10 = 0LL;
  if ( v7 > 0x202 )
  {
    switch ( v7 )
    {
      case 0x215u:
        CDragVisual::_OnCaptureChanged((IUnknown **)this);
        break;
      case 0x245u:
        if ( !CDragVisual::s_IsPointerIdTouch((unsigned __int16)a4) )
        {
          goto LABEL_37;
        }
        if ( CDragVisual::_ShouldHandleInput(this, 581) )
        {
          v26 = (HWND)*((_QWORD *)this + 19);
          LODWORD(ppvOut) = (__int16)v8;
          HIDWORD(ppvOut) = SWORD1(v8);
          v27 = Geometry::CPoint::ScreenToClient((tagPOINT *)&el, v26, (tagPOINT *)&ppvOut);
          CDragVisual::_OnPointerUpdate(this, (unsigned __int16)a4, *v27);
        }
        break;
      case 0x246u:
        if ( !CDragVisual::s_IsPointerIdTouch((unsigned __int16)a4) )
        {
          goto LABEL_37;
        }
        if ( CDragVisual::_ShouldHandleInput(this, 582) )
        {
          v24 = (HWND)*((_QWORD *)this + 19);
          LODWORD(ppvOut) = (__int16)v8;
          HIDWORD(ppvOut) = SWORD1(v8);
          v25 = Geometry::CPoint::ScreenToClient((tagPOINT *)&el, v24, (tagPOINT *)&ppvOut);
          CDragVisual::_OnPointerDown(this, (unsigned __int16)a4, *v25);
        }
        break;
      case 0x247u:
        if ( !CDragVisual::s_IsPointerIdTouch((unsigned __int16)a4) )
        {
          goto LABEL_37;
        }
        if ( CDragVisual::_ShouldHandleInput(this, 583) )
        {
          v22 = (HWND)*((_QWORD *)this + 19);
          LODWORD(ppvOut) = (__int16)v8;
          HIDWORD(ppvOut) = SWORD1(v8);
          v23 = Geometry::CPoint::ScreenToClient((tagPOINT *)&el, v22, (tagPOINT *)&ppvOut);
          if ( (_WORD)a4 )
          {
            if ( (unsigned __int16)a4 == *((_DWORD *)this + 82) )
            {
              if ( *((_BYTE *)this + 325) )
              {
                CDragVisual::_OnFinishDrag(this, (unsigned __int16)a4, *v23);
                *((_BYTE *)this + 325) = 0;
              }
              else
              {
                CDragVisual::_OnClick((HWND *)this, *v23);
              }
              *((_DWORD *)this + 82) = 0;
            }
          }
        }
        break;
      case 0x24Cu:
        CDragVisual::_OnPointerCaptureChanged(this, (unsigned __int16)a4);
        break;
      case 0x2A3u:
        if ( !CDragVisual::_ShouldHandleInput(this, 675) )
        {
LABEL_37:
          v10 = DefWindowProcW(hWnd, v7, (WPARAM)a4, v8);
          break;
        }
        CDragVisual::_OnMouseLeave((HWND *)this);
        break;
      default:
        switch ( v7 )
        {
          case 0x327u:
            CDragVisual::_OnAppWindowSizeChanged(this, a4);
            break;
          case 0x401u:
            CDragVisual::_OnCancelDrag(this);
            break;
          case 0x402u:
            v21 = *((_QWORD *)this + 12);
            if ( v21 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 24LL))(v21);
            }
            break;
        }
        goto LABEL_37;
    }
  }
  else
  {
    switch ( v7 )
    {
      case 0x202u:
        if ( !CDragVisual::_ShouldHandleInput(this, 514) )
        {
          goto LABEL_37;
        }
        LODWORD(ppvOut) = (__int16)v8;
        HIDWORD(ppvOut) = SWORD1(v8);
        CDragVisual::_OnLButtonUp(this, (struct tagPOINT)ppvOut);
        break;
      case 6u:
        if ( !a4 && CDragVisual::_ShouldHandleInput(this, 6) )
        {
          v20 = 0LL;
          if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl) )
          {
            ppvOut = 0LL;
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
            if ( IUnknown_QueryService(
                   *((IUnknown **)this + 2),
                   &GUID_373e56cf_0a1b_4b4a_a1a4_a46b25ffd7e3,
                   &GUID_84098f74_87a7_4582_b398_f6c3178e9dd6,
                   &ppvOut) >= 0 )
            {
              v20 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 96LL))(ppvOut);
            }
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
          }
          if ( v8 != v20 )
          {
            PostMessageW(*((HWND *)this + 19), 0x401u, 0LL, 0LL);
          }
        }
        goto LABEL_37;
      case 0x10u:
        break;
      case 0x14u:
        v10 = 1LL;
        break;
      case 0x21u:
        v9 = *((_DWORD *)this + 37) != 6;
        v10 = v9 ? 3 : 0;
        goto LABEL_36;
      case 0x3Du:
        if ( *((_BYTE *)this + 272) && lParam == -25 )
        {
          v11 = (char *)this + 96;
          if ( *((_QWORD *)this + 12) )
          {
            goto LABEL_31;
          }
          if ( !*((_QWORD *)this + 17) )
          {
            goto LABEL_31;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 12);
          if ( (int)CDragVisualAcc_CreateInstance(
                      (struct IDragVisual *)(((unsigned __int64)this + 24) & -(__int64)(this != 0LL)),
                      (const struct _GUID *)((char *)this + 24),
                      (void **)this + 12) < 0 )
          {
            goto LABEL_31;
          }
          v12 = *((_DWORD *)this + 37) == 6;
          v29 = 0LL;
          ppvOut = 0LL;
          if ( v12 )
          {
            v13 = *((_QWORD *)this + 17);
            v14 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 72LL);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
            SingleViewFromLayout = v14(v13, &v29);
            if ( SingleViewFromLayout >= 0 )
            {
              Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppvOut);
              SingleViewFromLayout = AppLayoutHelpers::GetSingleViewFromLayout(
                                       *((AppLayoutHelpers **)this + 11),
                                       (struct IAppLayout *)&ppvOut,
                                       v17);
              if ( SingleViewFromLayout >= 0 )
              {
                v11 = (char *)this + 96;
                (*(void (__fastcall **)(_QWORD, void *, __int64))(**((_QWORD **)this + 12) + 88LL))(
                  *((_QWORD *)this + 12),
                  ppvOut,
                  v29);
                goto LABEL_30;
              }
              v16 = 2303LL;
            }
            else
            {
              v16 = 2302LL;
            }
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              v16,
              (__int64)"pcshell\\twinui\\windowarrangementvisuals\\lib\\dragvisual.cpp",
              (const char *)(unsigned int)SingleViewFromLayout);
            v11 = (char *)this + 96;
          }
LABEL_30:
          (*(void (__fastcall **)(char *))(*((_QWORD *)this + 3) + 216LL))((char *)this + 24);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppvOut);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
LABEL_31:
          el = 0LL;
          v18 = *(int (__fastcall ****)(_QWORD, GUID *, IRawElementProviderSimple **))v11;
          if ( *(_QWORD *)v11 )
          {
            v19 = **v18;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&el);
            if ( v19(v18, &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c, &el) >= 0 )
            {
              v10 = UiaReturnRawElementProvider(*((HWND *)this + 19), (WPARAM)a4, -25LL, el);
              v9 = 1;
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&el);
          v7 = v34;
LABEL_36:
          if ( v9 )
          {
            break;
          }
          goto LABEL_37;
        }
        goto LABEL_37;
      default:
        switch ( v7 )
        {
          case 0x47u:
            goto LABEL_80;
          case 0x100u:
            if ( CDragVisual::_ShouldHandleInput(this, 256) )
            {
              CDragVisual::_OnKeyDown(this, (int)a4);
              goto LABEL_80;
            }
            break;
          case 0x200u:
            if ( CDragVisual::_ShouldHandleInput(this, 512) )
            {
              LODWORD(ppvOut) = (__int16)v8;
              HIDWORD(ppvOut) = SWORD1(v8);
              CDragVisual::_OnMouseMove(this, (struct tagPOINT)ppvOut);
              goto LABEL_80;
            }
            break;
          default:
            if ( v7 == 513 && CDragVisual::_ShouldHandleInput(this, 513) )
            {
              LODWORD(ppvOut) = (__int16)v8;
              HIDWORD(ppvOut) = SWORD1(v8);
              CDragVisual::_OnLButtonDown(this, (struct tagPOINT)ppvOut);
              goto LABEL_80;
            }
            break;
        }
        goto LABEL_37;
    }
  }
LABEL_80:
  if ( this )
  {
    (*(void (__fastcall **)(CDragVisual *))(*(_QWORD *)this + 16LL))(this);
  }
  return v10;
}
