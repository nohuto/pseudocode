/*
 * XREFs of ?ParseDisplayName@CAppsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x18002DB10
 * Callers:
 *     ?Update@CAppsFolder@@UEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z @ 0x180281300 (-Update@CAppsFolder@@UEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AreImmersiveShortcutsDisabled@@YA_NXZ @ 0x18002B578 (-AreImmersiveShortcutsDisabled@@YA_NXZ.c)
 *     ?GetAttributesOf@CAppsFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18002D620 (-GetAttributesOf@CAppsFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?Instance@CLauncherTelemetry@@KAPEAV1@XZ @ 0x18002EB90 (-Instance@CLauncherTelemetry@@KAPEAV1@XZ.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x18002EC20 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?s_CreateItemID@?$CItemIDFactory@UAPPITEM@@$0FDFAFAEB@@@SAJPEFBUAPPITEM@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x18002F4B0 (-s_CreateItemID@-$CItemIDFactory@UAPPITEM@@$0FDFAFAEB@@@SAJPEFBUAPPITEM@@PEAUIPropertyStore@@PEA.c)
 *     Template_z @ 0x18002F624 (Template_z.c)
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ChainInterfaces@UISubGroupCategorySortData@GridGrouping@@UISubGroupSortData@2@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@V4567@@23@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18002FDE0 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$ChainInterfaces@UISubGroupCategory.c)
 *     ??_G?$CTaskWrapper@V_lambda_c87ef28f62fbb77e5de848c7f439d71b_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180033660 (--_G-$CTaskWrapper@V_lambda_c87ef28f62fbb77e5de848c7f439d71b_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18003D2B0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x180051148 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ??_G?$CTaskWrapper@V_lambda_6e6de6877d08971766f2d1283feebc0c_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180071CE0 (--_G-$CTaskWrapper@V_lambda_6e6de6877d08971766f2d1283feebc0c_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ??_E?$CTaskWrapper@V_lambda_a6f4631c6f1df84291af4378e9d699a8_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180097570 (--_E-$CTaskWrapper@V_lambda_a6f4631c6f1df84291af4378e9d699a8_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ??_ECRemoteTask@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1800E6D60 (--_ECRemoteTask@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$CTaskWrapper@V_lambda_bcb80419a2ba66f283e856440601b9ea_@@@ComTaskPool@Internal@Windows@@UEAA@XZ @ 0x1801B9778 (--1-$CTaskWrapper@V_lambda_bcb80419a2ba66f283e856440601b9ea_@@@ComTaskPool@Internal@Windows@@UEA.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?_CreateSimpleItemID@CAppsFolder@@AEAAJPEBG0PEAPEAU_ITEMID_CHILD@@@Z @ 0x18028148C (-_CreateSimpleItemID@CAppsFolder@@AEAAJPEBG0PEAPEAU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CAppsFolder::ParseDisplayName(
        CAppsFolder *this,
        HWND a2,
        struct IBindCtx *a3,
        unsigned __int16 *a4,
        unsigned int *a5,
        struct _ITEMIDLIST_RELATIVE **a6,
        unsigned int *a7)
{
  CAppsFolder *v9; // r12
  unsigned __int64 CurrentThreadId; // rdi
  _QWORD *v11; // rcx
  signed __int64 *v12; // rbx
  signed __int64 v13; // rax
  int v14; // edi
  struct _ITEMID_CHILD *v15; // rsi
  int v16; // r14d
  int v17; // eax
  struct _ITEMIDLIST_RELATIVE **v18; // rcx
  int v19; // eax
  bool v20; // zf
  __int64 *v21; // r14
  __int64 v22; // rdi
  HRESULT Instance; // eax
  __int64 v24; // rdi
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  int v28; // r9d
  __int64 v29; // rdi
  wchar_t *v30; // rcx
  __int64 v31; // rdx
  int v32; // edi
  wchar_t v33; // ax
  wchar_t *v34; // rax
  wchar_t *v35; // r10
  __int64 v36; // rdx
  __int64 v37; // r8
  _WORD *v38; // rcx
  __int16 v39; // ax
  signed __int64 v40; // r10
  _WORD *v41; // rcx
  __int16 v42; // ax
  LPVOID *v43; // rbx
  DWORD v44; // r15d
  LPVOID *v45; // rax
  LPVOID *v46; // rdi
  struct Microsoft::WRL::Details::ModuleBase *v47; // r14
  __int64 *v48; // xmm1_8
  volatile int *v49; // rdx
  int v50; // r12d
  __int64 (__fastcall *v51)(Windows::Internal::ComTaskPool::CRemoteTask *); // rdi
  __int64 (__fastcall *v52)(); // rdi
  LPVOID v53; // r14
  LPVOID v54; // r14
  LPVOID v55; // r14
  int v56; // eax
  __int64 v57; // r9
  int v58; // eax
  __int64 v59; // r14
  int AttributesOf; // eax
  struct _ITEMIDLIST_RELATIVE *v61; // rax
  __int64 v62; // r14
  LPVOID *ppv; // [rsp+20h] [rbp-E0h]
  __int64 v65; // [rsp+28h] [rbp-D8h]
  char v66; // [rsp+30h] [rbp-D0h]
  __int64 v67; // [rsp+38h] [rbp-C8h] BYREF
  struct _ITEMID_CHILD *v68; // [rsp+40h] [rbp-C0h] BYREF
  int v69; // [rsp+48h] [rbp-B8h] BYREF
  int v70; // [rsp+4Ch] [rbp-B4h]
  __int64 v71; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD v72[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v73; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-98h] BYREF
  __int64 v75; // [rsp+70h] [rbp-90h] BYREF
  struct _ITEMIDLIST_RELATIVE **v76; // [rsp+78h] [rbp-88h]
  __int64 v77; // [rsp+80h] [rbp-80h]
  CAppsFolder *v78; // [rsp+88h] [rbp-78h]
  int v79; // [rsp+90h] [rbp-70h] BYREF
  const char *v80; // [rsp+98h] [rbp-68h]
  __int64 v81; // [rsp+A0h] [rbp-60h]
  char v82; // [rsp+A8h] [rbp-58h]
  _QWORD v83[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v84; // [rsp+C0h] [rbp-40h]
  DWORD v85; // [rsp+C8h] [rbp-38h]
  int *v86; // [rsp+D0h] [rbp-30h]
  __int128 v87; // [rsp+E0h] [rbp-20h]
  __int64 *v88; // [rsp+F0h] [rbp-10h]
  __int16 v89; // [rsp+F8h] [rbp-8h] BYREF
  unsigned __int16 *v90; // [rsp+100h] [rbp+0h]
  char v91[44]; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int16 v92[274]; // [rsp+13Ch] [rbp+3Ch] BYREF
  _WORD v93[72]; // [rsp+360h] [rbp+260h] BYREF
  _WORD v94[72]; // [rsp+3F0h] [rbp+2F0h] BYREF
  wchar_t Str[136]; // [rsp+480h] [rbp+380h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+5D8h] [rbp+4D8h]

  v76 = a6;
  v9 = this;
  v78 = this;
  v83[1] = CLauncherTelemetry::Instance();
  v82 = 0;
  v86 = &v79;
  v79 = 0;
  v80 = "AppsFolder_ParseDisplayName";
  v81 = 0LL;
  v83[0] = 0LL;
  v84 = 0LL;
  v85 = 0;
  CurrentThreadId = GetCurrentThreadId();
  v11 = (_QWORD *)wil::details::g_threadFailureCallbacks[CurrentThreadId % 0x14];
  v12 = &wil::details::g_threadFailureCallbacks[CurrentThreadId % 0x14];
  if ( v11 )
  {
    while ( *((_DWORD *)v11 + 2) != (_DWORD)CurrentThreadId )
    {
      v11 = (_QWORD *)v11[2];
      if ( !v11 )
        goto LABEL_4;
    }
  }
  else
  {
LABEL_4:
    v11 = malloc(0x18uLL);
    if ( v11 )
    {
      *v11 = 0LL;
      *((_DWORD *)v11 + 2) = CurrentThreadId;
      v11[2] = 0LL;
      _m_prefetchw(v12);
      do
      {
        v13 = *v12;
        v11[2] = *v12;
      }
      while ( v13 != _InterlockedCompareExchange64(v12, (signed __int64)v11, v13) );
    }
    else
    {
      v11 = 0LL;
    }
  }
  v83[0] = v11;
  if ( v11 )
  {
    v84 = *v11;
    *v11 = v83;
    v85 = GetCurrentThreadId();
  }
  if ( !a4 )
  {
    v14 = -2147024809;
    goto LABEL_134;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_z(v11, &AppsFolder_ParseDisplayName_Start, a4);
  *a6 = 0LL;
  v15 = 0LL;
  v68 = 0LL;
  v71 = 0LL;
  if ( !a3 )
    goto LABEL_26;
  if ( ((int (__fastcall *)(struct IBindCtx *, const wchar_t *, __int64 *))a3->GetObjectParam)(
         a3,
         L"File System Bind Data",
         &v73) >= 0 )
  {
    v16 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v73)(
            v73,
            &GUID_01e18d10_4d8b_11d2_855d_006008059367,
            &v71);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v73 + 16LL))(v73);
    if ( v16 >= 0 )
    {
      v17 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v71 + 32LL))(v71, v91);
      v14 = v17;
      if ( v17 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xCB,
          (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
          (const char *)(unsigned int)v17);
      if ( v14 < 0 )
        goto LABEL_129;
      v19 = CAppsFolder::_CreateSimpleItemID(v9, a4, v92, &v68);
      v14 = v19;
      if ( v19 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xD1,
          (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
          (const char *)(unsigned int)v19);
      v15 = v68;
      goto LABEL_123;
    }
  }
  if ( ((int (__fastcall *)(struct IBindCtx *, const wchar_t *, __int64 *))a3->GetObjectParam)(
         a3,
         L"BindApplicationAsFolder",
         &v75) >= 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v75 + 16LL))(v75);
    v70 = 2;
  }
  else
  {
LABEL_26:
    v70 = 0;
  }
  v20 = *((_QWORD *)v9 + 13) == 0LL;
  v21 = (__int64 *)((char *)v9 + 104);
  v15 = 0LL;
  v68 = 0LL;
  if ( !v20 )
    goto LABEL_34;
  v22 = *v21;
  if ( *v21 )
  {
    *v21 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
  }
  Instance = CoCreateInstance(
               &CLSID_StartMenuCacheAndAppResolver,
               0LL,
               3u,
               &GUID_02c5ccf3_805f_4654_a7b7_340a74335365,
               (LPVOID *)v9 + 13);
  v14 = Instance;
  if ( Instance < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x27D,
      (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
      (const char *)(unsigned int)Instance);
  if ( v14 >= 0 )
  {
LABEL_34:
    pv = 0LL;
    if ( wcsstr(a4, L"DefaultBrowser_NOPUBLISHERID!") != a4
      || (v66 = 1, ParseAppUserModelId(a4, 0LL, (unsigned __int16 **)&pv) < 0) )
    {
      v66 = 0;
    }
    v24 = *v21;
    v67 = 0LL;
    v14 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned __int16 *, GUID *, __int64 *))(*(_QWORD *)v24 + 32LL))(
            v24,
            1LL,
            a4,
            &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
            &v67);
    if ( v14 >= 0 )
      goto LABEL_114;
    if ( dword_18072F880 )
    {
      if ( dword_18072F880 != 1 )
        goto LABEL_113;
    }
    else
    {
      if ( IsOS(0x1Du) )
      {
        dword_18072F880 = 2;
        goto LABEL_113;
      }
      dword_18072F880 = 1;
    }
    if ( !AreImmersiveShortcutsDisabled(v26, v25, v27, v28) )
    {
LABEL_113:
      if ( v14 < 0 )
      {
LABEL_121:
        CoTaskMemFree(pv);
        v59 = v67;
        if ( v67 )
        {
          v67 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v59 + 16LL))(v59);
        }
LABEL_123:
        if ( v14 >= 0 )
        {
          if ( a7 )
          {
            AttributesOf = CAppsFolder::GetAttributesOf(v9, 1, &v68, a7);
            v14 = AttributesOf;
            if ( AttributesOf < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0xDF,
                (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
                (const char *)(unsigned int)AttributesOf);
          }
          if ( v14 >= 0 )
          {
            v18 = v76;
            v61 = v15;
            v15 = 0LL;
            *v76 = v61;
          }
        }
        goto LABEL_129;
      }
LABEL_114:
      if ( v66 )
      {
        v89 = 31;
        v90 = a4;
        v56 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, __int16 *))(*(_QWORD *)v67 + 48LL))(
                v67,
                &PKEY_AppUserModel_ID,
                &v89);
        v14 = v56;
        if ( v56 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x30F,
            (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
            (const char *)(unsigned int)v56);
      }
      if ( v14 >= 0 )
      {
        v57 = *((_QWORD *)v9 + 7);
        v72[1] = v70;
        v72[0] = 3;
        v58 = CItemIDFactory<APPITEM,1397772353>::s_CreateItemID(v72, v67, &v68, v57, ppv, v65);
        v14 = v58;
        if ( v58 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x314,
            (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
            (const char *)(unsigned int)v58);
        v15 = v68;
      }
      goto LABEL_121;
    }
    v29 = v67;
    if ( v67 )
    {
      v67 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
    }
    if ( v94 )
      v94[0] = 0;
    if ( v93 )
      v93[0] = 0;
    v30 = Str;
    v31 = 130LL;
    v32 = 0;
    while ( v31 != -2147483516 )
    {
      v33 = *(wchar_t *)((char *)v30 + (char *)a4 - (char *)Str);
      if ( !v33 )
        break;
      *v30++ = v33;
      if ( !--v31 )
      {
        --v30;
        v32 = -2147024774;
        break;
      }
    }
    *v30 = 0;
    if ( v32 < 0 || (v34 = wcsrchr(Str, 0x21u), Str[0] == 33) || !v34 || (v35 = v34 + 1, !v34[1]) )
    {
      v14 = -2147024809;
      goto LABEL_113;
    }
    *v34 = 0;
    v14 = 1;
    v36 = 65LL;
    if ( v94 )
    {
      v37 = 65LL;
      v14 = 0;
      v38 = v94;
      while ( v37 != -2147483581 )
      {
        v39 = v38[72];
        if ( !v39 )
          break;
        *v38++ = v39;
        if ( !--v37 )
        {
          --v38;
          v14 = -2147024774;
          break;
        }
      }
      *v38 = 0;
      if ( v14 < 0 )
        goto LABEL_121;
    }
    if ( v93 )
    {
      v14 = 0;
      v40 = (char *)v35 - (char *)v93;
      v41 = v93;
      while ( v36 != -2147483581 )
      {
        v42 = *(_WORD *)((char *)v41 + v40);
        if ( !v42 )
          break;
        *v41++ = v42;
        if ( !--v36 )
        {
          --v41;
          v14 = -2147024774;
          break;
        }
      }
      *v41 = 0;
    }
    if ( v14 < 0 )
      goto LABEL_121;
    v69 = 0;
    *(_QWORD *)&v87 = &v69;
    v88 = &v67;
    *((_QWORD *)&v87 + 1) = a4;
    v43 = 0LL;
    v44 = GetCurrentThreadId();
    v77 = 0LL;
    v45 = (LPVOID *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    v46 = v45;
    if ( v45 )
    {
      v47 = Microsoft::WRL::Details::ModuleBase::module_;
      *v45 = &IMiracastDeviceChallengeListener::`vftable';
      *v45 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
      *((_DWORD *)v45 + 3) = 1;
      if ( v47 )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v47 + 8LL))(v47);
      v43 = v46;
      v48 = v88;
      *((_OWORD *)v46 + 1) = v87;
      *v46 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_e1e272b9c0252f89954b62efa82805c7_>::`vftable';
      v46[4] = v48;
    }
    v65 = 0LL;
    v77 = 0LL;
    ppv = v43;
    v50 = Windows::Internal::ComTaskPool::RunTask(0LL, 32LL, v44, 0LL);
    if ( v43 )
    {
      v51 = (__int64 (__fastcall *)(Windows::Internal::ComTaskPool::CRemoteTask *))*((_QWORD *)*v43 + 2);
      if ( v51 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      {
        if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)((char *)v43 + 12), v49) )
        {
          v52 = (__int64 (__fastcall *)())*((_QWORD *)*v43 + 4);
          if ( v52 == Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_bcb80419a2ba66f283e856440601b9ea_>::`vector deleting destructor' )
          {
            Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_bcb80419a2ba66f283e856440601b9ea_>::~CTaskWrapper<_lambda_bcb80419a2ba66f283e856440601b9ea_>(v43);
            operator delete(v43);
            goto LABEL_107;
          }
          if ( v52 == Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_1c9c69440c2b549f9790d13c067d95f3_>::`vector deleting destructor' )
          {
            v53 = v43[4];
            if ( v53 )
            {
              v43[4] = 0LL;
              (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v53 + 16LL))(v53);
            }
            v54 = v43[2];
            if ( !v54 )
              goto LABEL_90;
            v43[2] = 0LL;
          }
          else
          {
            if ( v52 != Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_b833a1123963f735a57d6eca10a1194b_>::`scalar deleting destructor' )
            {
              if ( (char *)v52 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c87ef28f62fbb77e5de848c7f439d71b_>::`scalar deleting destructor' )
              {
                Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c87ef28f62fbb77e5de848c7f439d71b_>::`scalar deleting destructor'(
                  v43,
                  1LL);
              }
              else if ( (char *)v52 == (char *)Windows::Internal::ComTaskPool::CRemoteTask::`vector deleting destructor' )
              {
                Windows::Internal::ComTaskPool::CRemoteTask::`vector deleting destructor'(
                  (Windows::Internal::ComTaskPool::CRemoteTask *)v43,
                  1u);
              }
              else if ( (char *)v52 == (char *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<GridGrouping::ISubGroupCategorySortData,GridGrouping::ISubGroupSortData,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vector deleting destructor' )
              {
                Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<GridGrouping::ISubGroupCategorySortData,GridGrouping::ISubGroupSortData,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vector deleting destructor'(
                  v43,
                  1LL);
              }
              else if ( (char *)v52 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_a6f4631c6f1df84291af4378e9d699a8_>::`vector deleting destructor' )
              {
                Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_a6f4631c6f1df84291af4378e9d699a8_>::`vector deleting destructor'(
                  v43,
                  1LL);
              }
              else if ( (char *)v52 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_6e6de6877d08971766f2d1283feebc0c_>::`scalar deleting destructor' )
              {
                Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_6e6de6877d08971766f2d1283feebc0c_>::`scalar deleting destructor'(
                  v43,
                  1LL);
              }
              else
              {
                ((void (__fastcall *)(LPVOID *, __int64))v52)(v43, 1LL);
              }
LABEL_107:
              if ( Microsoft::WRL::Details::ModuleBase::module_ )
                (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                     + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
              goto LABEL_110;
            }
            v55 = v43[4];
            if ( v55 )
            {
              v43[4] = 0LL;
              (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v55 + 16LL))(v55);
            }
            v54 = v43[3];
            if ( !v54 )
            {
LABEL_90:
              *((_DWORD *)v43 + 3) = -1073741823;
              operator delete(v43);
              goto LABEL_107;
            }
            v43[3] = 0LL;
          }
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v54 + 16LL))(v54);
          goto LABEL_90;
        }
      }
      else
      {
        v51((Windows::Internal::ComTaskPool::CRemoteTask *)v43);
      }
    }
LABEL_110:
    v14 = v69;
    if ( v50 < 0 )
      v14 = v50;
    v9 = v78;
    goto LABEL_113;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x2FE,
    (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
    (const char *)(unsigned int)v14);
LABEL_129:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_z(v18, &AppsFolder_ParseDisplayName_Stop, a4);
  v62 = v71;
  if ( v71 )
  {
    v71 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v62 + 16LL))(v62);
  }
  CoTaskMemFree(v15);
LABEL_134:
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)&v79);
  return (unsigned int)v14;
}
