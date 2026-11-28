/*
 * XREFs of ?LookupShellNewExtensions@StateRepoNewMenuCache@@AEAAJAEAV?$CCaseInsensitiveStringHashTable@PEAUNewMenuEntry@@@@PEAUIFileTypeAssociation@StateRepository@Internal@Windows@@@Z @ 0x18004ECCC
 * Callers:
 *     ?RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ @ 0x18004DED0 (-RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$IterateThroughOneOrMultiplePropertySets@V_lambda_9821f77c8078defda8eb326c50a5516d_@@@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGAEBV_lambda_9821f77c8078defda8eb326c50a5516d_@@@Z @ 0x18004E3CC (--$IterateThroughOneOrMultiplePropertySets@V_lambda_9821f77c8078defda8eb326c50a5516d_@@@StateRep.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18004F764 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z @ 0x18004F7AC (-AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=21
__int64 __fastcall StateRepoNewMenuCache::LookupShellNewExtensions(void *a1, __int64 a2, __int64 a3)
{
  __int64 (__fastcall *v5)(__int64, __int64 **); // rbx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rcx
  __int64 v10; // rax
  void *v11; // rcx
  int v12; // eax
  __int64 (__fastcall ***v13)(_QWORD, _QWORD, _QWORD); // rdi
  __int64 (__fastcall *v14)(_QWORD, GUID *, _QWORD **); // rbx
  int v15; // eax
  _QWORD *v16; // rdi
  __int64 v17; // rbx
  unsigned int v18; // eax
  int v19; // eax
  unsigned int v20; // edi
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 (__fastcall ***v23)(_QWORD, _QWORD, _QWORD); // rdi
  __int64 (__fastcall *v24)(_QWORD, GUID *, _QWORD **); // rbx
  int v25; // eax
  _QWORD *v26; // rdi
  __int64 v27; // rbx
  unsigned int v28; // eax
  int v29; // eax
  unsigned int v30; // edi
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rcx
  int v34; // eax
  __int64 (__fastcall ***v35)(StateRepoHelpers *, GUID *, NewMenuEntry **); // rcx
  __int64 (__fastcall ***v36)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 (__fastcall ***v37)(_QWORD, _QWORD, _QWORD); // rcx
  void *v38; // rcx
  __int64 v39; // rcx
  void *v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rcx
  __int64 (__fastcall ***v44)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 (__fastcall ***v45)(_QWORD, _QWORD, _QWORD); // rcx
  void *v46; // rcx
  __int64 v47; // rcx
  __int64 v48; // rcx
  __int64 v49; // rcx
  __int64 (__fastcall ***v50)(StateRepoHelpers *, GUID *, NewMenuEntry **); // rcx
  __int64 (__fastcall ***v51)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 (__fastcall ***v52)(_QWORD, _QWORD, _QWORD); // rcx
  void *v53; // rcx
  __int64 v54; // rcx
  __int64 (__fastcall ***v55)(_QWORD, _QWORD, _QWORD); // rcx
  void *v56; // rcx
  __int64 v57; // rcx
  __int64 v58; // rcx
  __int64 v59; // rcx
  __int64 v60; // rcx
  __int64 v61; // rcx
  __int64 v62; // rcx
  __int64 v63; // rcx
  void *v64; // rcx
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-49h] BYREF
  __int64 v66; // [rsp+38h] [rbp-31h]
  __int64 v67; // [rsp+40h] [rbp-29h] BYREF
  _QWORD *v68; // [rsp+48h] [rbp-21h] BYREF
  __int64 (__fastcall ***v69)(_QWORD, GUID *, _QWORD); // [rsp+50h] [rbp-19h] BYREF
  __int64 *v70; // [rsp+58h] [rbp-11h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-9h] BYREF
  __int64 (__fastcall ***v72)(_QWORD, GUID *, _QWORD **); // [rsp+68h] [rbp-1h] BYREF
  __int64 (__fastcall ***v73)(_QWORD, GUID *, _QWORD **); // [rsp+70h] [rbp+7h] BYREF
  __int64 (__fastcall ***v74)(StateRepoHelpers *, GUID *, NewMenuEntry **); // [rsp+78h] [rbp+Fh] BYREF
  unsigned int v75; // [rsp+80h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v67 = a3;
  v70 = 0LL;
  v5 = *(__int64 (__fastcall **)(__int64, __int64 **))(*(_QWORD *)a3 + 96LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v70);
  v6 = v5(v67, &v70);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1EF,
      (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v6);
    v8 = (__int64)v70;
    if ( v70 )
    {
      v70 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    return v7;
  }
  v75 = 0;
  pv = 0LL;
  v10 = *v70;
  hstringHeader.Reserved.Reserved1 = &pv;
  *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = 0LL;
  hstringHeader.Reserved.Reserved2[16] = 1;
  v7 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *, char *))(v10 + 512))(
         v70,
         &v75,
         &hstringHeader.Reserved.Reserved2[8]);
  if ( hstringHeader.Reserved.Reserved2[16] )
  {
    v11 = *(void **)hstringHeader.Reserved.Reserved1;
    *(_QWORD *)hstringHeader.Reserved.Reserved1 = *(_QWORD *)&hstringHeader.Reserved.Reserved2[8];
    if ( v11 )
      CoTaskMemFree(v11);
  }
  if ( (v7 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1F7,
      (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)v7);
    v40 = pv;
    pv = 0LL;
    if ( v40 )
      CoTaskMemFree(v40);
    v41 = (__int64)v70;
    if ( v70 )
    {
      v70 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 16LL))(v41);
    }
    return v7;
  }
  v72 = 0LL;
  v12 = SRDictionaryToPropertySet(v75, pv, &v72);
  v7 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1F9,
      (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v12);
    v55 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v72;
    if ( v72 )
    {
      v72 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v55)[2])(v55);
    }
    v56 = pv;
    pv = 0LL;
    if ( v56 )
      CoTaskMemFree(v56);
    v57 = (__int64)v70;
    if ( v70 )
    {
      v70 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v57 + 16LL))(v57);
    }
    return v7;
  }
  v13 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v72;
  v73 = 0LL;
  v68 = 0LL;
  v14 = **v72;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v68);
  v15 = v14(v13, &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca, &v68);
  v7 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x41,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
      (const char *)(unsigned int)v15);
    v58 = (__int64)v68;
    if ( v68 )
    {
      v68 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v58 + 16LL))(v58);
    }
    goto LABEL_48;
  }
  v69 = 0LL;
  v16 = v68;
  v17 = *v68;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v69);
  v66 = 0LL;
  v18 = Microsoft::WRL::Wrappers::HStringReference::AddOne(0x13u);
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"FileTypeAssociation", v18, 0x13u);
  v19 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD))(v17 + 48))(v16, v66, &v69);
  v20 = v19;
  if ( v19 < 0 )
  {
    v7 = -2147483637;
    if ( v19 == -2147483637 )
    {
      v42 = (__int64)v69;
      if ( v69 )
      {
        v69 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
      }
      v43 = (__int64)v68;
      if ( v68 )
      {
        v68 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x44,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
        (const char *)(unsigned int)v19);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v69);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v68);
      v7 = v20;
    }
    goto LABEL_48;
  }
  v7 = (**v69)(v69, &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c, &v73);
  if ( v7 + 2147467263 <= 1 )
  {
    v21 = (__int64)v69;
    if ( v69 )
    {
      v69 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
    }
    v22 = (__int64)v68;
    if ( v68 )
    {
      v68 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
    }
    if ( (v7 & 0x80000000) == 0 )
      goto LABEL_18;
LABEL_48:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1FD,
      (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)v7);
    v44 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v73;
    if ( v73 )
    {
      v73 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v44)[2])(v44);
    }
    v45 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v72;
    if ( v72 )
    {
      v72 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v45)[2])(v45);
    }
    v46 = pv;
    pv = 0LL;
    if ( v46 )
      CoTaskMemFree(v46);
    v47 = (__int64)v70;
    if ( v70 )
    {
      v70 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v47 + 16LL))(v47);
    }
    return v7;
  }
  if ( (v7 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x47,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
      (const char *)v7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v69);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v68);
    goto LABEL_48;
  }
  v60 = (__int64)v69;
  if ( v69 )
  {
    v69 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v60 + 16LL))(v60);
  }
  v61 = (__int64)v68;
  if ( v68 )
  {
    v68 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v61 + 16LL))(v61);
  }
LABEL_18:
  v23 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v73;
  v74 = 0LL;
  v68 = 0LL;
  v24 = **v73;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v68);
  v25 = v24(v23, &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca, &v68);
  v7 = v25;
  if ( v25 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x41,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
      (const char *)(unsigned int)v25);
    v59 = (__int64)v68;
    if ( v68 )
    {
      v68 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v59 + 16LL))(v59);
    }
    goto LABEL_62;
  }
  v69 = 0LL;
  v26 = v68;
  v27 = *v68;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v69);
  v66 = 0LL;
  v28 = Microsoft::WRL::Wrappers::HStringReference::AddOne(0x12u);
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"SupportedFileTypes", v28, 0x12u);
  v29 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD))(v27 + 48))(v26, v66, &v69);
  v30 = v29;
  if ( v29 < 0 )
  {
    v7 = -2147483637;
    if ( v29 == -2147483637 )
    {
      v48 = (__int64)v69;
      if ( v69 )
      {
        v69 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 16LL))(v48);
      }
      v49 = (__int64)v68;
      if ( v68 )
      {
        v68 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 16LL))(v49);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x44,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
        (const char *)(unsigned int)v29);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v69);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v68);
      v7 = v30;
    }
    goto LABEL_62;
  }
  v7 = (**v69)(v69, &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c, &v74);
  if ( v7 + 2147467263 <= 1 )
  {
    v32 = (__int64)v69;
    if ( v69 )
    {
      v69 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
    }
    v33 = (__int64)v68;
    if ( v68 )
    {
      v68 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
    }
    if ( (v7 & 0x80000000) == 0 )
      goto LABEL_26;
LABEL_62:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x201,
      (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)v7);
    v50 = v74;
    if ( v74 )
    {
      v74 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(StateRepoHelpers *, GUID *, NewMenuEntry **)))(*v50)[2])(v50);
    }
    v51 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v73;
    if ( v73 )
    {
      v73 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v51)[2])(v51);
    }
    v52 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v72;
    if ( v72 )
    {
      v72 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v52)[2])(v52);
    }
    v53 = pv;
    pv = 0LL;
    if ( v53 )
      CoTaskMemFree(v53);
    v54 = (__int64)v70;
    if ( v70 )
    {
      v70 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v54 + 16LL))(v54);
    }
    return v7;
  }
  if ( (v7 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x47,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
      (const char *)v7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v69);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v68);
    goto LABEL_62;
  }
  v62 = (__int64)v69;
  if ( v69 )
  {
    v69 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v62 + 16LL))(v62);
  }
  v63 = (__int64)v68;
  if ( v68 )
  {
    v68 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v63 + 16LL))(v63);
  }
LABEL_26:
  hstringHeader.Reserved.Reserved1 = a1;
  *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = a2;
  *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = &v67;
  v34 = StateRepoHelpers::IterateThroughOneOrMultiplePropertySets<_lambda_9821f77c8078defda8eb326c50a5516d_>(
          v74,
          v31,
          (__int64)&hstringHeader);
  v7 = v34;
  if ( v34 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x208,
      (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v34);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v74);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v73);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v72);
    v64 = pv;
    pv = 0LL;
    if ( v64 )
      CoTaskMemFree(v64);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v70);
    return v7;
  }
  v35 = v74;
  if ( v74 )
  {
    v74 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(StateRepoHelpers *, GUID *, NewMenuEntry **)))(*v35)[2])(v35);
  }
  v36 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v73;
  if ( v73 )
  {
    v73 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v36)[2])(v36);
  }
  v37 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v72;
  if ( v72 )
  {
    v72 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v37)[2])(v37);
  }
  v38 = pv;
  pv = 0LL;
  if ( v38 )
    CoTaskMemFree(v38);
  v39 = (__int64)v70;
  if ( v70 )
  {
    v70 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
  }
  return 0LL;
}
