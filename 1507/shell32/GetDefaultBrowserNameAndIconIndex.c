/*
 * XREFs of GetDefaultBrowserNameAndIconIndex @ 0x1804E9320
 * Callers:
 *     ?_GetDefaultBrowserTooltipAndIconIndex@CTryHarderItemInternet@@AEAAJPEAPEAGPEAH@Z @ 0x18022CC10 (-_GetDefaultBrowserTooltipAndIconIndex@CTryHarderItemInternet@@AEAAJPEAPEAGPEAH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     SHGetFileInfoW_0 @ 0x1800C0FE0 (SHGetFileInfoW_0.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall GetDefaultBrowserNameAndIconIndex(char **a1, int *a2)
{
  unsigned __int64 v4; // rsi
  int v5; // ebx
  UINT v6; // r9d
  __int64 v7; // rdx
  __int64 v8; // rcx
  void *ppv; // [rsp+30h] [rbp-D0h] BYREF
  int v11; // [rsp+38h] [rbp-C8h]
  int v12; // [rsp+3Ch] [rbp-C4h] BYREF
  CLSID clsid; // [rsp+40h] [rbp-C0h] BYREF
  SHFILEINFOW psfi; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR v15[264]; // [rsp+310h] [rbp+210h] BYREF
  WCHAR pszPath[264]; // [rsp+520h] [rbp+420h] BYREF

  if ( a1 )
    *a1 = 0LL;
  v4 = -1LL;
  ppv = 0LL;
  *a2 = -1;
  clsid = CLSID_QueryAssociations;
  v5 = AssocCreate(&clsid, &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, &ppv);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(void *, _QWORD, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
           ppv,
           0LL,
           L"HTTP",
           0LL,
           0LL);
    if ( v5 >= 0 )
    {
      v12 = 260;
      v5 = (*(__int64 (__fastcall **)(void *, __int64, __int64, _QWORD, WCHAR *, int *))(*(_QWORD *)ppv + 32LL))(
             ppv,
             64LL,
             2LL,
             0LL,
             pszPath,
             &v12);
      if ( v5 >= 0 )
      {
        v5 = -2147467259;
        if ( SHGetFileInfoW_0(pszPath, 0x80u, &psfi, v6, 0x111u) )
        {
          *a2 = psfi.iIcon;
          if ( a1 )
          {
            v11 = 260;
            v5 = (*(__int64 (__fastcall **)(void *, __int64, __int64, _QWORD))(*(_QWORD *)ppv + 32LL))(
                   ppv,
                   64LL,
                   4LL,
                   0LL);
            if ( v5 >= 0 )
            {
              do
                ++v4;
              while ( v15[v4] );
              v5 = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, v15, v4, (__int64)v15, a1);
            }
          }
          if ( psfi.hIcon )
            DestroyIcon(psfi.hIcon);
        }
      }
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppv);
  return (unsigned int)v5;
}
