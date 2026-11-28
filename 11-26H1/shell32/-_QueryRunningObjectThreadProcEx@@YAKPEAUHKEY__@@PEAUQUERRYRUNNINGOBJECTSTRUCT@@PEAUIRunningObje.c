/*
 * XREFs of ?_QueryRunningObjectThreadProcEx@@YAKPEAUHKEY__@@PEAUQUERRYRUNNINGOBJECTSTRUCT@@PEAUIRunningObjectTable@@@Z @ 0x1801AC420
 * Callers:
 *     ?_QueryRunningObjectThreadProc@@YAKPEAX@Z @ 0x180355630 (-_QueryRunningObjectThreadProc@@YAKPEAX@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?GetObjectIID@@YAJPEAUIRunningObjectTable@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z @ 0x1801E41DC (-GetObjectIID@@YAJPEAUIRunningObjectTable@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall _QueryRunningObjectThreadProcEx(
        HKEY a1,
        struct QUERRYRUNNINGOBJECTSTRUCT *a2,
        struct IRunningObjectTable *a3)
{
  unsigned int v5; // edi
  DWORD v6; // ebx
  const struct _GUID *v8; // r8
  HKEY hKey; // [rsp+40h] [rbp-59h] BYREF
  DWORD cchValueName; // [rsp+48h] [rbp-51h] BYREF
  void *v11; // [rsp+50h] [rbp-49h] BYREF
  LPMONIKER ppmk; // [rsp+58h] [rbp-41h] BYREF
  CLSID pclsid; // [rsp+60h] [rbp-39h] BYREF
  WCHAR ValueName[2]; // [rsp+70h] [rbp-29h] BYREF
  _BYTE v15[70]; // [rsp+74h] [rbp-25h] BYREF
  int v16; // [rsp+BAh] [rbp+21h]

  v5 = 0;
  hKey = 0LL;
  if ( !RegOpenKeyExW(
          a1,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\CancelAutoplay\\CLSID",
          0,
          0x20019u,
          &hKey) )
  {
    wcscpy(ValueName, L"{");
    memset_0(v15, 0, 0x4AuLL);
    cchValueName = 38;
    v6 = 0;
    do
    {
      if ( RegEnumValueW(hKey, v6, &ValueName[1], &cchValueName, 0LL, 0LL, 0LL, 0LL) )
        break;
      v16 = 125;
      pclsid = 0LL;
      if ( CLSIDFromString(ValueName, &pclsid) >= 0 )
      {
        ppmk = 0LL;
        if ( CreateClassMoniker(&pclsid, &ppmk) >= 0 )
        {
          v11 = 0LL;
          if ( (int)GetObjectIID(a3, ppmk, v8, &v11) >= 0 )
            v5 = (*(__int64 (__fastcall **)(void *, struct QUERRYRUNNINGOBJECTSTRUCT *, _QWORD, char *, _DWORD))(*(_QWORD *)v11 + 24LL))(
                   v11,
                   a2,
                   *((unsigned int *)a2 + 130),
                   (char *)a2 + 524,
                   *((_DWORD *)a2 + 148));
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v11);
        }
        if ( ppmk )
          ((void (__fastcall *)(LPMONIKER))ppmk->lpVtbl->Release)(ppmk);
      }
      ++v6;
      cchValueName = 38;
    }
    while ( v5 != 1 );
    RegCloseKey(hKey);
  }
  return v5;
}
