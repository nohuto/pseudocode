/*
 * XREFs of ?GetRawPath@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG1@Z @ 0x180276868
 * Callers:
 *     ?Search_@FileExplorerTelemetry@@QEBAXPEAUIShellItem@@PEBD@Z @ 0x18027AD2C (-Search_@FileExplorerTelemetry@@QEBAXPEAUIShellItem@@PEBD@Z.c)
 *     ?NavPaneResult_@FileExplorerTelemetry@@QEBAXW4FavoritesState@1@W4ShowAllFoldersState@1@W4ShowLibrariesState@1@W4ExpandToOpenFolderState@1@_NJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803E4AF8 (-NavPaneResult_@FileExplorerTelemetry@@QEBAXW4FavoritesState@1@W4ShowAllFoldersState@1@W4ShowLib.c)
 * Callees:
 *     SHGetNameAndFlagsW @ 0x180045EB8 (SHGetNameAndFlagsW.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?HashPidl@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAG_K@Z @ 0x1802775EC (-HashPidl@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAG_K@Z.c)
 */

__int64 __fastcall FileExplorerTelemetryDesktop::GetRawPath(
        FileExplorerTelemetryDesktop *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        unsigned __int16 **a3,
        unsigned __int16 **a4)
{
  int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned __int64 v11; // r9
  unsigned __int16 *v12; // rsi
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned __int16 *v15; // rdi
  __int64 v17; // [rsp+20h] [rbp-50h]
  __int64 v18; // [rsp+20h] [rbp-50h]
  WCHAR *v19; // [rsp+30h] [rbp-40h] BYREF
  __int64 v20; // [rsp+38h] [rbp-38h]
  __int64 v21; // [rsp+40h] [rbp-30h]
  unsigned __int16 *v22; // [rsp+48h] [rbp-28h] BYREF
  __int64 v23; // [rsp+50h] [rbp-20h]
  __int64 v24; // [rsp+58h] [rbp-18h]

  *a3 = 0LL;
  *a4 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v8 = 0;
  v24 = 0LL;
  if ( a2 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
    v23 = -1LL;
    v24 = -1LL;
    v8 = _AllocStringWorker<CTCoAllocPolicy>(v10, v9, 0LL, 0x104uLL, v17, (char **)&v22);
    if ( v8 >= 0 )
    {
      v12 = v22;
      v8 = FileExplorerTelemetryDesktop::HashPidl(this, a2, v22, v11);
      if ( v8 >= 0 )
      {
        v19 = 0LL;
        v20 = 0LL;
        v21 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
        v20 = -1LL;
        v21 = -1LL;
        v8 = _AllocStringWorker<CTCoAllocPolicy>(v14, v13, 0LL, 0x104uLL, v18, (char **)&v19);
        if ( v8 >= 0 )
        {
          v15 = v19;
          v8 = SHGetNameAndFlagsW((LPCITEMIDLIST)a2, 0x8000u, v19, 0x104u, 0LL);
          if ( v8 >= 0 )
          {
            *a3 = v12;
            *a4 = v15;
            v22 = 0LL;
            v24 = 0LL;
            v23 = 0LL;
            v19 = 0LL;
            v21 = 0LL;
            v20 = 0LL;
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
  return (unsigned int)v8;
}
