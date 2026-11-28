/*
 * XREFs of ?SetAppLayout@CDragVisual@@UEAAJPEAUIAppLayout@@@Z @ 0x1804DBDE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x180037AF0 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z @ 0x18005FD5C (-Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x18008A6B8 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x18008A774 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ @ 0x180096674 (-IsEmpty@CRect@Geometry@@QEBA_NXZ.c)
 *     ??4?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18009AF28 (--4-$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A66F8 (-InternalRelease@-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAppLayout@@@WRL@Microsoft@@IEAAKXZ @ 0x180136C84 (-InternalRelease@-$ComPtr@UIAppLayout@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??4?$ComPtr@UIAppLayout@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAppLayout@@@Z @ 0x180244624 (--4-$ComPtr@UIAppLayout@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAppLayout@@@Z.c)
 *     ?GetSingleAppFromLayout@@YAJPEAUIAppLayout@@PEAPEAUIImmersiveApplication@@@Z @ 0x1804DB2FC (-GetSingleAppFromLayout@@YAJPEAUIAppLayout@@PEAPEAUIImmersiveApplication@@@Z.c)
 *     ?GetSingleViewFromLayout@AppLayoutHelpers@@YAJPEAUIAppLayout@@PEAPEAUIApplicationView@@@Z @ 0x1804DB3E8 (-GetSingleViewFromLayout@AppLayoutHelpers@@YAJPEAUIAppLayout@@PEAPEAUIApplicationView@@@Z.c)
 *     ?_UpdateThumbnail@CDragVisual@@AEAAXW4DCompThumbnailAnimation@@W4DirtyBitFlags@@W4UpdateThumbnailOptions@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1804DD6E4 (-_UpdateThumbnail@CDragVisual@@AEAAXW4DCompThumbnailAnimation@@W4DirtyBitFlags@@W4UpdateThumbnai.c)
 *     ?_UpdateThumbnailRect@CDragVisual@@AEAA_NXZ @ 0x1804DDEA8 (-_UpdateThumbnailRect@CDragVisual@@AEAA_NXZ.c)
 *     ?GetDragVisualScaledSize@AppLayoutHelpers@@YAXAEBUCRect@Geometry@@W4DEVICE_SCALE_FACTOR@@1AEBUtagSIZE@@PEAU5@@Z @ 0x180577CF0 (-GetDragVisualScaledSize@AppLayoutHelpers@@YAXAEBUCRect@Geometry@@W4DEVICE_SCALE_FACTOR@@1AEBUta.c)
 */

__int64 __fastcall CDragVisual::SetAppLayout(CDragVisual *this, struct IAppLayout *a2)
{
  volatile int *v4; // rdx
  __int64 v5; // r12
  char v6; // di
  __int64 v7; // rdi
  volatile int *v8; // rdx
  _DWORD *v9; // rdx
  _DWORD *v10; // rcx
  struct IApplicationView **v11; // r8
  struct IApplicationView *v12; // rdx
  int SingleViewFromLayout; // r12d
  __int64 WindowForView; // rax
  unsigned int v15; // esi
  int v16; // edx
  int v17; // r8d
  int v18; // r9d
  int v19; // r10d
  bool v20; // zf
  enum DEVICE_SCALE_FACTOR v21; // r8d
  const struct Geometry::CRect *v22; // rdx
  __int64 v23; // rdi
  CDragVisual *v24; // r13
  enum DEVICE_SCALE_FACTOR v25; // r8d
  const struct Geometry::CRect *v26; // rdx
  __int64 v27; // rsi
  __int64 v28; // r8
  struct tagSIZE *v30; // [rsp+28h] [rbp-D8h]
  char v31; // [rsp+40h] [rbp-C0h]
  void *ppvOut; // [rsp+48h] [rbp-B8h] BYREF
  enum DEVICE_SCALE_FACTOR v33[4]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v34; // [rsp+60h] [rbp-A0h]
  ApplicationViewHelpers *v35; // [rsp+68h] [rbp-98h] BYREF
  enum DEVICE_SCALE_FACTOR v36[2]; // [rsp+70h] [rbp-90h] BYREF
  CSwitchThumbnailFactory *v37[2]; // [rsp+78h] [rbp-88h] BYREF
  __int128 v38; // [rsp+88h] [rbp-78h] BYREF
  _DWORD v39[10]; // [rsp+98h] [rbp-68h] BYREF
  WCHAR pString[264]; // [rsp+C0h] [rbp-40h] BYREF

  ppvOut = (void *)*((_QWORD *)this + 6);
  *(_QWORD *)&v38 = a2;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&ppvOut);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher((__int64 *)v37, (__int64 *)&ppvOut, &GUID_NULL, 0LL);
  Microsoft::WRL::ComPtr<IDCompBatcher>::InternalRelease((CSwitchThumbnailFactory **)&ppvOut, v4);
  v5 = *((_QWORD *)this + 8);
  v31 = 1;
  v6 = 1;
  if ( !v5 )
    goto LABEL_14;
  if ( !*((_QWORD *)this + 17)
    || (*(unsigned int (__fastcall **)(__int64, struct IAppLayout *, __int64))(*(_QWORD *)v5 + 184LL))(v5, a2, 4LL) )
  {
    goto LABEL_13;
  }
  ppvOut = 0LL;
  memset(v33, 0, sizeof(v33));
  v34 = 0LL;
  v36[0] = DEVICE_SCALE_FACTOR_INVALID;
  if ( *((_QWORD *)this + 7) )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
    if ( (int)GetSingleAppFromLayout(a2, (struct IImmersiveApplication **)&ppvOut) >= 0 )
    {
      v7 = *((_QWORD *)this + 7);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v33);
      *(_QWORD *)&v33[2] = -1LL;
      v34 = -1LL;
      if ( (*(int (__fastcall **)(__int64, enum DEVICE_SCALE_FACTOR *))(*(_QWORD *)v7 + 32LL))(v7, v33) >= 0
        && (*(int (__fastcall **)(void *, _QWORD, enum DEVICE_SCALE_FACTOR *))(*(_QWORD *)ppvOut + 88LL))(
             ppvOut,
             *(_QWORD *)v33,
             v36) >= 0
        && v36[0] )
      {
        v6 = 0;
        v31 = 0;
        goto LABEL_12;
      }
      v6 = 1;
    }
  }
  DestroyWindow(*((HWND *)this + 17));
  *((_QWORD *)this + 17) = 0LL;
