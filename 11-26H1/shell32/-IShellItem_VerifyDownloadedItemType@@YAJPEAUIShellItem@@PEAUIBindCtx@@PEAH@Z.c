/*
 * XREFs of ?IShellItem_VerifyDownloadedItemType@@YAJPEAUIShellItem@@PEAUIBindCtx@@PEAH@Z @ 0x18053CC14
 * Callers:
 *     ?_GetRemoteStream@CLocalCopyHelper@@IEAAJW4LCFLAGS@@KPEAUIBindCtx@@PEAPEAUIStream@@PEAU_FILETIME@@@Z @ 0x18041C2C4 (-_GetRemoteStream@CLocalCopyHelper@@IEAAJW4LCFLAGS@@KPEAUIBindCtx@@PEAPEAUIStream@@PEAU_FILETIME.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$_BindCtx_GetValue@PEAG@@YAJPEAUIBindCtx@@PEBGPEAPEAG@Z @ 0x1803E74EC (--$_BindCtx_GetValue@PEAG@@YAJPEAUIBindCtx@@PEBGPEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IShellItem_VerifyDownloadedItemType(struct IShellItem *a1, struct IBindCtx *a2, int *a3)
{
  struct IShellItemVtbl *lpVtbl; // rax
  unsigned int v6; // edi
  int v7; // ebx
  const WCHAR *ExtensionW; // rax
  LPCWSTR pszStr1; // [rsp+30h] [rbp-D0h] BYREF
  LPCWSTR pszStr2; // [rsp+38h] [rbp-C8h] BYREF
  LPCWSTR pszPath; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v13; // [rsp+48h] [rbp-B8h] BYREF
  LPCWSTR v14; // [rsp+50h] [rbp-B0h] BYREF
  void *ppv; // [rsp+58h] [rbp-A8h] BYREF
  ASSOCIATIONELEMENT rgClasses; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR v17[264]; // [rsp+80h] [rbp-80h] BYREF

  *a3 = 0;
  lpVtbl = a1->lpVtbl;
  v13 = 0LL;
  v6 = -2147023267;
  if ( ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))lpVtbl->QueryInterface)(
         a1,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v13) >= 0 )
  {
    pszPath = 0LL;
    _BindCtx_GetValue<unsigned short *>(a2, L"ServerFileName", (PWSTR *)&pszPath);
    pszStr2 = 0LL;
    _BindCtx_GetValue<unsigned short *>(a2, L"MimeType", (PWSTR *)&pszStr2);
    if ( pszPath )
    {
      if ( !pszStr2 )
        goto LABEL_8;
    }
    else if ( !pszStr2 )
    {
      v6 = 0;
LABEL_20:
      CoTaskMemFree((LPVOID)pszPath);
      CoTaskMemFree((LPVOID)pszStr2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      return v6;
    }
    pszStr1 = 0LL;
    *a3 = StrCmpICW(L"text/html", pszStr2) == 0;
    if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, LPCWSTR *))(*(_QWORD *)v13 + 136LL))(
           v13,
           &PKEY_MIMEType,
           &pszStr1) >= 0 )
    {
      v7 = StrCmpICW(pszStr1, pszStr2);
      CoTaskMemFree((LPVOID)pszStr1);
      v6 = v7 != 0 ? 0x8007065D : 0;
      if ( !v7 )
        goto LABEL_20;
    }
LABEL_8:
    pszStr1 = 0LL;
    if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, LPCWSTR *))(*(_QWORD *)v13 + 136LL))(
           v13,
           &PKEY_FileExtension,
           &pszStr1) < 0 )
      goto LABEL_20;
    if ( !pszPath || (ExtensionW = PathFindExtensionW(pszPath), StrCmpICW(pszStr1, ExtensionW)) )
    {
      if ( !pszStr2 )
      {
LABEL_19:
        CoTaskMemFree((LPVOID)pszStr1);
        goto LABEL_20;
      }
      if ( !(unsigned int)MIME_GetExtensionW(pszStr2, v17, 260LL) || StrCmpICW(pszStr1, v17) )
      {
        rgClasses.pszClass = pszStr1;
        ppv = 0LL;
        rgClasses.ac = ASSOCCLASS_PROGID_STR;
        rgClasses.hkClass = 0LL;
        if ( AssocCreateForClasses(&rgClasses, 1u, &GUID_d7d31033_ccb5_40e3_8efa_a668f231003f, &ppv) >= 0 )
        {
          v14 = 0LL;
          if ( (*(int (__fastcall **)(void *, __int64, _QWORD, LPCWSTR *))(*(_QWORD *)ppv + 24LL))(
                 ppv,
                 2147942402LL,
                 0LL,
                 &v14) >= 0 )
          {
            v6 &= -(StrCmpICW(v14, pszStr2) != 0);
            CoTaskMemFree((LPVOID)v14);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
        goto LABEL_19;
      }
    }
    v6 = 0;
    goto LABEL_19;
  }
  return v6;
}
