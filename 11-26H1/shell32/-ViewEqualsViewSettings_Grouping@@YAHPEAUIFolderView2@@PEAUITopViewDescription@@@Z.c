/*
 * XREFs of ?ViewEqualsViewSettings_Grouping@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x18036799C
 * Callers:
 *     ?ViewEqualsViewSettings@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x180367868 (-ViewEqualsViewSettings@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     SaveTopViewSettings @ 0x180368A00 (SaveTopViewSettings.c)
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180143134 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BOOL8 __fastcall ViewEqualsViewSettings_Grouping(IUnknown *punk, struct ITopViewDescription *a2)
{
  struct IUnknownVtbl *lpVtbl; // rax
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rax
  void *ppv; // [rsp+20h] [rbp-50h] BYREF
  int v8; // [rsp+28h] [rbp-48h] BYREF
  int v9; // [rsp+2Ch] [rbp-44h] BYREF
  GUID fmtid; // [rsp+30h] [rbp-40h] BYREF
  DWORD pid; // [rsp+40h] [rbp-30h]
  struct _tagpropertykey v12; // [rsp+48h] [rbp-28h] BYREF

  pid = PKEY_Null.pid;
  lpVtbl = punk->lpVtbl;
  fmtid = PKEY_Null.fmtid;
  v9 = 0;
  memset(&v12, 0, sizeof(v12));
  QueryInterface = lpVtbl[6].QueryInterface;
  v8 = 0;
  ((void (__fastcall *)(IUnknown *, GUID *, int *))QueryInterface)(punk, &fmtid, &v9);
  ppv = 0LL;
  if ( SHGetItemFromObject(punk, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
  {
    TopViewDescription_GetGroupByProperty(a2, (struct IShellItem *)ppv, &v12, &v8);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return operator==((__int64)&fmtid, (__int64)&v12) && (operator==((__int64)&fmtid, (__int64)&PKEY_Null) || v9 == v8);
}
