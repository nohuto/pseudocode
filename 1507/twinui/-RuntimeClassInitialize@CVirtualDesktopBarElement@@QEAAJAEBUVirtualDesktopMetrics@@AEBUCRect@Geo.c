/*
 * XREFs of ?RuntimeClassInitialize@CVirtualDesktopBarElement@@QEAAJAEBUVirtualDesktopMetrics@@AEBUCRect@Geometry@@PEAUIObservableObjectArray@@PEAUIVirtualDesktopElementFactory@@PEAUISwitchThumbnailFactory@@@Z @ 0x1803982C0
 * Callers:
 *     ??$MakeAndInitialize@VCVirtualDesktopBarElement@@UIMultitaskingViewElement@@AEAUVirtualDesktopMetrics@@AEBUCRect@Geometry@@PEAUIObservableObjectArray@@PEAUIVirtualDesktopElementFactory@@PEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAUIMultitaskingViewElement@@AEAUVirtualDesktopMetrics@@AEBUCRect@Geometry@@$$QEAPEAUIObservableObjectArray@@$$QEAPEAUIVirtualDesktopElementFactory@@$$QEAPEAUISwitchThumbnailFactory@@@Z @ 0x18038CB34 (--$MakeAndInitialize@VCVirtualDesktopBarElement@@UIMultitaskingViewElement@@AEAUVirtualDesktopMe.c)
 * Callees:
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18006286C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180089CBC (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CScrollViewerHost_CreateInstance@@YAJW4ScrollViewerHostFlags@@AEBUScrollViewerHostMetrics@@AEBU_MARGINS@@AEBURelativeMargins@@IPEAUIMultitaskingViewElement@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A783C (-CScrollViewerHost_CreateInstance@@YAJW4ScrollViewerHostFlags@@AEBUScrollViewerHostMetrics@@AEBU.c)
 *     ??4?$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailFactory@@@Z @ 0x1800A84A0 (--4-$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailFactory@@@.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ??$AddListener@V_lambda_fbb47d741a2e706ae65fb5afe0cb676c_@@@?$ObservableProperty@_N@@QEAAJV_lambda_fbb47d741a2e706ae65fb5afe0cb676c_@@PEAX@Z @ 0x180397B2C (--$AddListener@V_lambda_fbb47d741a2e706ae65fb5afe0cb676c_@@@-$ObservableProperty@_N@@QEAAJV_lamb.c)
 *     ??$As@UIVirtualDesktopContainerElement@@@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIVirtualDesktopContainerElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x180397C20 (--$As@UIVirtualDesktopContainerElement@@@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEB.c)
 *     ??$MakeAndInitialize@VCVirtualDesktopContainerElement@@UIMultitaskingViewElement@@AEAUVirtualDesktopMetrics@@AEBUCRect@Geometry@@AEAPEAUIObservableObjectArray@@AEAPEAUIVirtualDesktopElementFactory@@PEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@@012@AEAUVirtualDesktopMetrics@@AEBUCRect@Geometry@@AEAPEAUIObservableObjectArray@@AEAPEAUIVirtualDesktopElementFactory@@$$QEAPEAUISwitchThumbnailFactory@@@Z @ 0x180397E6C (--$MakeAndInitialize@VCVirtualDesktopContainerElement@@UIMultitaskingViewElement@@A_ea_180397E6C.c)
 *     ?_UpdateScrollElementVisibility@CVirtualDesktopBarElement@@IEAAXXZ @ 0x180398B8C (-_UpdateScrollElementVisibility@CVirtualDesktopBarElement@@IEAAXXZ.c)
 *     ?Initialize@?$CWeakRefSource@VCVirtualDesktopBarElement@@@WeakReference@@QEAAJPEAVCVirtualDesktopBarElement@@@Z @ 0x18039C5B8 (-Initialize@-$CWeakRefSource@VCVirtualDesktopBarElement@@@WeakReference@@QEAAJPEAVCVirtualDeskto.c)
 *     _lambda_6b42048a5e589f2c373d4480f0af7436_::_lambda_6b42048a5e589f2c373d4480f0af7436_ @ 0x1804DA740 (_lambda_6b42048a5e589f2c373d4480f0af7436_--_lambda_6b42048a5e589f2c373d4480f0af7436_.c)
 */

