/*
 * XREFs of ?_GetTargetPath@CAppResolverLinkParse@@CAJPEAUIShellLinkW@@KPEAPEAGPEAK@Z @ 0x180044480
 * Callers:
 *     ?GetAppPathFromLink@CAppResolverLinkParse@@SAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAPEAG2PEAK@Z @ 0x180044278 (-GetAppPathFromLink@CAppResolverLinkParse@@SAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAPEAG2PEAK@Z.c)
 *     ?InitTargetInfoFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@_N@Z @ 0x18009E160 (-InitTargetInfoFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@_N@Z.c)
 * Callees:
 *     SHGetNameAndFlagsW @ 0x180045EB8 (SHGetNameAndFlagsW.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18009DF30 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180570478 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall CAppResolverLinkParse::_GetTargetPath(
        struct IShellLinkW *a1,
        __int64 a2,
        unsigned __int16 **a3,
        unsigned int *a4)
{
  _WORD *v7; // rsi
  int v8; // eax
  int v9; // edi
  const char *v10; // r9
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // r14
  _WORD *v13; // rax
  char *v14; // r9
  unsigned __int64 v15; // rdx
  _WORD *v16; // rcx
  int v17; // r10d
  __int64 v18; // r8
  __int16 v19; // ax
  unsigned __int64 v20; // r14
  int v21; // eax
  int v22; // ebx
  int v23; // eax
  int SecuritySet; // [rsp+20h] [rbp-708h]
  int SecuritySeta; // [rsp+20h] [rbp-708h]
  __int64 v27; // [rsp+30h] [rbp-6F8h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-6F0h] BYREF
  _QWORD v29[4]; // [rsp+40h] [rbp-6E8h] BYREF
  unsigned int v30; // [rsp+60h] [rbp-6C8h] BYREF
  _BYTE v31[588]; // [rsp+64h] [rbp-6C4h] BYREF
  _BYTE v32[528]; // [rsp+2B0h] [rbp-478h] BYREF
  _WORD v33[264]; // [rsp+4C0h] [rbp-268h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+728h] [rbp+0h]

  *a3 = 0LL;
  *a4 = 0;
  memset(v29, 0, 24);
  v30 = 0;
  v7 = 0LL;
  memset_0(v31, 0, sizeof(v31));
  SecuritySet = 4;
  v8 = ((__int64 (__fastcall *)(struct IShellLinkW *, _BYTE *, __int64, unsigned int *))a1->lpVtbl->GetPath)(
         a1,
         v32,
         260LL,
         &v30);
  v9 = v8;
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x353,
      (unsigned int)"shell\\shell32\\appresolverlinkparse.cpp",
      (const char *)(unsigned int)v8,
      4);
  if ( v9 >= 0 )
    *a4 = v30;
  if ( !v9 )
  {
    if ( !(unsigned int)SHExpandEnvironmentStringsW(v32, v33, 260LL) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x40E,
        (unsigned int)"shell\\shell32\\appresolverlinkparse.cpp",
        v10);
    v11 = -1LL;
    do
      ++v11;
    while ( v33[v11] );
    v12 = v11 + 1;
    if ( v11 + 1 >= v11 && is_mul_ok(v12, 2uLL) )
    {
      v13 = CoTaskMemAlloc(2 * v12);
      v7 = v13;
      if ( v13 )
      {
        v9 = 0;
        if ( v12 > 0x7FFFFFFF || v11 >= 0x7FFFFFFF )
        {
          if ( v11 != -1LL )
            *v13 = 0;
        }
        else
        {
          v14 = (char *)((char *)v33 - (char *)v13);
          v15 = v11 + 1;
          v16 = v13;
          v17 = 0;
          v18 = 0LL;
          while ( v15 != 1 )
          {
            v19 = *(_WORD *)((char *)v16 + (_QWORD)v14);
            if ( !v19 )
              break;
            *v16 = v19;
            ++v18;
            ++v16;
            if ( !--v15 )
              goto LABEL_21;
          }
          if ( v15 )
            goto LABEL_22;
LABEL_21:
          --v16;
          v17 = -2147024774;
          --v18;
LABEL_22:
          *v16 = 0;
          v20 = v12 - v18;
          if ( v17 >= 0 && v20 > 1 && 2 * v20 > 2 )
            memset_0(&v7[v18 + 1], 0, 2 * v20 - 2);
        }
        goto LABEL_26;
      }
      v9 = -2147024882;
    }
    else
    {
      v9 = -2147024362;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x40F,
      (unsigned int)"shell\\shell32\\appresolverlinkparse.cpp",
      (const char *)(unsigned int)v9,
      SecuritySet);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x35B,
      (unsigned int)"shell\\shell32\\appresolverlinkparse.cpp",
      (const char *)(unsigned int)v9,
      SecuritySeta);
    goto LABEL_26;
  }
  if ( v9 == 1 )
  {
    v21 = ((__int64 (__fastcall *)(struct IShellLinkW *, LPVOID *))a1->lpVtbl->GetIDList)(a1, &pv);
    v22 = v21;
    if ( v21 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x362,
        (unsigned int)"shell\\shell32\\appresolverlinkparse.cpp",
        (const char *)(unsigned int)v21,
        SecuritySet);
    if ( v22 < 0 )
      return (unsigned int)v22;
    LODWORD(v27) = 0x40000000;
    v22 = SHGetNameAndFlagsW((LPCITEMIDLIST)pv, (__int64)&v27);
    CoTaskMemFree(pv);
    if ( v22 < 0 )
      return (unsigned int)v22;
    v23 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            v29,
            v32,
            -1LL);
    v9 = v23;
    if ( v23 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x36E,
        (unsigned int)"shell\\shell32\\appresolverlinkparse.cpp",
        (const char *)(unsigned int)v23,
        SecuritySet);
    v7 = (_WORD *)v29[0];
  }
LABEL_26:
  if ( v9 < 0 )
    goto LABEL_45;
  if ( !v7 || !*v7 )
  {
    v9 = -2147467259;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x37A,
      (unsigned int)"shell\\shell32\\appresolverlinkparse.cpp",
      (const char *)0x80004005LL,
      SecuritySet);
LABEL_45:
    if ( v7 )
      CoTaskMemFree(v7);
    return (unsigned int)v9;
  }
  *a3 = v7;
  return (unsigned int)v9;
}
