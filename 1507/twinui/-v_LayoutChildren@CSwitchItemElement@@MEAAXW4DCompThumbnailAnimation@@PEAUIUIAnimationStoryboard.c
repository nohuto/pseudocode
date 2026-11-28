/*
 * XREFs of ?v_LayoutChildren@CSwitchItemElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18008C530
 * Callers:
 *     ?Show@CSwitchItemElement@@UEAAXXZ @ 0x18008C380 (-Show@CSwitchItemElement@@UEAAXXZ.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180090890 (-SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ??_ECSwitchThumbnailFactory@@UEAAPEAXI@Z @ 0x1800935C0 (--_ECSwitchThumbnailFactory@@UEAAPEAXI@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     GetLocaleInfoW_0 @ 0x18013C532 (GetLocaleInfoW_0.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

void __fastcall CSwitchItemElement::v_LayoutChildren(__int64 a1, unsigned int a2, __int64 a3)
{
  _QWORD *v3; // rbx
  volatile int *v7; // rdx
  void (__fastcall *v8)(CSwitchThumbnailFactory *__hidden, const struct _GUID *); // rdi
  __int64 v9; // rsi
  void (__fastcall *v10)(CSwitchThumbnailDeviceManager *__hidden, const struct _GUID *); // rdi
  __int64 v11; // r14
  __int64 v12; // rdx
  __int64 (__fastcall *v13)(CSwitchThumbnailFactory *); // rdi
  void *(__fastcall *v14)(CSwitchThumbnailFactory *__hidden, unsigned int); // rdi
  int v15; // edx
  __int64 v16; // rdi
  void (__fastcall *v17)(__int64, __int128 *, _QWORD, __int64); // rsi
  __int64 v18; // rdi
  int v19; // edx
  void (__fastcall *v20)(__int64, __int128 *, _QWORD, _QWORD); // rsi
  int v21; // esi
  int v22; // r9d
  int v23; // edx
  int v24; // r14d
  int v25; // r12d
  int v26; // r13d
  int v27; // r8d
  int v28; // ecx
  int v29; // eax
  int v30; // edx
  bool v31; // zf
  unsigned int v32; // edx
  int v33; // r12d
  int v34; // r9d
  __int64 v35; // rax
  int v36; // edi
  int v37; // eax
  int v38; // r8d
  int v39; // eax
  int v40; // r12d
  int v41; // esi
  unsigned int v42; // edi
  int v43; // esi
  LANGID ThreadUILanguage; // ax
  int v45; // edx
  CMultitaskingViewElementBase **v46; // rsi
  void (__fastcall *v47)(CMultitaskingViewElementBase **, const struct Geometry::CRect *); // rdi
  __int64 *v48; // r12
  __int64 v49; // rsi
  __int64 v50; // rsi
  __int64 v51; // r13
  __int64 v52; // rsi
  int v53; // eax
  __int64 v54; // rdi
  __int64 v55; // r12
  __int64 v56; // rdi
  void (__fastcall *v57)(_QWORD, __int128 *, _QWORD, _QWORD); // rsi
  CMultitaskingViewElementBase **v58; // rsi
  void (__fastcall *v59)(CMultitaskingViewElementBase **, const struct Geometry::CRect *); // rdi
  __int64 v60; // [rsp+38h] [rbp-D0h] BYREF
  int LCData; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v62; // [rsp+58h] [rbp-B0h]
  int v63; // [rsp+68h] [rbp-A0h]
  __int128 v64; // [rsp+78h] [rbp-90h] BYREF
  __int128 v65; // [rsp+88h] [rbp-80h]
  __int128 v66; // [rsp+98h] [rbp-70h]
  __int128 v67; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v68; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v69; // [rsp+C8h] [rbp-40h] BYREF
  int v70; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v71; // [rsp+DCh] [rbp-2Ch]
  __int64 v72; // [rsp+E4h] [rbp-24h]
  __int64 v73; // [rsp+ECh] [rbp-1Ch]
  __int64 v74; // [rsp+F4h] [rbp-14h]
  int v75; // [rsp+FCh] [rbp-Ch]
  wil::details::in1diag3 *retaddr; // [rsp+150h] [rbp+48h]

  v3 = *(_QWORD **)(a1 + 552);
  if ( v3 )
  {
    (*(void (__fastcall **)(_QWORD *))(*v3 + 8LL))(v3);
    (*(void (__fastcall **)(_QWORD *))(*v3 + 8LL))(v3);
    v8 = *(void (__fastcall **)(CSwitchThumbnailFactory *__hidden, const struct _GUID *))(*v3 + 24LL);
    if ( v8 == CSwitchThumbnailFactory::BeginUpdates )
    {
      v9 = v3[4];
      v10 = *(void (__fastcall **)(CSwitchThumbnailDeviceManager *__hidden, const struct _GUID *))(*(_QWORD *)v9 + 24LL);
      if ( v10 == CSwitchThumbnailDeviceManager::BeginUpdates )
      {
        if ( ++*(_DWORD *)(v9 + 116) == 1 )
        {
          v11 = *(_QWORD *)(v9 + 16);
          if ( v11 )
          {
            if ( *(_QWORD *)(v9 + 24) )
            {
              v70 = 0;
              v71 = 0LL;
              v72 = 0LL;
              v73 = 0LL;
              v74 = 0LL;
              v75 = 0;
              (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v11 + 40LL))(v11, &v70);
              *(double *)(v9 + 120) = (double)SHIDWORD(v74) / (double)SHIDWORD(v73);
              (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(v9 + 24) + 72LL))(
                *(_QWORD *)(v9 + 24),
                v12,
                0LL);
            }
          }
        }
      }
      else
      {
        v10((CSwitchThumbnailDeviceManager *)v3[4], &GUID_NULL);
      }
    }
    else
    {
      v8((CSwitchThumbnailFactory *)v3, &GUID_NULL);
    }
    v13 = *(__int64 (__fastcall **)(CSwitchThumbnailFactory *))(*v3 + 16LL);
    if ( v13 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISwitchThumbnailFactory,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    {
      if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)((char *)v3 + 12), v7) )
      {
        v14 = *(void *(__fastcall **)(CSwitchThumbnailFactory *__hidden, unsigned int))(*v3 + 128LL);
        if ( v14 == CSwitchThumbnailFactory::`vector deleting destructor' )
          CSwitchThumbnailFactory::`vector deleting destructor'((CSwitchThumbnailFactory *)v3, 1u);
        else
          v14((CSwitchThumbnailFactory *)v3, 1u);
        if ( Microsoft::WRL::Details::ModuleBase::module_ )
          (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                               + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
      }
    }
    else
    {
      v13((CSwitchThumbnailFactory *)v3);
    }
  }
  v15 = *(_DWORD *)(a1 + 52);
  v16 = *(_QWORD *)(a1 + 80);
  LODWORD(v64) = *(_DWORD *)(a1 + 48);
  DWORD2(v64) = v64 + 1;
  DWORD1(v64) = v15;
  HIDWORD(v64) = v15 + 1;
  v17 = *(void (__fastcall **)(__int64, __int128 *, _QWORD, __int64))(*(_QWORD *)v16 + 24LL);
  if ( (char *)v17 == (char *)CDCompAbstractThumbnail::SetRect )
    CDCompAbstractThumbnail::SetRect(v16, &v64, a2, a3);
  else
    v17(v16, &v64, a2, a3);
  v18 = *(_QWORD *)(a1 + 608);
  v19 = *(_DWORD *)(a1 + 56) - *(_DWORD *)(a1 + 48);
  HIDWORD(v64) = *(_DWORD *)(a1 + 60) - *(_DWORD *)(a1 + 52);
  DWORD2(v64) = v19;
  *(_QWORD *)&v64 = 0LL;
  v20 = *(void (__fastcall **)(__int64, __int128 *, _QWORD, _QWORD))(*(_QWORD *)v18 + 24LL);
  if ( (char *)v20 == (char *)CDCompAbstractThumbnail::SetRect )
    CDCompAbstractThumbnail::SetRect(v18, &v64, 0LL, 0LL);
  else
    v20(v18, &v64, 0LL, 0LL);
  v21 = *(_DWORD *)(a1 + 352);
  v22 = *(_DWORD *)(a1 + 60) - *(_DWORD *)(a1 + 52) - *(_DWORD *)(a1 + 364);
  v23 = *(_DWORD *)(a1 + 324);
  DWORD1(v64) = *(_DWORD *)(a1 + 360);
  v67 = 0LL;
  v68 = 0uLL;
  v69 = 0uLL;
  v24 = *(_DWORD *)(a1 + 56) - *(_DWORD *)(a1 + 48);
  v25 = v24 - *(_DWORD *)(a1 + 356);
  *((_QWORD *)&v64 + 1) = __PAIR64__(v22, v25);
  v26 = v25 - *(_DWORD *)(a1 + 412);
  LODWORD(v64) = v21;
  v27 = v26 - *(_DWORD *)(a1 + 424);
  v66 = v64;
  DWORD1(v66) = *(_DWORD *)(a1 + 416) + DWORD1(v64);
  v28 = *(_DWORD *)(a1 + 428) + DWORD1(v66);
  v65 = v64;
  v29 = v25;
  HIDWORD(v66) = v28;
  v30 = *(_DWORD *)(a1 + 376) + DWORD1(v64) + v23;
  DWORD1(v65) = *(_DWORD *)(a1 + 376) + DWORD1(v64);
  v31 = *(_QWORD *)(a1 + 584) == 0LL;
  HIDWORD(v65) = v30;
  if ( !v31 )
    v29 = v27;
  LCData = v21;
  v32 = *(_DWORD *)(a1 + 380) + v30;
  v33 = v25 - v21;
  v34 = v22 - v32;
  DWORD2(v65) = v29;
  v35 = *(_QWORD *)(a1 + 640);
  DWORD2(v66) = v26;
  v63 = v27;
  LODWORD(v66) = v27;
  v62 = v32;
  v60 = v35;
  if ( (double)(int)v35 / (double)SHIDWORD(v35) < (double)v33 / (double)v34 )
  {
    v38 = HIDWORD(v60);
    if ( SHIDWORD(v60) >= v34 )
    {
      HIDWORD(v60) = v34;
      v39 = MulDiv(v34, v35, v38);
      v32 = v62;
      v36 = v39;
      LODWORD(v60) = v39;
      goto LABEL_32;
    }
LABEL_31:
    v60 = v35;
    v36 = v35;
    goto LABEL_32;
  }
  if ( (int)v35 < v33 )
    goto LABEL_31;
  LODWORD(v60) = v33;
  v36 = v33;
  v37 = MulDiv(v33, SHIDWORD(v35), v35);
  v32 = v62;
  HIDWORD(v60) = v37;
LABEL_32:
  v40 = v33 - v36;
  v41 = v36 + v21;
  HIDWORD(v64) = v32 + HIDWORD(v60);
  v42 = v40 / 2 + LCData;
  v43 = v40 / 2 + v41;
  *(_QWORD *)&v64 = __PAIR64__(v32, v42);
  DWORD2(v64) = v43;
  ThreadUILanguage = GetThreadUILanguage();
  if ( GetLocaleInfoW_0(ThreadUILanguage, 0x20000070u, (LPWSTR)&LCData, 2) > 0 && LCData == 1 )
  {
    LODWORD(v66) = v24 - v26;
    DWORD2(v66) = v24 - v63;
    LODWORD(v64) = v24 - v43;
    v45 = v24 - v65;
    LODWORD(v65) = v24 - DWORD2(v65);
    DWORD2(v65) = v45;
    DWORD2(v64) = v24 - v42;
  }
  v46 = *(CMultitaskingViewElementBase ***)(a1 + 584);
  v68 = v66;
  v69 = v64;
  v67 = v65;
  if ( v46 )
  {
    v47 = (void (__fastcall *)(CMultitaskingViewElementBase **, const struct Geometry::CRect *))*((_QWORD *)*v46 + 13);
    if ( v47 == CMultitaskingViewElementBase::SetPosition )
      (*((void (__fastcall **)(CMultitaskingViewElementBase **, __int128 *, _QWORD, _QWORD))*v46 + 63))(
        v46,
        &v68,
        0LL,
        0LL);
    else
      v47(v46, (const struct Geometry::CRect *)&v68);
  }
  if ( *(_QWORD *)(a1 + 616) != __PAIR64__(HIDWORD(v67) - DWORD1(v67), DWORD2(v67) - (int)v67) )
  {
    v48 = (__int64 *)(a1 + 600);
    LODWORD(v60) = DWORD2(v67) - v67;
    v49 = *(_QWORD *)(a1 + 600);
    HIDWORD(v60) = HIDWORD(v67) - DWORD1(v67);
    if ( v49 )
    {
      *v48 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 16LL))(v49);
    }
    v50 = *v48;
    v51 = *(_QWORD *)(a1 + 552);
    if ( *v48 )
    {
      *v48 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v50 + 16LL))(v50);
    }
    v52 = v60;
    v53 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, GUID *, __int64))(*(_QWORD *)v51 + 64LL))(
            v51,
            *(_QWORD *)(a1 + 80),
            v60,
            1LL,
            &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
            a1 + 600);
    if ( v53 >= 0 )
    {
      v54 = *(_QWORD *)(a1 + 552);
      if ( v54 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v54 + 8LL))(*(_QWORD *)(a1 + 552));
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v54 + 8LL))(v54);
        (*(void (__fastcall **)(__int64, GUID *))(*(_QWORD *)v54 + 24LL))(v54, &GUID_NULL);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v54 + 16LL))(v54);
      }
      v55 = *v48;
      if ( v55 )
      {
        v60 = a1;
        (*(void (__fastcall **)(__int64, __int64 (__fastcall *)(struct ID2D1DeviceContext *), __int64 *))(*(_QWORD *)v55 + 80LL))(
          v55,
          LambdaCustomPaintProc<_lambda_5e374b5271d84341527b3ce16e5319fe_,ID2D1DeviceContext *>,
          &v60);
      }
      if ( v54 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v54 + 32LL))(v54, 0LL);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v54 + 16LL))(v54);
      }
      *(_QWORD *)(a1 + 616) = v52;
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x1AA,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\switchitemelement.cpp",
        (const char *)(unsigned int)v53);
    }
  }
  v56 = *(_QWORD *)(a1 + 600);
  if ( v56 )
  {
    v57 = *(void (__fastcall **)(_QWORD, __int128 *, _QWORD, _QWORD))(*(_QWORD *)v56 + 24LL);
    if ( (char *)v57 == (char *)CDCompAbstractThumbnail::SetRect )
      CDCompAbstractThumbnail::SetRect(*(_QWORD *)(a1 + 600), &v67, 0LL, 0LL);
    else
      v57(*(_QWORD *)(a1 + 600), &v67, 0LL, 0LL);
  }
  v58 = *(CMultitaskingViewElementBase ***)(a1 + 592);
  if ( v58 )
  {
    v59 = (void (__fastcall *)(CMultitaskingViewElementBase **, const struct Geometry::CRect *))*((_QWORD *)*v58 + 13);
    if ( v59 == CMultitaskingViewElementBase::SetPosition )
      (*((void (__fastcall **)(CMultitaskingViewElementBase **, __int128 *, _QWORD, _QWORD))*v58 + 63))(
        v58,
        &v69,
        0LL,
        0LL);
    else
      v59(v58, (const struct Geometry::CRect *)&v69);
  }
  if ( v3 )
  {
    (*(void (__fastcall **)(_QWORD *, _QWORD))(*v3 + 32LL))(v3, 0LL);
    (*(void (__fastcall **)(_QWORD *))(*v3 + 16LL))(v3);
  }
}
