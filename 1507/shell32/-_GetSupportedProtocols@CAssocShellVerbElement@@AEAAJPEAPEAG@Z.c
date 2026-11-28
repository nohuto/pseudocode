/*
 * XREFs of ?_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x180005638
 * Callers:
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180005370 (-QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     GetSupportedProtocols @ 0x180003ACC (GetSupportedProtocols.c)
 *     ?QueryStringNoDelegate@CAssocProgidElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180004680 (-QueryStringNoDelegate@CAssocProgidElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?_GetHandlerClsid@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x18000505C (-_GetHandlerClsid@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180005370 (-QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     SHRegOpenKeyMergeWow64 @ 0x18002F40C (SHRegOpenKeyMergeWow64.c)
 *     ??1CAppPathReader@@QEAA@XZ @ 0x1800320D4 (--1CAppPathReader@@QEAA@XZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800DB780 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?GetSupportedProtocols@CAppPathReader@@QEAAJPEAGK@Z @ 0x180217528 (-GetSupportedProtocols@CAppPathReader@@QEAAJPEAGK@Z.c)
 */

__int64 __fastcall CAssocShellVerbElement::_GetSupportedProtocols(CAssocShellVerbElement *this, LPWSTR *ppwsz)
{
  int String; // ebx
  int v5; // edx
  int v6; // ecx
  HKEY v7; // rcx
  __int64 v8; // rdi
  __int64 (__fastcall *v9)(__int64, unsigned int, __int64, __int64); // rsi
  int v10; // eax
  void *v11; // rcx
  unsigned __int16 *v12; // rcx
  __int64 v14; // r9
  unsigned int v15; // r8d
  HKEY hKey; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 *v18; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v19; // [rsp+48h] [rbp-B8h] BYREF
  int v20; // [rsp+50h] [rbp-B0h]
  __int64 v21; // [rsp+58h] [rbp-A8h]
  int v22; // [rsp+60h] [rbp-A0h]
  __int64 v23; // [rsp+68h] [rbp-98h]
  WCHAR SubKey[128]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR psz[512]; // [rsp+170h] [rbp+70h] BYREF

  *ppwsz = 0LL;
  memset_0(psz, 0, sizeof(psz));
  v18 = 0LL;
  if ( (int)CAssocShellVerbElement::_GetHandlerClsid(this, &v18) < 0
    || (StringCchPrintfW(SubKey, 0x80uLL, L"CLSID\\%s", v18),
        (int)SHRegOpenKeyMergeWow64(*((HKEY *)this + 22), SubKey) < 0)
    || (String = GetSupportedProtocols(hKey, psz), RegCloseKey(hKey), String < 0) )
  {
    hKey = 0LL;
    String = CAssocShellVerbElement::QueryString((_QWORD **)this + 1, 0x2010007u, 0LL, (LPWSTR *)&hKey);
    if ( String >= 0 )
    {
      v14 = -1LL;
      v20 = -1;
      v22 = -1;
      v19 = 0LL;
      v21 = 0LL;
      v23 = 0LL;
      do
        ++v14;
      while ( *((_WORD *)hKey + v14) );
      String = _AllocStringWorker<CTCoAllocPolicy>(v6, v5, (_DWORD)hKey, v14);
      if ( String >= 0 )
        String = CAppPathReader::GetSupportedProtocols((CAppPathReader *)&v19, psz, v15);
      CAppPathReader::~CAppPathReader((CAppPathReader *)&v19);
    }
    v7 = hKey;
    hKey = 0LL;
    CoTaskMemFree(v7);
  }
  pv = 0LL;
  if ( psz[0] != 42 )
  {
    v8 = *((_QWORD *)this + 5);
    v9 = *(__int64 (__fastcall **)(__int64, unsigned int, __int64, __int64))(*(_QWORD *)v8 + 56LL);
    v10 = v9 == CAssocProgidElement::QueryStringNoDelegate
        ? CAssocProgidElement::QueryStringNoDelegate(v8, 0x201001Cu, 0LL, (__int64)&pv)
        : v9(v8, 33619996u, 0LL, (__int64)&pv);
    if ( v10 >= 0 )
      String = StringCchCatW(psz, 0x200uLL, (const unsigned __int16 *)pv);
  }
  if ( String >= 0 )
    String = SHStrDupW(psz, ppwsz);
  v11 = pv;
  pv = 0LL;
  CoTaskMemFree(v11);
  v12 = v18;
  v18 = 0LL;
  CoTaskMemFree(v12);
  return (unsigned int)String;
}
