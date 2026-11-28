/*
 * XREFs of ?WriteOrderStreamToRegistry@@YAJPEAUIStream@@PEBG@Z @ 0x1802350CC
 * Callers:
 *     ?CreateAutolistShortcutsInLinksDir@@YAJXZ @ 0x180234928 (-CreateAutolistShortcutsInLinksDir@@YAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall WriteOrderStreamToRegistry(struct IStream *a1, const unsigned __int16 *a2)
{
  int v4; // edi
  IStream *v5; // rsi
  signed int LastError; // eax
  HKEY hkey[2]; // [rsp+50h] [rbp-88h] BYREF
  __int64 v9; // [rsp+60h] [rbp-78h] BYREF
  _BYTE v10[8]; // [rsp+68h] [rbp-70h] BYREF
  __int64 v11; // [rsp+70h] [rbp-68h]
  DWORD dwDisposition; // [rsp+B0h] [rbp-28h] BYREF

  v4 = 0;
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, a2, 0, 0x20006u, hkey) )
  {
LABEL_7:
    RegCloseKey(hkey[0]);
    return (unsigned int)v4;
  }
  if ( !RegCreateKeyExW(HKEY_CURRENT_USER, a2, 0, 0LL, 0, 0x20006u, 0LL, hkey, &dwDisposition) )
  {
    v5 = SHOpenRegStream2W(hkey[0], &pvParam, L"Order", 0x1001u);
    if ( v5 )
    {
      v9 = 0LL;
      memset_0(v10, 0, 0x48uLL);
      v4 = ((__int64 (__fastcall *)(struct IStream *, __int64 *, __int64))a1->lpVtbl->Stat)(a1, &v9, 1LL);
      if ( v4 >= 0 )
        v4 = ((__int64 (__fastcall *)(struct IStream *, IStream *, __int64, _QWORD, _QWORD))a1->lpVtbl->CopyTo)(
               a1,
               v5,
               v11,
               0LL,
               0LL);
      ((void (__fastcall *)(IStream *))v5->lpVtbl->Release)(v5);
    }
    else
    {
      v4 = -2147024882;
    }
    goto LABEL_7;
  }
  LastError = GetLastError();
  v4 = LastError;
  if ( LastError > 0 )
    return (unsigned __int16)LastError | 0x80070000;
  return (unsigned int)v4;
}