LABEL_12:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v33);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  if ( v6 )
  {
LABEL_13:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 10);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 11);
    Microsoft::WRL::ComPtr<IAppLayout>::InternalRelease((CAppLayout **)this + 8, v8);
    SetRectEmpty((LPRECT)this + 11);
    SetRectEmpty((LPRECT)this + 12);
  }
LABEL_14:
  Microsoft::WRL::ComPtr<IAppLayout>::operator=((CAppLayout **)this + 8, a2);
  if ( !*((_DWORD *)this + 28) && *((_DWORD *)this + 59) == -1 )
  {
    if ( *((_BYTE *)this + 229) )
    {
      if ( Geometry::CRect::Contains((CDragVisual *)((char *)this + 208), (const struct tagPOINT *)this + 18) )
        *((_DWORD *)this + 59) = MulDiv(100, *v9 - *v10, v10[2] - *v10);
      else
        *((_DWORD *)this + 59) = 50;
    }
    else
    {
      *((_DWORD *)this + 59) = *((_BYTE *)this + 225) != 0 ? 20 : 80;
    }
  }
  *((_QWORD *)this + 16) = 0LL;
  v35 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
  SingleViewFromLayout = AppLayoutHelpers::GetSingleViewFromLayout(a2, (struct IAppLayout *)&v35, v11);
  if ( SingleViewFromLayout < 0 )
  {
    (*(void (__fastcall **)(struct IAppLayout *, _DWORD *))(*(_QWORD *)a2 + 24LL))(a2, v39);
    v24 = (CDragVisual *)((char *)this - 64);
    ppvOut = 0LL;
    v33[0] = (enum DEVICE_SCALE_FACTOR)v39[0];
    v33[1] = (enum DEVICE_SCALE_FACTOR)v39[1];
    v33[2] = (enum DEVICE_SCALE_FACTOR)v39[2];
    v33[3] = (enum DEVICE_SCALE_FACTOR)v39[3];
    *((_OWORD *)this + 11) = *(_OWORD *)v33;
    v25 = *((_DWORD *)this + 62);
    v26 = (const struct Geometry::CRect *)*((unsigned int *)this + 58);
    v33[0] = *((_DWORD *)this + 46) - *((_DWORD *)this + 44);
    v33[1] = *((_DWORD *)this + 47) - *((_DWORD *)this + 45);
    AppLayoutHelpers::GetDragVisualScaledSize(
      (CDragVisual *)((char *)this + 160),
      v26,
      v25,
      (enum DEVICE_SCALE_FACTOR)v33,
      (const struct tagSIZE *)&ppvOut,
      v30);
    v27 = *((_QWORD *)this + 6);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 10);
    SingleViewFromLayout = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, void *, _QWORD, GUID *, char *))(*(_QWORD *)v27 + 96LL))(
                             v27,
                             0LL,
                             *((_QWORD *)this + 15),
                             v38,
                             ppvOut,
                             *((_QWORD *)this - 7),
                             &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                             (char *)this + 80);
    Microsoft::WRL::ComPtr<IDCompThumbnail>::operator=((__int64 *)this + 11, (__int64 *)this + 10);