__int64 __fastcall CVirtualDesktopBarElement::RuntimeClassInitialize(
        CVirtualDesktopBarElement *this,
        const struct VirtualDesktopMetrics *a2,
        const struct Geometry::CRect *a3,
        struct IObservableObjectArray *a4,
        struct IVirtualDesktopElementFactory *a5,
        struct ISwitchThumbnailFactory *a6)
{
  _OWORD *v7; // rax
  __int64 v8; // rcx
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  CSwitchThumbnailFactory *v11; // rdx
  __int64 v12; // rdi
  char v13; // r13
  int v14; // eax
  unsigned int v15; // ebx
  __int64 v16; // rdx
  unsigned int Color; // eax
  __int64 v19; // r14
  unsigned int v20; // r15d
  struct ISwitchThumbnailFactory **v21; // r15
  struct ISwitchThumbnailFactory *v22; // rsi
  struct ISwitchThumbnailFactory **v23; // rdi
  struct ISwitchThumbnailFactory *v24; // rbx
  volatile int *v25; // rdx
  int v26; // eax
  unsigned int v27; // edi
  __int64 v28; // rdx
  struct ISwitchThumbnailFactory *v29; // rax
  int Instance; // eax
  __int64 v31; // rdx
  volatile int *v32; // rdx
  volatile int *v33; // rdx
  __int64 v34; // rsi
  __int64 *v35; // rdi
  _QWORD *v36; // rax
  __int64 v37; // r8
  int v38; // eax
  __int64 v39; // [rsp+40h] [rbp-51h]
  __int64 v40; // [rsp+58h] [rbp-39h] BYREF
  __int64 v41; // [rsp+60h] [rbp-31h] BYREF
  CMultitaskingViewElementBase *v42; // [rsp+68h] [rbp-29h] BYREF
  const struct Geometry::CRect *v43[2]; // [rsp+70h] [rbp-21h] BYREF
  _BYTE v44[32]; // [rsp+80h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+4Fh]
  struct IObservableObjectArray *v46; // [rsp+100h] [rbp+6Fh] BYREF

  v46 = a4;
  v43[0] = a3;
  v7 = (_OWORD *)((char *)this + 224);
  v8 = 3LL;
  do
  {
    *v7 = *(_OWORD *)a2;
    v7[1] = *((_OWORD *)a2 + 1);
    v7[2] = *((_OWORD *)a2 + 2);
    v7[3] = *((_OWORD *)a2 + 3);
    v7[4] = *((_OWORD *)a2 + 4);
    v7[5] = *((_OWORD *)a2 + 5);
    v7[6] = *((_OWORD *)a2 + 6);
    v7 += 8;
    v9 = *((_OWORD *)a2 + 7);
    a2 = (const struct VirtualDesktopMetrics *)((char *)a2 + 128);
    *(v7 - 1) = v9;
    --v8;
  }
  while ( v8 );
  *v7 = *(_OWORD *)a2;
  v7[1] = *((_OWORD *)a2 + 1);
  v7[2] = *((_OWORD *)a2 + 2);
  v7[3] = *((_OWORD *)a2 + 3);
  v7[4] = *((_OWORD *)a2 + 4);
  v7[5] = *((_OWORD *)a2 + 5);
  v10 = *((_OWORD *)a2 + 6);
  v11 = a6;
  v7[6] = v10;
  Microsoft::WRL::ComPtr<ISwitchThumbnailFactory>::operator=((CSwitchThumbnailFactory **)this + 27, v11);
  v12 = *((_QWORD *)this + 27);
  v13 = 1;
  v40 = 0x100000001LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 10);
  v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, GUID *, char *))(*(_QWORD *)v12 + 104LL))(
          v12,
          0LL,
          0x100000001LL,
          &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
          (char *)this + 80);
  v15 = v14;
  if ( v14 < 0 )
  {
    v16 = 19LL;
LABEL_5:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v16,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopbarelement.cpp",
      (const char *)(unsigned int)v14);
    return v15;
  }
  Color = CImmersiveColor::GetColor(0xB6u);
  v19 = *((_QWORD *)this + 27);
  v40 = 0x100000001LL;
  v20 = Color;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 94);
  v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, GUID *, char *))(*(_QWORD *)v19 + 88LL))(
          v19,
          *((_QWORD *)this + 10),
          v20,
          0x100000001LL,
          &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
          (char *)this + 752);
  v15 = v14;
  if ( v14 < 0 )
  {
    v16 = 21LL;
    goto LABEL_5;
  }
  LODWORD(v40) = CImmersiveColor::GetColor(0x488u);
  v21 = (struct ISwitchThumbnailFactory **)((char *)this + 216);
  if ( BYTE3(v40) )
  {
    v22 = *v21;
    v41 = 0x100000001LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 95);
    v14 = (*(__int64 (__fastcall **)(struct ISwitchThumbnailFactory *, _QWORD, _QWORD, __int64, GUID *, char *))(*(_QWORD *)v22 + 88LL))(
            v22,
            *((_QWORD *)this + 10),
            (unsigned int)v40,
            0x100000001LL,
            &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
            (char *)this + 760);
    v15 = v14;
    if ( v14 < 0 )
    {
      v16 = 27LL;
      goto LABEL_5;
    }
    v14 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 95) + 32LL))(
            *((_QWORD *)this + 95),
            **((_QWORD **)this + 95),
            0LL,
            0LL);
    v15 = v14;
    if ( v14 < 0 )
    {
      v16 = 28LL;
      goto LABEL_5;
    }
  }
  v23 = (struct ISwitchThumbnailFactory **)((char *)this + 720);
  v14 = WeakReference::CWeakRefSource<CVirtualDesktopBarElement>::Initialize((char *)this + 720, this);
  v15 = v14;
  if ( v14 < 0 )
  {
    v16 = 31LL;
    goto LABEL_5;
  }
  v24 = *v23;
  v41 = (__int64)*v23;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v41);
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease((CMultitaskingViewElementBase **)this + 93, v25);
  v26 = (*(__int64 (__fastcall **)(struct IVirtualDesktopElementFactory *, struct ISwitchThumbnailFactory *, GUID *, char *))(*(_QWORD *)a5 + 40LL))(
          a5,
          *v21,
          &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d,
          (char *)this + 744);
  v27 = v26;
  if ( v26 < 0 )
  {
    v28 = 40LL;
LABEL_19:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v28,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopbarelement.cpp",
      (const char *)(unsigned int)v26);
