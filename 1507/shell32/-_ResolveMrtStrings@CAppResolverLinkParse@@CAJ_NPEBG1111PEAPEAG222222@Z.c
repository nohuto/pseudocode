/*
 * XREFs of ?_ResolveMrtStrings@CAppResolverLinkParse@@CAJ_NPEBG1111PEAPEAG222222@Z @ 0x180117BA0
 * Callers:
 *     ?InitShortcutDataFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@@Z @ 0x180116830 (-InitShortcutDataFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     sub_180117F00 @ 0x180117F00 (sub_180117F00.c)
 *     sub_180118330 @ 0x180118330 (sub_180118330.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CAppResolverLinkParse::_ResolveMrtStrings(
        char a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        const unsigned __int16 *a6,
        unsigned __int16 **a7,
        unsigned __int16 **a8,
        unsigned __int16 **a9,
        unsigned __int16 **a10,
        unsigned __int16 **a11,
        unsigned __int16 **a12,
        unsigned __int16 **a13)
{
  HRESULT Instance; // eax
  __int64 v18; // rax
  int v19; // eax
  int v20; // ebx
  __int64 v21; // rdx
  int v22; // eax
  int v23; // eax
  __int64 *v24; // rax
  __int64 *v25; // rdi
  __int64 v26; // rax
  int v27; // eax
  __int64 v28; // rax
  int v29; // eax
  int ppv; // [rsp+20h] [rbp-69h]
  __int64 v32; // [rsp+68h] [rbp-21h] BYREF
  __int64 v33; // [rsp+70h] [rbp-19h] BYREF
  BOOL SecuritySet[2]; // [rsp+78h] [rbp-11h] BYREF
  __int64 v35; // [rsp+80h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+3Fh]

  *a7 = 0LL;
  *a8 = 0LL;
  *a9 = 0LL;
  *a11 = 0LL;
  *(_QWORD *)SecuritySet = 0LL;
  *a12 = 0LL;
  *a13 = 0LL;
  Instance = CoCreateInstance(
               &GUID_dbce7e40_7345_439d_b12c_114a11819a09,
               0LL,
               1u,
               &GUID_130a2f65_2be7_4309_9a58_a9052ff2b61c,
               (LPVOID *)SecuritySet);
  if ( Instance < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x252,
      (unsigned int)"shell\\shell32\\appresolverlinkparse.cpp",
      (const char *)(unsigned int)Instance,
      ppv);
    goto LABEL_31;
  }
  v18 = **(_QWORD **)SecuritySet;
  if ( a1 )
  {
    v19 = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *))(v18 + 48))(*(_QWORD *)SecuritySet, a2);
    v20 = v19;
    if ( v19 >= 0 )
      goto LABEL_9;
    v21 = 599LL;
  }
  else
  {
    v19 = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *))(v18 + 40))(*(_QWORD *)SecuritySet, a2);
    v20 = v19;
    if ( v19 >= 0 )
      goto LABEL_9;
    v21 = 603LL;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v21,
    (unsigned int)"shell\\shell32\\appresolverlinkparse.cpp",
    (const char *)(unsigned int)v19,
    ppv);
LABEL_9:
  if ( v20 >= 0 )
  {
    v33 = 0LL;
    v22 = (*(__int64 (__fastcall **)(_QWORD, GUID *, __int64 *))(**(_QWORD **)SecuritySet + 56LL))(
            *(_QWORD *)SecuritySet,
            &GUID_6e21e72b_b9b0_42ae_a686_983cf784edcd,
            &v33);
    if ( v22 >= 0 )
    {
      v35 = 0LL;
      v23 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, __int64 *))(*(_QWORD *)v33 + 32LL))(
              v33,
              L"Resources",
              &v35);
      if ( v23 >= 0 )
      {
        v24 = &v35;
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x268,
          (unsigned int)"shell\\shell32\\appresolverlinkparse.cpp",
          (const char *)(unsigned int)v23,
          ppv);
        v24 = &v33;
      }
      v25 = (__int64 *)*v24;
      if ( a3 )
      {
        v26 = *v25;
        v32 = 0LL;
        v27 = (*(__int64 (__fastcall **)(__int64 *, const unsigned __int16 *, GUID *, __int64 *))(v26 + 88))(
                v25,
                a3,
                &GUID_c2ac6f97_54f2_445a_8f62_d87b9537f9b2,
                &v32);
        if ( v27 >= 0 )
          sub_180117F00(v32, a7, a9, a10);
        else
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x26E,
            (unsigned int)"shell\\shell32\\appresolverlinkparse.cpp",
            (const char *)(unsigned int)v27,
            ppv);
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v32);
      }
      if ( a4 )
      {
        v28 = *v25;
        v32 = 0LL;
        v29 = (*(__int64 (__fastcall **)(__int64 *, const unsigned __int16 *, GUID *, __int64 *))(v28 + 88))(
                v25,
                a4,
                &GUID_c2ac6f97_54f2_445a_8f62_d87b9537f9b2,
                &v32);
        if ( v29 >= 0 )
          sub_180118330(*(_QWORD *)SecuritySet, v32, a8, a12);
        else
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x277,
            (unsigned int)"shell\\shell32\\appresolverlinkparse.cpp",
            (const char *)(unsigned int)v29,
            ppv);
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v32);
      }
      if ( a5 )
        (*(void (__fastcall **)(__int64, const unsigned __int16 *, unsigned __int16 **))(*(_QWORD *)v33 + 40LL))(
          v33,
          a5,
          a11);
      if ( a6 )
        (*(void (__fastcall **)(__int64, const unsigned __int16 *, unsigned __int16 **))(*(_QWORD *)v33 + 40LL))(
          v33,
          a6,
          a13);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v35);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x261,
        (unsigned int)"shell\\shell32\\appresolverlinkparse.cpp",
        (const char *)(unsigned int)v22,
        ppv);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v33);
  }
LABEL_31:
  if ( *(_QWORD *)SecuritySet )
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  return 0LL;
}
