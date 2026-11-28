/*
 * XREFs of ?_OnPointerUpdate@CEdgeUiInput@@AEAAXIUtagPOINT@@@Z @ 0x1801D20AC
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z @ 0x18003E580 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x18003EEC8 (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180047758 (McGenEventWrite_EventWriteTransfer.c)
 *     ?_IsTopEdge@CEdgeUiInput@@AEAA_NXZ @ 0x1800AE424 (-_IsTopEdge@CEdgeUiInput@@AEAA_NXZ.c)
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x1800C9A00 (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 *     ??4?$ComPtr@UIDCompositionVisual2@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800F4E14 (--4-$ComPtr@UIDCompositionVisual2@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ @ 0x18016E76C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ.c)
 *     ?_CancelTouchDrag@CEdgeUiInput@@AEAAJXZ @ 0x1801D17C8 (-_CancelTouchDrag@CEdgeUiInput@@AEAAJXZ.c)
 *     ?_IsEdgeSwipeAllowedByTouchKeyboard@CEdgeUiInput@@AEAA_NUtagPOINT@@@Z @ 0x1801D1874 (-_IsEdgeSwipeAllowedByTouchKeyboard@CEdgeUiInput@@AEAA_NUtagPOINT@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CEdgeUiInput::_OnPointerUpdate(CEdgeUiInput *this, unsigned int a2, struct tagPOINT a3)
{
  __int64 *v5; // r14
  TabletModeHelpers *v6; // rcx
  bool v7; // cl
  LONG v8; // eax
  __int64 v9; // r8
  __int64 v10; // rbx
  int (__fastcall *v11)(__int64, unsigned __int64, __int64 *, int *); // rdi
  __int64 v12; // rcx
  __int64 v13; // [rsp+30h] [rbp-40h] BYREF
  int v14; // [rsp+38h] [rbp-38h] BYREF
  tagPOINT Point; // [rsp+40h] [rbp-30h] BYREF
  __int64 v16; // [rsp+48h] [rbp-28h] BYREF
  tagPOINT v17; // [rsp+50h] [rbp-20h] BYREF

  v17 = a3;
  if ( *((_BYTE *)this + 153) )
  {
    v5 = (__int64 *)((char *)this + 96);
    if ( *((_QWORD *)this + 12) )
    {
      Point = a3;
      ClientToScreen(*((HWND *)this + 18), &Point);
      if ( !*((_BYTE *)this + 154) && CEdgeUiInput::_IsTopEdge(this) )
      {
        v7 = !wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl)
          && TabletModeHelpers::IsTabletMode(v6);
        v8 = v17.y - *((_DWORD *)this + 49);
        if ( (v7 || !*((_BYTE *)this + 159)) && v8 > 0 && v8 > *((_DWORD *)this + 42) )
        {
          *((_BYTE *)this + 154) = 1;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)*v5 + 56LL))(*v5);
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            McGenEventWrite_EventWriteTransfer(
              &MICROSOFT_TWINUI_PUBLISHER_Context,
              &EdgeUi_Invoke_Continuous_Cancel,
              v9,
              1u,
              (PEVENT_DATA_DESCRIPTOR)&v17);
          if ( *((_QWORD *)this + 13) )
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 13);
          v13 = 0LL;
          if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(
                      (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 2,
                      &v13) >= 0 )
          {
            v16 = 0LL;
            v14 = 0;
            v10 = v13;
            v11 = *(int (__fastcall **)(__int64, unsigned __int64, __int64 *, int *))(*(_QWORD *)v13 + 40LL);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
            if ( v11(v10, ((unsigned __int64)this + 24) & -(__int64)(this != 0LL), &v16, &v14) >= 0 )
            {
              Microsoft::WRL::ComPtr<IDCompositionVisual2>::operator=(v5, &v16);
              v17 = (tagPOINT)*((_QWORD *)this + 24);
              ClientToScreen(*((HWND *)this + 18), &v17);
              if ( (*(unsigned int (__fastcall **)(__int64, tagPOINT, _QWORD, tagPOINT))(*(_QWORD *)*v5 + 32LL))(
                     *v5,
                     v17,
                     a2,
                     Point)
                || v14 )
              {
                CEdgeUiInput::_CancelTouchDrag(this);
                (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v13 + 48LL))(
                  v13,
                  ((unsigned __int64)this + 24) & -(__int64)(this != 0LL));
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
        }
      }
      if ( *v5 )
      {
        if ( CEdgeUiInput::_IsEdgeSwipeAllowedByTouchKeyboard(this, Point)
          && ((*(unsigned int (__fastcall **)(__int64, _QWORD, tagPOINT))(*(_QWORD *)*v5 + 40LL))(*v5, a2, Point)
           || (v12 = *((_QWORD *)this + 13)) != 0
           && (*(unsigned int (__fastcall **)(__int64, _QWORD, tagPOINT))(*(_QWORD *)v12 + 40LL))(v12, a2, Point)) )
        {
          CEdgeUiInput::_CancelTouchDrag(this);
          v13 = 0LL;
          if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(
                      (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 2,
                      &v13) >= 0 )
            (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v13 + 48LL))(
              v13,
              ((unsigned __int64)this + 24) & -(__int64)(this != 0LL));
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
        }
      }
    }
  }
}