LABEL_34:
    (*(void (__fastcall **)(CVirtualDesktopBarElement *))(*(_QWORD *)this + 80LL))(this);
    goto LABEL_35;
  }
  v26 = (*(__int64 (__fastcall **)(CVirtualDesktopBarElement *, _QWORD))(*(_QWORD *)this + 64LL))(
          this,
          *((_QWORD *)this + 93));
  v27 = v26;
  if ( v26 < 0 )
  {
    v28 = 41LL;
    goto LABEL_19;
  }
  v29 = *v21;
  v42 = 0LL;
  v40 = (__int64)v29;
  Instance = Microsoft::WRL::Details::MakeAndInitialize<CVirtualDesktopContainerElement,IMultitaskingViewElement,VirtualDesktopMetrics &,Geometry::CRect const &,IObservableObjectArray * &,IVirtualDesktopElementFactory * &,ISwitchThumbnailFactory *>(
               &v42,
               (volatile int *)this + 56,
               v43[0],
               &v46,
               &a5,
               (struct ISwitchThumbnailFactory **)&v40);
  v27 = Instance;
  if ( Instance < 0 )
  {
    v31 = 51LL;
LABEL_28:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v31,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopbarelement.cpp",
      (const char *)(unsigned int)Instance);
    goto LABEL_33;
  }
  Instance = Microsoft::WRL::ComPtr<IMultitaskingViewElement>::As<IVirtualDesktopContainerElement>(
               &v42,
               (__int64 *)this + 91);
  v27 = Instance;
  if ( Instance < 0 )
  {
    v31 = 53LL;
    goto LABEL_28;
  }
  memset_0(v44, 0, sizeof(v44));
  v43[0] = 0LL;
  v43[1] = 0LL;
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease((CMultitaskingViewElementBase **)this + 92, v32);
  Instance = CScrollViewerHost_CreateInstance(
               3,
               (int)this + 368,
               (int)v43,
               (__int64)v44,
               96,
               (char)v42,
               (char)*v21,
               v39,
               (_QWORD **)this + 92);
  v27 = Instance;
  if ( Instance < 0 )
  {
    v31 = 63LL;
    goto LABEL_28;
  }
  Instance = (*(__int64 (__fastcall **)(CVirtualDesktopBarElement *, _QWORD))(*(_QWORD *)this + 64LL))(
               this,
               *((_QWORD *)this + 92));
  v27 = Instance;
  if ( Instance < 0 )
  {
    v31 = 64LL;
    goto LABEL_28;
  }
  CVirtualDesktopBarElement::_UpdateScrollElementVisibility(this);
  v40 = (__int64)v24;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v40);
  v34 = *((_QWORD *)this + 91);
  v35 = (__int64 *)lambda_6b42048a5e589f2c373d4480f0af7436_::_lambda_6b42048a5e589f2c373d4480f0af7436_(v43, &v40);
  v36 = (_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v34 + 40LL))(v34);
  v38 = ObservableProperty<bool>::AddListener<_lambda_fbb47d741a2e706ae65fb5afe0cb676c_>(v36, v35, v37);
  v27 = v38;
  if ( v38 >= 0 )
  {
    v13 = 0;
    v27 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x4E,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopbarelement.cpp",
      (const char *)(unsigned int)v38);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
LABEL_33:
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v42, v33);
  if ( v13 )
    goto LABEL_34;
LABEL_35:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
  return v27;
}
