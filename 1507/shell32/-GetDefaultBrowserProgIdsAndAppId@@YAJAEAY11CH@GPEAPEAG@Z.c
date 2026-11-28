/*
 * XREFs of ?GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z @ 0x18002F8F4
 * Callers:
 *     ?EnsureSingleBrowserIsTheDefault@CBrowserRegistryCache@@QEAAJXZ @ 0x18002EFA0 (-EnsureSingleBrowserIsTheDefault@CBrowserRegistryCache@@QEAAJXZ.c)
 *     ?GetDefaultBrowserInfo@CApplicationAssociationRegistration@@UEAAJW4BROWSER_INFO_TYPE@@PEAPEAG@Z @ 0x18008B000 (-GetDefaultBrowserInfo@CApplicationAssociationRegistration@@UEAAJW4BROWSER_INFO_TYPE@@PEAPEAG@Z.c)
 *     ?MakeDefaultPriv@CAssocHandler@@UEAAJPEBG@Z @ 0x180256560 (-MakeDefaultPriv@CAssocHandler@@UEAAJPEBG@Z.c)
 *     ?RestoreDefaultBrowserContractRegistration@CApplicationAssociationRegistration@@UEAAJXZ @ 0x18025F7C0 (-RestoreDefaultBrowserContractRegistration@CApplicationAssociationRegistration@@UEAAJXZ.c)
 *     ?_SetAssociation@@YAJPEBG0W4ASSOCIATIONTYPE@@0@Z @ 0x180261160 (-_SetAssociation@@YAJPEBG0W4ASSOCIATIONTYPE@@0@Z.c)
 *     ?GetDefaultBrowserCommand@@YAJPEAPEAG@Z @ 0x1803D0590 (-GetDefaultBrowserCommand@@YAJPEAPEAG@Z.c)
 *     ?GetDefaultBrowserRegisteredAppName@CBrowserRegistryCache@@QEAAJPEAPEAG@Z @ 0x1803D0684 (-GetDefaultBrowserRegisteredAppName@CBrowserRegistryCache@@QEAAJPEAPEAG@Z.c)
 *     ?_IsDefaultBrowserIE@@YA_NXZ @ 0x1803D0D30 (-_IsDefaultBrowserIE@@YA_NXZ.c)
 * Callees:
 *     ??_H@YAXPEAX_KHP6APEAX0@Z@Z @ 0x18002EA40 (--_H@YAXPEAX_KHP6APEAX0@Z@Z.c)
 *     ?_GetAppIdFromProgId@@YAJPEBGPEAPEAG@Z @ 0x18002FB60 (-_GetAppIdFromProgId@@YAJPEBGPEAPEAG@Z.c)
 *     ??_I@YAXPEAX_KHP6AX0@Z@Z @ 0x180031D88 (--_I@YAXPEAX_KHP6AX0@Z@Z.c)
 *     QueryUserAssocAndVerifyHash @ 0x180032640 (QueryUserAssocAndVerifyHash.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall GetDefaultBrowserProgIdsAndAppId(unsigned __int16 (*a1)[2][39], unsigned __int16 **a2)
{
  int v2; // r8d
  unsigned __int16 *v3; // r9
  int v4; // ebx
  const unsigned __int16 * near **v5; // r15
  int v6; // r14d
  const unsigned __int16 * near *v8; // rdi
  __int64 v9; // rdx
  unsigned __int16 *v10; // rsi
  int v11; // r14d
  unsigned __int16 **v12; // rdi
  unsigned __int16 *v13; // r12
  int AppIdFromProgId; // eax
  bool v15; // cl
  LPCWCH *v16; // r14
  int v17; // edi
  int v18; // eax
  HKEY v20; // rax
  HKEY v21; // r12
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v23; // [rsp+38h] [rbp-C8h]
  __int64 v24; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v25; // [rsp+48h] [rbp-B8h] BYREF
  char v26; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v27[264]; // [rsp+60h] [rbp-A0h] BYREF

  v25 = (unsigned __int16 *)a2;
  v2 = 0;
  v23 = (unsigned __int16 *)a1;
  v3 = (unsigned __int16 *)a1;
  do
  {
    ++v2;
    *v3 = 0;
    v3 += 39;
  }
  while ( (unsigned __int64)v2 < 2 );
  if ( a2 )
    *a2 = 0LL;
  v4 = 0;
  v5 = &c_rgszBrowserExts;
  v6 = 0;
  while ( (unsigned __int64)v6 < 2 )
  {
    v8 = *v5;
    v24 = 0LL;
    if ( v8 && *(_WORD *)v8 == 46 )
    {
      LODWORD(v20) = SHGetShellKeyEx((LPCWSTR)0x6001);
      v21 = v20;
      if ( v20 )
      {
        Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v24);
        v4 = QuerySourceCreateFromKey(v21, 0LL, 0LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, &v24);
        RegCloseKey(v21);
LABEL_11:
        if ( v4 >= 0 )
        {
          pv = 0LL;
          CoTaskMemFree(0LL);
          v4 = QueryUserAssocAndVerifyHash(0LL, v9, v24, v8, &pv);
          if ( v4 >= 0 )
            v4 = StringCchCopyW((*a1)[v6], 0x27uLL, (const unsigned __int16 *)pv);
          CoTaskMemFree(pv);
        }
        goto LABEL_15;
      }
      v4 = -2147024894;
    }
    else
    {
      v4 = StringCchPrintfW(
             v27,
             0x104uLL,
             L"Software\\Microsoft\\Windows\\Shell\\Associations\\UrlAssociations\\%s",
             v8);
      if ( v4 >= 0 )
      {
        Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v24);
        v4 = QuerySourceCreateFromKey(-2147483647LL, v27, 0LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, &v24);
        goto LABEL_11;
      }
    }
LABEL_15:
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v24);
    ++v6;
    ++v5;
    if ( v4 < 0 )
      break;
  }
  v10 = v25;
  if ( v4 >= 0 )
  {
    `vector constructor iterator'(
      (char *)&v25,
      8LL,
      2,
      (void (__fastcall *)(char *))CMemString<CMemString_PolicyCoTaskMem>::CMemString<CMemString_PolicyCoTaskMem>);
    v11 = 0;
    v12 = &v25;
    v13 = v23;
    do
    {
      if ( (unsigned __int64)v11 >= 2 )
        break;
      CoTaskMemFree(*v12);
      AppIdFromProgId = _GetAppIdFromProgId(&v13[39 * v11++], v12++);
      v4 = AppIdFromProgId;
    }
    while ( AppIdFromProgId >= 0 );
    if ( v4 >= 0 )
    {
      v15 = 1;
      v16 = (LPCWCH *)&v26;
      v17 = 1;
      do
      {
        if ( (unsigned __int64)v17 >= 2 )
          break;
        v18 = CompareStringOrdinal(*(v16 - 1), -1, *v16, -1, 1);
        v15 = v18 == 2;
        ++v17;
        ++v16;
      }
      while ( v18 == 2 );
      if ( v15 )
      {
        if ( v10 )
        {
          *(_QWORD *)v10 = v25;
          v25 = 0LL;
        }
      }
      else
      {
        v4 = -2147024894;
      }
    }
    `vector destructor iterator'(
      &v25,
      8uLL,
      2,
      CMemString<CMemString_PolicyCoTaskMem>::~CMemString<CMemString_PolicyCoTaskMem>);
  }
  return (unsigned int)v4;
}
