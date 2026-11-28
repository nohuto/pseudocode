/*
 * XREFs of ?Read@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z @ 0x18050E980
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x18014967C (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?IsIconHeaderProperty@@YAHPEBG@Z @ 0x18050E6A0 (-IsIconHeaderProperty@@YAHPEBG@Z.c)
 *     ?IsShowDeskIconProperty@@YAHPEBG@Z @ 0x18050E6F4 (-IsShowDeskIconProperty@@YAHPEBG@Z.c)
 *     ?_GetIconPath@CBackPropSheetPage@@IEAAJAEBU_GUID@@PEBGHPEAGI@Z @ 0x18050F6A0 (-_GetIconPath@CBackPropSheetPage@@IEAAJAEBU_GUID@@PEBGHPEAGI@Z.c)
 *     ?_Initialize@CBackPropSheetPage@@AEAAJXZ @ 0x18050FB68 (-_Initialize@CBackPropSheetPage@@AEAAJXZ.c)
 *     ?_LoadState@CBackPropSheetPage@@IEAAJXZ @ 0x18050FF00 (-_LoadState@CBackPropSheetPage@@IEAAJXZ.c)
 *     VariantChangeTypeForRead @ 0x180510F3C (VariantChangeTypeForRead.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CBackPropSheetPage::Read(
        CBackPropSheetPage *this,
        const unsigned __int16 *a2,
        struct tagVARIANT *a3,
        struct IErrorLog *a4)
{
  HRESULT inited; // ebx
  WCHAR *v8; // rcx
  PWSTR v9; // rax
  int v10; // r9d
  __int64 v11; // r15
  __int64 v12; // r8
  signed int i; // r12d
  __int64 v14; // rcx
  __int64 v15; // rax
  bool v16; // cf
  unsigned int v18; // [rsp+28h] [rbp-D8h]
  CLSID pclsid; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR psz[264]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v21[264]; // [rsp+260h] [rbp+160h] BYREF

  inited = -2147024809;
  if ( !a2 || !a3 )
    return (unsigned int)inited;
  if ( !StrCmpW(a2, L"Background_Path") )
  {
    inited = (*(__int64 (__fastcall **)(struct IActiveDesktop *, unsigned __int16 *, __int64, _QWORD))(*(_QWORD *)g_pActiveDesk + 32LL))(
               g_pActiveDesk,
               v21,
               260LL,
               0LL);
    if ( inited < 0 )
      return (unsigned int)inited;
    if ( !(unsigned int)SHExpandEnvironmentStringsW(v21, psz, 260LL) )
      StringCchCopyW(psz, 0x104uLL, v21);
    goto LABEL_7;
  }
  if ( !StrCmpW(a2, L"BackgroundSrc_Path") )
  {
    inited = CBackPropSheetPage::_Initialize((CBackPropSheetPage *)((char *)this - 48));
    if ( inited < 0 )
      return (unsigned int)inited;
    v8 = (WCHAR *)*((_QWORD *)this + 682);
    if ( v8 )
      goto LABEL_26;
    v8 = (WCHAR *)*((_QWORD *)this + 680);
    if ( v8 )
      goto LABEL_26;
    inited = (*(__int64 (__fastcall **)(struct IActiveDesktop *, WCHAR *, __int64, _QWORD))(*(_QWORD *)g_pActiveDesk
                                                                                          + 32LL))(
               g_pActiveDesk,
               psz,
               260LL,
               0LL);
    if ( inited < 0 )
      return (unsigned int)inited;
LABEL_7:
    v8 = psz;
LABEL_26:
    inited = InitVariantFromString(v8, a3);
    if ( inited >= 0 )
      return (unsigned int)VariantChangeTypeForRead(a3);
    return (unsigned int)inited;
  }
  if ( StrCmpW(a2, L"Background_TILE") )
  {
    if ( !(unsigned int)IsIconHeaderProperty(a2) )
    {
      if ( (unsigned int)IsShowDeskIconProperty(a2) )
      {
        v11 = -1LL;
        v12 = -1LL;
        do
          ++v12;
        while ( aSp0[v12] );
        pclsid.Data1 = StrCmpNIW(a2, L"SP_1", v12);
        for ( i = 0; (unsigned int)i < 6; ++i )
        {
          v14 = -1LL;
          do
            ++v14;
          while ( aSp0[v14] );
          if ( !lstrcmpiW(&a2[(unsigned int)v14], (&off_180626B78)[4 * i]) )
          {
            a3->vt = 11;
            do
              ++v11;
            while ( aSp0[v11] );
            if ( StrCmpNIW(L"POLI", a2, v11) )
            {
              v16 = pclsid.Data1 != 0;
              pclsid.Data1 = -pclsid.Data1;
              v15 = 8 * (i + (-(__int64)v16 & 0xFFFFFFFFFFFFFFFAuLL) + 662);
            }
            else
            {
              v15 = 8LL * i + 5352;
            }
            a3->iVal = -(*(_DWORD *)((char *)this + v15) != 0);
            return (unsigned int)VariantChangeTypeForRead(a3);
          }
        }
      }
      return (unsigned int)inited;
    }
    inited = CBackPropSheetPage::_LoadState((CBackPropSheetPage *)((char *)this - 48));
    if ( inited < 0 )
      return (unsigned int)inited;
    pclsid = 0LL;
    StringCchCopyW(psz, 0x104uLL, (unsigned __int16 *)a2 + 6);
    inited = SHCLSIDFromString(psz, &pclsid);
    if ( inited < 0 )
      return (unsigned int)inited;
    v9 = StrChrW(a2 + 8, 0x3Au);
    if ( !v9 )
      v9 = StrChrW(a2 + 8, 0x3Bu);
    inited = -2147467259;
    if ( !v9 )
      return (unsigned int)inited;
    inited = CBackPropSheetPage::_GetIconPath((CBackPropSheetPage *)((char *)this - 48), &pclsid, v9 + 1, v10, v21, v18);
    if ( inited < 0 )
      return (unsigned int)inited;
    v8 = v21;
    goto LABEL_26;
  }
  if ( g_pActiveDesk )
  {
    *(_DWORD *)&pclsid.Data2 = 0;
    pclsid.Data1 = 8;
    inited = (*(__int64 (__fastcall **)(struct IActiveDesktop *, CLSID *, _QWORD))(*(_QWORD *)g_pActiveDesk + 48LL))(
               g_pActiveDesk,
               &pclsid,
               0LL);
    if ( inited >= 0 )
    {
      a3->lVal = *(_DWORD *)&pclsid.Data2;
      a3->vt = 19;
      return (unsigned int)VariantChangeTypeForRead(a3);
    }
  }
  return (unsigned int)inited;
}
