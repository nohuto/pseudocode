/*
 * XREFs of ??1CDCompAbstractThumbnail@@IEAA@XZ @ 0x18008E630
 * Callers:
 *     ??1CDCompAbstractThumbnail@@IEAA@XZ @ 0x18008E630 (--1CDCompAbstractThumbnail@@IEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180092FD0 (-Release@-$RuntimeClass@U-$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Microsoft@@@.c)
 *     ??_ECEmptyThumbnail@@UEAAPEAXI@Z @ 0x180094300 (--_ECEmptyThumbnail@@UEAAPEAXI@Z.c)
 *     ??_ECDCompCustomPaintThumbnail@@UEAAPEAXI@Z @ 0x1800966A0 (--_ECDCompCustomPaintThumbnail@@UEAAPEAXI@Z.c)
 *     ??_ECDCompWindowThumbnail@@UEAAPEAXI@Z @ 0x180096B90 (--_ECDCompWindowThumbnail@@UEAAPEAXI@Z.c)
 *     ??_ECSolidColorThumbnail@@UEAAPEAXI@Z @ 0x1800A6F50 (--_ECSolidColorThumbnail@@UEAAPEAXI@Z.c)
 *     ??1CDCompWindowThumbnail@@UEAA@XZ @ 0x1801BA5A8 (--1CDCompWindowThumbnail@@UEAA@XZ.c)
 *     ??1CDCompCustomPaintThumbnail@@UEAA@XZ @ 0x1801BA64C (--1CDCompCustomPaintThumbnail@@UEAA@XZ.c)
 *     ??1CAppLayoutThumbnail@@UEAA@XZ @ 0x1802443EC (--1CAppLayoutThumbnail@@UEAA@XZ.c)
 *     ??1CDCompDesktopThumbnail@@UEAA@XZ @ 0x1802444E0 (--1CDCompDesktopThumbnail@@UEAA@XZ.c)
 *     ??1CDCompVirtualDesktopThumbnail@@UEAA@XZ @ 0x180244578 (--1CDCompVirtualDesktopThumbnail@@UEAA@XZ.c)
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCDCompAbstractThumbnail@@UIVirtualDesktopThumbnail@@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180244850 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCDCompAbstractThumbnail@@UIVirtualDe.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1CDCompAbstractThumbnail@@IEAA@XZ @ 0x18008E630 (--1CDCompAbstractThumbnail@@IEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCDCompThumbnailBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800965E0 (-Release@-$RuntimeClass@U-$InterfaceList@VCDCompThumbnailBase@@VNil@Details@WRL@Microsoft@@@Deta.c)
 *     ??_ECSolidColorThumbnail@@UEAAPEAXI@Z @ 0x1800A6F50 (--_ECSolidColorThumbnail@@UEAAPEAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A7F34 (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??1CDCompWindowThumbnail@@UEAA@XZ @ 0x1801BA5A8 (--1CDCompWindowThumbnail@@UEAA@XZ.c)
 *     ??1CDCompCustomPaintThumbnail@@UEAA@XZ @ 0x1801BA64C (--1CDCompCustomPaintThumbnail@@UEAA@XZ.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

void __fastcall CDCompAbstractThumbnail::~CDCompAbstractThumbnail(CDCompAbstractThumbnail *this, volatile int *a2)
{
  __int64 v2; // rbp
  CDCompAbstractThumbnail *v3; // rbx
  _QWORD **v4; // rbp
  __int64 (__fastcall *v5)(CDCompThumbnailBase *, struct IDCompThumbnailChild *); // rdi
  __int64 v6; // rax
  __int64 (__fastcall *v7)(CDCompAbstractThumbnail *, struct IDCompositionVisual **); // rdi
  int v8; // eax
  int v9; // eax
  __int64 v10; // rsi
  __int64 v11; // rax
  __int64 (__fastcall *v12)(CDCompAbstractThumbnail *, struct IDCompositionVisual **); // rdi
  int v13; // eax
  int v14; // eax
  __int64 v15; // rbp
  void (__fastcall *v16)(CSwitchThumbnailDeviceManager *__hidden, bool); // rdi
  __int64 v17; // rsi
  __int64 v18; // rsi
  HTHUMBNAIL *v19; // rdi
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rbx
  void *v22; // rcx
  __int64 v23; // rsi
  __int64 v24; // rsi
  __int64 v25; // rsi
  __int64 v26; // rsi
  __int64 v27; // rsi
  __int64 v28; // rsi
  __int64 v29; // rsi
  __int64 v30; // rsi
  __int64 v31; // rsi
  _DWORD *v32; // rdi
  __int64 (__fastcall *v33)(CDCompAbstractThumbnail *); // rsi
  void *(__fastcall *v34)(CDCompWindowThumbnail *__hidden, unsigned int); // rsi
  __int64 v35; // rsi
  __int64 v36; // rsi
  __int64 v37; // rsi
  __int64 v38; // rsi
  __int64 v39; // rsi
  __int64 v40; // rsi
  __int64 v41; // rsi
  __int64 v42; // rsi
  __int64 v43; // rsi
  __int64 v44; // rsi
  __int64 v45; // rsi
  __int64 v46; // rsi
  __int64 v47; // rsi
  __int64 v48; // rsi
  __int64 v49; // rsi
  __int64 v50; // rsi
  __int64 v51; // rsi
  __int64 v52; // rsi
  __int64 v53; // rsi
  __int64 v54; // rsi
  __int64 v55; // rsi
  __int64 v56; // rsi
  __int64 v57; // rsi
  __int64 v58; // rsi
  __int64 v59; // rsi
  __int64 v60; // rsi
  __int64 v61; // rsi
  __int64 v62; // rsi
  __int64 v63; // rsi
  __int64 v64; // rsi
  __int64 v65; // rsi
  __int64 v66; // rsi
  __int64 v67; // rsi
  __int64 v68; // rsi
  __int64 v69; // rsi
  __int64 v70; // rsi
  __int64 v71; // rsi
  __int64 v72; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v75; // [rsp+58h] [rbp+10h] BYREF
  __int64 v76; // [rsp+60h] [rbp+18h] BYREF

  v2 = *((_QWORD *)this + 1);
  *(_QWORD *)this = &CDCompAbstractThumbnail::`vftable';
  *((_QWORD *)this + 2) = &CDCompAbstractThumbnail::`vftable'{for `IDCompThumbnail'};
  *((_QWORD *)this + 3) = &CDCompAbstractThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil>,1,0>'};
  v3 = this;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 144LL))(v2);
  v4 = (_QWORD **)*((_QWORD *)v3 + 56);
  if ( v4 )
  {
    v5 = (__int64 (__fastcall *)(CDCompThumbnailBase *, struct IDCompThumbnailChild *))(*v4)[4];
    if ( (char *)v5 == (char *)CDCompAbstractThumbnail::RemoveVisual )
    {
      v6 = *((_QWORD *)v3 + 3);
      v75 = 0LL;
      v7 = *(__int64 (__fastcall **)(CDCompAbstractThumbnail *, struct IDCompositionVisual **))(v6 + 24);
      if ( v7 == CDCompAbstractThumbnail::GetClippingVisual )
        v8 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v3 + 17))(
               *((_QWORD *)v3 + 17),
               &GUID_4d93059d_097b_4651_9a60_f0f25116e2f3,
               &v75);
      else
        v8 = v7((CDCompAbstractThumbnail *)((char *)v3 + 24), (struct IDCompositionVisual **)&v75);
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0xB8,
          (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
          (const char *)(unsigned int)v8);
        Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v75);
        goto LABEL_26;
      }
      v9 = (*(__int64 (__fastcall **)(_QWORD *, __int64))(*v4[18] + 136LL))(v4[18], v75);
      if ( v9 < 0 )
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0xB9,
          (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
          (const char *)(unsigned int)v9);
      v10 = v75;
      if ( v75 )
      {
        v75 = 0LL;
LABEL_14:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
    }
    else if ( v5 == CDCompThumbnailBase::RemoveVisual )
    {
      v11 = *((_QWORD *)v3 + 3);
      v76 = 0LL;
      v12 = *(__int64 (__fastcall **)(CDCompAbstractThumbnail *, struct IDCompositionVisual **))(v11 + 24);
      if ( v12 == CDCompAbstractThumbnail::GetClippingVisual )
        v13 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v3 + 17))(
                *((_QWORD *)v3 + 17),
                &GUID_4d93059d_097b_4651_9a60_f0f25116e2f3,
                &v76);
      else
        v13 = v12((CDCompAbstractThumbnail *)((char *)v3 + 24), (struct IDCompositionVisual **)&v76);
      if ( v13 >= 0 )
      {
        v14 = (*(__int64 (__fastcall **)(_QWORD *, __int64))(*v4[1] + 136LL))(v4[1], v76);
        if ( v14 < 0 )
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x37,
            (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
            (const char *)(unsigned int)v14);
        v10 = v76;
        if ( v76 )
        {
          v76 = 0LL;
          goto LABEL_14;
        }
      }
      else
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x36,
          (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
          (const char *)(unsigned int)v13);
        Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v76);
      }
    }
    else
    {
      v5(*((CDCompThumbnailBase **)v3 + 56), (CDCompAbstractThumbnail *)((char *)v3 + 24));
    }
  }
LABEL_26:
  v15 = *((_QWORD *)v3 + 55);
  if ( v15 )
  {
    v16 = *(void (__fastcall **)(CSwitchThumbnailDeviceManager *__hidden, bool))(*(_QWORD *)v15 + 40LL);
    if ( v16 == CSwitchThumbnailDeviceManager::CommitIfNotBatched )
    {
      if ( !*(_DWORD *)(v15 + 116) )
      {
        v17 = *(_QWORD *)(v15 + 16);
        if ( v17 )
        {
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v17 + 24LL))(*(_QWORD *)(v15 + 16));
          a2 = 0LL;
          v18 = 0LL;
          *(GUID *)(v15 + 128) = GUID_NULL;
          v19 = *(HTHUMBNAIL **)(v15 + 80);
          v20 = (unsigned __int64)(8LL * *(_QWORD *)(v15 + 88) + 7) >> 3;
          if ( v19 > &v19[*(_QWORD *)(v15 + 88)] )
            v20 = 0LL;
          if ( v20 )
          {
            v21 = v20;
            do
            {
              DwmUnregisterThumbnail(*v19);
              ++v18;
              ++v19;
            }
            while ( v18 != v21 );
            v3 = this;
            a2 = 0LL;
          }
          v22 = *(void **)(v15 + 80);
          if ( v22 )
          {
            CoTaskMemFree(v22);
            a2 = 0LL;
            *(_QWORD *)(v15 + 80) = 0LL;
          }
          *(_QWORD *)(v15 + 88) = 0LL;
          *(_QWORD *)(v15 + 104) = 0LL;
        }
      }
    }
    else
    {
      v16(*((CSwitchThumbnailDeviceManager **)v3 + 55), 0);
    }
  }
  v23 = *((_QWORD *)v3 + 65);
  if ( v23 )
  {
    *((_QWORD *)v3 + 65) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  }
  v24 = *((_QWORD *)v3 + 64);
  if ( v24 )
  {
    *((_QWORD *)v3 + 64) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
  }
  v25 = *((_QWORD *)v3 + 63);
  if ( v25 )
  {
    *((_QWORD *)v3 + 63) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
  }
  v26 = *((_QWORD *)v3 + 62);
  if ( v26 )
  {
    *((_QWORD *)v3 + 62) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
  }
  v27 = *((_QWORD *)v3 + 61);
  if ( v27 )
  {
    *((_QWORD *)v3 + 61) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
  }
  v28 = *((_QWORD *)v3 + 60);
  if ( v28 )
  {
    *((_QWORD *)v3 + 60) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
  }
  v29 = *((_QWORD *)v3 + 59);
  if ( v29 )
  {
    *((_QWORD *)v3 + 59) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
  }
  v30 = *((_QWORD *)v3 + 58);
  if ( v30 )
  {
    *((_QWORD *)v3 + 58) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
  }
  v31 = *((_QWORD *)v3 + 57);
  if ( v31 )
  {
    *((_QWORD *)v3 + 57) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
  }
  v32 = (_DWORD *)*((_QWORD *)v3 + 56);
  if ( v32 )
  {
    *((_QWORD *)v3 + 56) = 0LL;
    v33 = *(__int64 (__fastcall **)(CDCompAbstractThumbnail *))(*(_QWORD *)v32 + 16LL);
    if ( v33 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    {
      if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(v32 + 143), a2) )
      {
        v34 = *(void *(__fastcall **)(CDCompWindowThumbnail *__hidden, unsigned int))(*(_QWORD *)v32 + 56LL);
        if ( v34 == CEmptyThumbnail::`vector deleting destructor' )
        {
          v32[143] = -1073741823;
          CDCompAbstractThumbnail::~CDCompAbstractThumbnail((CDCompAbstractThumbnail *)v32);
          operator delete(v32);
        }
        else if ( v34 == CDCompCustomPaintThumbnail::`vector deleting destructor' )
        {
          CDCompCustomPaintThumbnail::~CDCompCustomPaintThumbnail((CDCompCustomPaintThumbnail *)v32);
          operator delete(v32);
        }
        else if ( v34 == CDCompWindowThumbnail::`vector deleting destructor' )
        {
          CDCompWindowThumbnail::~CDCompWindowThumbnail((CDCompWindowThumbnail *)v32);
          operator delete(v32);
        }
        else if ( v34 == CSolidColorThumbnail::`vector deleting destructor' )
        {
          CSolidColorThumbnail::`vector deleting destructor'((CSolidColorThumbnail *)v32, 1u);
        }
        else
        {
          v34((CDCompWindowThumbnail *)v32, 1u);
        }
        if ( Microsoft::WRL::Details::ModuleBase::module_ )
          (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                               + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
      }
    }
    else if ( (char *)v33 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompThumbnailBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    {
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompThumbnailBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v32);
    }
    else
    {
      v33((CDCompAbstractThumbnail *)v32);
    }
  }
  v35 = *((_QWORD *)v3 + 55);
  if ( v35 )
  {
    *((_QWORD *)v3 + 55) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
  }
  Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease((char *)v3 + 432);
  v36 = *((_QWORD *)v3 + 52);
  if ( v36 )
  {
    *((_QWORD *)v3 + 52) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
  }
  v37 = *((_QWORD *)v3 + 51);
  if ( v37 )
  {
    *((_QWORD *)v3 + 51) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
  }
  v38 = *((_QWORD *)v3 + 50);
  if ( v38 )
  {
    *((_QWORD *)v3 + 50) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 16LL))(v38);
  }
  v39 = *((_QWORD *)v3 + 49);
  if ( v39 )
  {
    *((_QWORD *)v3 + 49) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
  }
  v40 = *((_QWORD *)v3 + 48);
  if ( v40 )
  {
    *((_QWORD *)v3 + 48) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 16LL))(v40);
  }
  v41 = *((_QWORD *)v3 + 47);
  if ( v41 )
  {
    *((_QWORD *)v3 + 47) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 16LL))(v41);
  }
  v42 = *((_QWORD *)v3 + 46);
  if ( v42 )
  {
    *((_QWORD *)v3 + 46) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
  }
  v43 = *((_QWORD *)v3 + 45);
  if ( v43 )
  {
    *((_QWORD *)v3 + 45) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
  }
  v44 = *((_QWORD *)v3 + 44);
  if ( v44 )
  {
    *((_QWORD *)v3 + 44) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
  }
  v45 = *((_QWORD *)v3 + 43);
  if ( v45 )
  {
    *((_QWORD *)v3 + 43) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 16LL))(v45);
  }
  v46 = *((_QWORD *)v3 + 37);
  if ( v46 )
  {
    *((_QWORD *)v3 + 37) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v46 + 16LL))(v46);
  }
  v47 = *((_QWORD *)v3 + 36);
  if ( v47 )
  {
    *((_QWORD *)v3 + 36) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v47 + 16LL))(v47);
  }
  v48 = *((_QWORD *)v3 + 35);
  if ( v48 )
  {
    *((_QWORD *)v3 + 35) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 16LL))(v48);
  }
  v49 = *((_QWORD *)v3 + 34);
  if ( v49 )
  {
    *((_QWORD *)v3 + 34) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 16LL))(v49);
  }
  v50 = *((_QWORD *)v3 + 33);
  if ( v50 )
  {
    *((_QWORD *)v3 + 33) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v50 + 16LL))(v50);
  }
  v51 = *((_QWORD *)v3 + 32);
  if ( v51 )
  {
    *((_QWORD *)v3 + 32) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL))(v51);
  }
  v52 = *((_QWORD *)v3 + 31);
  if ( v52 )
  {
    *((_QWORD *)v3 + 31) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v52 + 16LL))(v52);
  }
  v53 = *((_QWORD *)v3 + 30);
  if ( v53 )
  {
    *((_QWORD *)v3 + 30) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 16LL))(v53);
  }
  v54 = *((_QWORD *)v3 + 29);
  if ( v54 )
  {
    *((_QWORD *)v3 + 29) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v54 + 16LL))(v54);
  }
  v55 = *((_QWORD *)v3 + 28);
  if ( v55 )
  {
    *((_QWORD *)v3 + 28) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v55 + 16LL))(v55);
  }
  v56 = *((_QWORD *)v3 + 22);
  if ( v56 )
  {
    *((_QWORD *)v3 + 22) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v56 + 16LL))(v56);
  }
  v57 = *((_QWORD *)v3 + 21);
  if ( v57 )
  {
    *((_QWORD *)v3 + 21) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v57 + 16LL))(v57);
  }
  v58 = *((_QWORD *)v3 + 20);
  if ( v58 )
  {
    *((_QWORD *)v3 + 20) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v58 + 16LL))(v58);
  }
  v59 = *((_QWORD *)v3 + 19);
  if ( v59 )
  {
    *((_QWORD *)v3 + 19) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v59 + 16LL))(v59);
  }
  v60 = *((_QWORD *)v3 + 18);
  if ( v60 )
  {
    *((_QWORD *)v3 + 18) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v60 + 16LL))(v60);
  }
  v61 = *((_QWORD *)v3 + 17);
  if ( v61 )
  {
    *((_QWORD *)v3 + 17) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v61 + 16LL))(v61);
  }
  v62 = *((_QWORD *)v3 + 16);
  if ( v62 )
  {
    *((_QWORD *)v3 + 16) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v62 + 16LL))(v62);
  }
  v63 = *((_QWORD *)v3 + 15);
  if ( v63 )
  {
    *((_QWORD *)v3 + 15) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v63 + 16LL))(v63);
  }
  v64 = *((_QWORD *)v3 + 14);
  if ( v64 )
  {
    *((_QWORD *)v3 + 14) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v64 + 16LL))(v64);
  }
  v65 = *((_QWORD *)v3 + 13);
  if ( v65 )
  {
    *((_QWORD *)v3 + 13) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v65 + 16LL))(v65);
  }
  v66 = *((_QWORD *)v3 + 12);
  if ( v66 )
  {
    *((_QWORD *)v3 + 12) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v66 + 16LL))(v66);
  }
  v67 = *((_QWORD *)v3 + 11);
  if ( v67 )
  {
    *((_QWORD *)v3 + 11) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v67 + 16LL))(v67);
  }
  v68 = *((_QWORD *)v3 + 10);
  if ( v68 )
  {
    *((_QWORD *)v3 + 10) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v68 + 16LL))(v68);
  }
  v69 = *((_QWORD *)v3 + 9);
  if ( v69 )
  {
    *((_QWORD *)v3 + 9) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v69 + 16LL))(v69);
  }
  v70 = *((_QWORD *)v3 + 8);
  if ( v70 )
  {
    *((_QWORD *)v3 + 8) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v70 + 16LL))(v70);
  }
  v71 = *((_QWORD *)v3 + 7);
  if ( v71 )
  {
    *((_QWORD *)v3 + 7) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v71 + 16LL))(v71);
  }
  v72 = *((_QWORD *)v3 + 1);
  if ( v72 )
  {
    *((_QWORD *)v3 + 1) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v72 + 16LL))(v72);
  }
}
