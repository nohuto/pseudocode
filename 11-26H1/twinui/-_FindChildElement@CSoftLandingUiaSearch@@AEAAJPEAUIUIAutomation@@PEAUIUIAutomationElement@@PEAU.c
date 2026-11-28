/*
 * XREFs of ?_FindChildElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@PEAUIObjectCollection@@IPEAPEAU3@@Z @ 0x180345830
 * Callers:
 *     ?_FindChildElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@PEAUIObjectCollection@@IPEAPEAU3@@Z @ 0x180345830 (-_FindChildElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@PEAU.c)
 *     ?_FindWindowElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIObjectCollection@@PEAUHWND__@@PEAPEAUIUIAutomationElement@@@Z @ 0x180346010 (-_FindWindowElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIObjectCollection@@PEAUHW.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180030750 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800BF358 (--4-$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingGuidedTours@@@details@wil@@QEAA_NXZ @ 0x1802072EC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingGuidedTours@@@details@.c)
 *     ??$As@UISoftLandingQueryEntry@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISoftLandingQueryEntry@@@WRL@Microsoft@@@Details@12@@Z @ 0x180342C8C (--$As@UISoftLandingQueryEntry@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@.c)
 *     ?ElementIsValid@@YA_NPEAUISoftLandingQueryEntry@@PEAUIUIAutomationElement@@@Z @ 0x180342FE4 (-ElementIsValid@@YA_NPEAUISoftLandingQueryEntry@@PEAUIUIAutomationElement@@@Z.c)
 *     ?_FindChildElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@PEAUIObjectCollection@@IPEAPEAU3@@Z @ 0x180345830 (-_FindChildElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@PEAU.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingUiaAnchorFix@@@details@wil@@QEAA_NXZ @ 0x180346118 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingUiaAnchorFix@@@details.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CSoftLandingUiaSearch::_FindChildElement(
        CSoftLandingUiaSearch *this,
        struct IUIAutomation *a2,
        struct IUIAutomationElement *a3,
        struct IObjectCollection *a4,
        unsigned int a5,
        struct IUIAutomationElement **a6)
{
  bool v10; // zf
  HRESULT (__stdcall *GetCount)(IObjectCollection *, UINT *); // rax
  unsigned int v12; // esi
  int v13; // ebx
  HRESULT (__stdcall *GetAt)(IObjectCollection *, UINT, const IID *const, void **); // rbx
  struct IUIAutomationVtbl *lpVtbl; // rbx
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, struct IUIAutomationElement *, struct IUIAutomationElement **); // rdi
  unsigned int v20; // r14d
  unsigned int v21; // r13d
  int v22; // r15d
  __int64 v23; // rbx
  __int64 (__fastcall *v24)(__int64, struct IUIAutomationElement *, __int64 *); // rdi
  __int64 *v25; // rcx
  __int64 v26; // rbx
  __int64 (__fastcall *v27)(__int64, struct IUIAutomationElement *, __int64 *); // rdi
  struct IUIAutomationElement *v28; // rax
  struct IUIAutomationElement *v30; // [rsp+30h] [rbp-50h] BYREF
  __int64 v31; // [rsp+38h] [rbp-48h] BYREF
  struct ISoftLandingQueryEntry *v32; // [rsp+40h] [rbp-40h] BYREF
  unsigned int v33; // [rsp+48h] [rbp-38h] BYREF
  struct IUIAutomationElement *v34; // [rsp+50h] [rbp-30h] BYREF
  int v35; // [rsp+58h] [rbp-28h] BYREF
  __int64 (__fastcall ***v36)(_QWORD, GUID *, __int64 *); // [rsp+60h] [rbp-20h] BYREF
  __int64 v37; // [rsp+68h] [rbp-18h] BYREF
  __int64 v38[2]; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  *a6 = 0LL;
  v34 = 0LL;
  v33 = 0;
  v32 = 0LL;
  v10 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::GetImpl'::`2'::impl) == 0;
  GetCount = a4->lpVtbl->GetCount;
  if ( v10 )
  {
    if ( ((int (__fastcall *)(struct IObjectCollection *, unsigned int *))GetCount)(a4, &v33) < 0
      || (v12 = a5, a5 >= v33)
      || (GetAt = a4->lpVtbl->GetAt,
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32),
          ((int (__fastcall *)(struct IObjectCollection *, _QWORD, GUID *, struct ISoftLandingQueryEntry **))GetAt)(
            a4,
            a5,
            &GUID_9fd4eeea_77f5_4888_8247_e852c4d92770,
            &v32) < 0)
      || (*(unsigned __int8 (__fastcall **)(struct ISoftLandingQueryEntry *))(*(_QWORD *)v32 + 24LL))(v32)
      || (*(unsigned __int8 (__fastcall **)(struct ISoftLandingQueryEntry *))(*(_QWORD *)v32 + 32LL))(v32) )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
      return 2147942487LL;
    }
  }
  else
  {
    if ( ((int (__fastcall *)(struct IObjectCollection *, unsigned int *))GetCount)(a4, &v33) < 0
      || (v12 = a5, a5 >= v33) )
    {
      v13 = -2147024883;
      goto LABEL_54;
    }
    v36 = 0LL;
    if ( ((int (__fastcall *)(struct IObjectCollection *, _QWORD, GUID *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))a4->lpVtbl->GetAt)(
           a4,
           a5,
           &IID_IUnknown,
           &v36) < 0 )
    {
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v36);
      v13 = -2147023728;
LABEL_54:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
      return (unsigned int)v13;
    }
    if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<ISoftLandingQueryEntry>(&v36, (__int64 *)&v32) < 0 )
    {
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v36);
      v13 = -2147467262;
      goto LABEL_54;
    }
    if ( !v32 || (*(unsigned __int8 (__fastcall **)(struct ISoftLandingQueryEntry *))(*(_QWORD *)v32 + 24LL))(v32) )
    {
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v36);
      v13 = -2147024890;
      goto LABEL_54;
    }
    if ( (*(unsigned __int8 (__fastcall **)(struct ISoftLandingQueryEntry *))(*(_QWORD *)v32 + 32LL))(v32) )
    {
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v36);
      v13 = -2147024885;
      goto LABEL_54;
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v36);
  }
  v31 = 0LL;
  lpVtbl = a2->lpVtbl;
  if ( *((_BYTE *)this + 16) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
    v16 = ((__int64 (__fastcall *)(struct IUIAutomation *, __int64 *))lpVtbl->get_RawViewWalker)(a2, &v31);
    v13 = v16;
    if ( v16 < 0 )
    {
      v17 = 380LL;
LABEL_23:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v17,
        (int)"shell\\twinui\\softlanding\\lib\\softlandinguiasearch.cpp",
        (const char *)(unsigned int)v16);
LABEL_53:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
      goto LABEL_54;
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
    v16 = ((__int64 (__fastcall *)(struct IUIAutomation *, __int64 *))lpVtbl->get_ControlViewWalker)(a2, &v31);
    v13 = v16;
    if ( v16 < 0 )
    {
      v17 = 384LL;
      goto LABEL_23;
    }
  }
  v30 = 0LL;
  v18 = v31;
  v19 = *(__int64 (__fastcall **)(__int64, struct IUIAutomationElement *, struct IUIAutomationElement **))(*(_QWORD *)v31 + 32LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
  v13 = v19(v18, a3, &v30);
  if ( v13 < 0 )
  {
LABEL_52:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
    goto LABEL_53;
  }
  v20 = -2147319765;
  v21 = v33 - 1;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingUiaAnchorFix>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingUiaAnchorFix>::GetImpl'::`2'::impl) )
  {
    v35 = -1;
    if ( (*(int (__fastcall **)(struct ISoftLandingQueryEntry *, int *))(*(_QWORD *)v32 + 88LL))(v32, &v35) < 0 )
      v35 = -1;
    v22 = 0;
    while ( v30 )
    {
      if ( ElementIsValid(v32, v30) )
      {
        if ( v35 < 0 || v22 >= v35 )
        {
          if ( v12 == v21 )
            goto LABEL_47;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
          if ( (int)CSoftLandingUiaSearch::_FindChildElement(this, a2, v30, a4, v12 + 1, &v34) >= 0 )
            goto LABEL_48;
        }
        else
        {
          ++v22;
        }
      }
      v37 = 0LL;
      v23 = v31;
      v24 = *(__int64 (__fastcall **)(__int64, struct IUIAutomationElement *, __int64 *))(*(_QWORD *)v31 + 48LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
      v13 = v24(v23, v30, &v37);
      if ( v13 < 0 )
      {
        v25 = &v37;
        goto LABEL_51;
      }
      Microsoft::WRL::ComPtr<IUIAutomationElement>::operator=((__int64 *)&v30, &v37);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
    }
  }
  else
  {
    while ( v30 )
    {
      if ( ElementIsValid(v32, v30) )
      {
        if ( v12 == v21 )
        {
LABEL_47:
          Microsoft::WRL::ComPtr<IUIAutomationElement>::operator=((__int64 *)&v34, (__int64 *)&v30);
LABEL_48:
          v20 = 0;
          v28 = v34;
          v34 = 0LL;
          *a6 = v28;
          break;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
        if ( (int)CSoftLandingUiaSearch::_FindChildElement(this, a2, v30, a4, v12 + 1, &v34) >= 0 )
          goto LABEL_48;
      }
      v38[0] = 0LL;
      v26 = v31;
      v27 = *(__int64 (__fastcall **)(__int64, struct IUIAutomationElement *, __int64 *))(*(_QWORD *)v31 + 48LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v38);
      v13 = v27(v26, v30, v38);
      if ( v13 < 0 )
      {
        v25 = v38;
LABEL_51:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v25);
        goto LABEL_52;
      }
      Microsoft::WRL::ComPtr<IUIAutomationElement>::operator=((__int64 *)&v30, v38);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v38);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
  return v20;
}
