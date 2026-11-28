/*
 * XREFs of GetSqmableFileName @ 0x18021E310
 * Callers:
 *     SHELL32_GetSqmableFileName @ 0x18028E3F0 (SHELL32_GetSqmableFileName.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHSimpleItemFromAttributes @ 0x1800EE200 (SHSimpleItemFromAttributes.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     GetAppPathFromLink @ 0x18014DB30 (GetAppPathFromLink.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     sub_18021E290 @ 0x18021E290 (sub_18021E290.c)
 */

__int64 __fastcall GetSqmableFileName(LPCWSTR pszPath, char *a2, unsigned int a3)
{
  __int64 v3; // r15
  unsigned int v5; // esi
  int v6; // r14d
  const WCHAR *v7; // rbp
  const WCHAR *v8; // rcx
  char *FileNameW; // rax
  struct IShellItem *v11; // [rsp+20h] [rbp-268h] BYREF
  int v12; // [rsp+28h] [rbp-260h] BYREF
  unsigned __int16 v13[264]; // [rsp+30h] [rbp-258h] BYREF

  v3 = a3;
  v5 = 0;
  v6 = 0;
  v7 = pszPath;
  if ( (int)SHSimpleItemFromAttributes(pszPath, 0x80u, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v11) < 0 )
    goto LABEL_12;
  if ( ((int (__fastcall *)(struct IShellItem *, __int64, int *))v11->lpVtbl->GetAttributes)(v11, 0x10000LL, &v12) < 0
    || (v12 & 0x10000) == 0 )
  {
    v8 = v7;
    goto LABEL_7;
  }
  if ( (int)GetAppPathFromLink(v11, v13, 260) >= 0 )
  {
    v7 = v13;
    v8 = v13;
LABEL_7:
    v6 = sub_18021E290(v8);
  }
  ((void (__fastcall *)(struct IShellItem *))v11->lpVtbl->Release)(v11);
  if ( (unsigned int)(v6 - 1) <= 1 )
  {
    FileNameW = (char *)PathFindFileNameW(v7);
    if ( FileNameW )
    {
      if ( (int)StringCchCopyW(a2, v3, FileNameW) >= 0 )
        return 1;
    }
  }
LABEL_12:
  if ( (_DWORD)v3 )
    *(_WORD *)a2 = 0;
  return v5;
}