LABEL_48:
    if ( SingleViewFromLayout >= 0 && v31 )
    {
      CDragVisual::_UpdateThumbnailRect(v24);
      if ( *((_BYTE *)this + 229) && *((_DWORD *)this + 29) == 4 )
        (*(void (__fastcall **)(_QWORD, char *, _QWORD, _QWORD))(**((_QWORD **)this + 11) + 40LL))(
          *((_QWORD *)this + 11),
          (char *)this + 192,
          0LL,
          0LL);
      (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 11) + 56LL))(*((_QWORD *)this + 11), 2LL);
      v28 = 1LL;
      if ( *((_DWORD *)this + 29) == 5 )
        v28 = 9LL;
      CDragVisual::_UpdateThumbnail(v24, 0LL, v28, 0LL);
    }
    goto LABEL_56;
  }
  WindowForView = *((_QWORD *)this + 17);
  if ( !WindowForView || !v6 )
    WindowForView = ApplicationViewHelpers::GetWindowForView(
                      (int (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))v35,
                      v12);
  *((_QWORD *)this + 16) = WindowForView;
  if ( !v6 )
  {
LABEL_43:
    if ( SingleViewFromLayout < 0 )
      goto LABEL_56;
    InternalGetWindowText(*((HWND *)this + 16), pString, 260);
    v24 = (CDragVisual *)((char *)this - 64);
    SetWindowTextW(*((HWND *)this + 15), pString);
    if ( *((_BYTE *)this + 224) && (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &DragVisual_AppChange_Info);
    goto LABEL_48;
  }
  v15 = 0;
  if ( *((_QWORD *)this + 17) )
  {
    v15 = 75497472;
    if ( *((_QWORD *)this + 16) )
    {
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      if ( IUnknown_QueryService(
             *((IUnknown **)this - 7),
             &IID_ISplashScreenIconicBitmap,
             &GUID_9cc99a99_3470_4985_8fed_1365cd80b8c4,
             &ppvOut) >= 0 )
        (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 24LL))(ppvOut, *((_QWORD *)this + 16));
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    }
  }
  v38 = 0LL;
  SingleViewFromLayout = (*(__int64 (__fastcall **)(ApplicationViewHelpers *, __int128 *))(*(_QWORD *)v35 + 104LL))(
                           v35,
                           &v38);
  if ( SingleViewFromLayout >= 0 )
  {
    if ( Geometry::CRect::IsEmpty((Geometry::CRect *)&v38) )
    {
      SingleViewFromLayout = -2147019873;
      goto LABEL_56;
    }
    v16 = DWORD2(v38);
    v17 = HIDWORD(v38);
    v18 = v38;
    v19 = DWORD1(v38);
    v20 = *((_DWORD *)this + 29) == 4;
    LODWORD(ppvOut) = DWORD2(v38) - v38;
    HIDWORD(ppvOut) = HIDWORD(v38) - DWORD1(v38);
    if ( !v20 && (v15 & 0x800000) == 0 )
    {
      v21 = *((_DWORD *)this + 62);
      v22 = (const struct Geometry::CRect *)*((unsigned int *)this + 58);
      v36[0] = DWORD2(v38) - v38;
      v36[1] = HIDWORD(v38) - DWORD1(v38);
      AppLayoutHelpers::GetDragVisualScaledSize(
        (CDragVisual *)((char *)this + 160),
        v22,
        v21,
        (enum DEVICE_SCALE_FACTOR)v36,
        (const struct tagSIZE *)&ppvOut,
        v30);
      v17 = HIDWORD(v38);
      v16 = DWORD2(v38);
      v19 = DWORD1(v38);
      v18 = v38;
    }
    ppvOut = 0LL;
    v23 = *((_QWORD *)this + 6);
    v33[0] = v16 - v18;
    v33[1] = v17 - v19;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 10);
    SingleViewFromLayout = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, enum DEVICE_SCALE_FACTOR *, _QWORD, GUID *, char *))(*(_QWORD *)v23 + 56LL))(
                             v23,
                             0LL,
                             *((_QWORD *)this + 16),
                             v15,
                             v33,
                             0LL,
                             &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                             (char *)this + 80);
    if ( SingleViewFromLayout >= 0 )
    {
      if ( *((_QWORD *)this + 11) )
        (*(void (__fastcall **)(_QWORD, __int128 *, _QWORD, _QWORD))(**((_QWORD **)this + 10) + 24LL))(
          *((_QWORD *)this + 10),
          &v38,
          0LL,
          0LL);
      else
        Microsoft::WRL::ComPtr<IDCompThumbnail>::operator=((__int64 *)this + 11, (__int64 *)this + 10);
      *((_OWORD *)this + 11) = v38;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    goto LABEL_43;
  }
LABEL_56:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(v37);
  return (unsigned int)SingleViewFromLayout;
}
