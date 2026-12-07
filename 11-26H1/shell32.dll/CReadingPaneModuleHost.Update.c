/*
 * XREFs of ?Update@CReadingPaneModuleHost@@QEAAXH_N@Z
 * Callers:
 *     ?LayoutInitialized@CReadingPaneModuleInner@@UEAAJXZ
 *     ?ModuleHostWndProc@CReadingPaneModuleHost@@CA_JPEAUHWND__@@I_K_J@Z
 *     ?Notify@CReadingPaneModuleInner@@UEAAJPEBG@Z
 *     ?OnContentsChanged@CReadingPaneModuleInner@@UEAAJXZ
 *     ?OnEvent@CReadingPaneModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z
 *     ?OnSelectedItemChanged@CReadingPaneModuleInner@@UEAAJXZ
 *     ?OnSelectionChanged@CReadingPaneModuleInner@@UEAAJXZ
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60997921@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572@@@details@wil@@QEAA_NXZ
 *     ?_QueueUpdateWorkItem@CReadingPaneModuleHost@@AEAAJAEBUREADINGPANEHOST_UPDATE_PARAMS@@@Z
 *     ?_UnloadCurrentPreviewer@CReadingPaneModuleHost@@AEAAXPEAUIPropertyBag@@@Z
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z
 *     ?IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z
 *     ?IUnknown_GetCurrentBrowserProgressSession@@YAJPEAUIUnknown@@PEAK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     SHPropertyBag_ReadBOOLDef
 */

// Hidden C++ exception states: #wind=3
void __fastcall CReadingPaneModuleHost::Update(CReadingPaneModuleHost *this, int a2, char a3)
{
  BOOL v6; // edi
  HWND v7; // rax
  __int64 v8; // rcx
  char IsEnabled; // al
  char v10; // dl
  _DWORD v11[2]; // [rsp+30h] [rbp-39h] BYREF
  CReadingPaneModuleHost *v12; // [rsp+38h] [rbp-31h]
  void *v13; // [rsp+40h] [rbp-29h]
  __int64 v14; // [rsp+48h] [rbp-21h]
  int v15; // [rsp+50h] [rbp-19h]
  char v16; // [rsp+54h] [rbp-15h]
  bool v17; // [rsp+55h] [rbp-14h]
  unsigned int v18; // [rsp+58h] [rbp-11h] BYREF
  void *ppvOut; // [rsp+60h] [rbp-9h] BYREF
  BOOL value; // [rsp+68h] [rbp-1h] BYREF
  __int64 v21; // [rsp+70h] [rbp+7h] BYREF
  void *v22; // [rsp+78h] [rbp+Fh] BYREF

  if ( *((_QWORD *)this + 41)
    && !(unsigned int)SHWindowsPolicy((__int64)&POLID_NoReadingPane)
    && !*((_DWORD *)this + 86) )
  {
    *((_DWORD *)this + 86) = 1;
    ppvOut = 0LL;
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 44),
           &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
           &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
           &ppvOut) < 0 )
    {
      goto LABEL_22;
    }
    v6 = 0;
    value = 0;
    if ( !a2 && PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, L"ReadingPaneSizer_Visible", &value) >= 0 && !value )
    {
      v7 = (HWND)(*(__int64 (__fastcall **)(CReadingPaneModuleHost *))(*(_QWORD *)this + 360LL))(this);
      ShowWindow(v7, 0);
    }
    v22 = 0LL;
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 44),
           &IID_IFolderView,
           &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
           &v22) >= 0 )
    {
      v21 = 0LL;
      if ( (*(int (__fastcall **)(void *, __int64, GUID *, __int64 *))(*(_QWORD *)v22 + 64LL))(
             v22,
             1LL,
             &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
             &v21) < 0 )
      {
        v18 = 0;
        SHPropertyBag_ReadBOOLDef((IPropertyBag *)ppvOut, L"PreviewHandlerRunning", (BOOL *)&v18, 0);
        if ( v18 )
        {
          CReadingPaneModuleHost::_UnloadCurrentPreviewer(this, (struct IPropertyBag *)ppvOut);
        }
      }
      else
      {
        v8 = *((_QWORD *)this + 46);
        if ( v8 )
        {
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 32LL))(v8, 0LL);
          ATL::AtlComPtrAssign((struct IUnknown **)this + 46, 0LL);
        }
        v18 = 0;
        IUnknown_GetCurrentBrowserProgressSession(*((struct IUnknown **)this + 44), &v18);
        v15 = 0;
        v17 = 0;
        v11[0] = v18;
        v11[1] = a2;
        v12 = this;
        v13 = ppvOut;
        v14 = v21;
        IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572>::GetImpl'::`2'::impl);
        v10 = v16;
        if ( IsEnabled )
        {
          v10 = a3;
        }
        v16 = v10;
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60997921>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60997921>::GetImpl'::`2'::impl) )
        {
          v15 = ++*((_DWORD *)this + 94);
          v17 = (unsigned int)IsReadingPaneVisible(*((struct IUnknown **)this + 44)) != 0;
        }
        v6 = (int)CReadingPaneModuleHost::_QueueUpdateWorkItem(
                    (IUnknown **)this,
                    (const struct READINGPANEHOST_UPDATE_PARAMS *)v11) >= 0;
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v21);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v22);
    if ( !v6 )
    {
LABEL_22:
      *((_DWORD *)this + 86) = 0;
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppvOut);
  }
}
