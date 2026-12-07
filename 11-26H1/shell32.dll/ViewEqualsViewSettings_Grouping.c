/*
 * XREFs of ?ViewEqualsViewSettings_Grouping@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z
 * Callers:
 *     ?ViewEqualsViewSettings@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z
 *     SaveTopViewSettings
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  GUID v12; // [rsp+48h] [rbp-28h] BYREF
  DWORD v13; // [rsp+58h] [rbp-18h]

  pid = PKEY_Null.pid;
  v13 = PKEY_Null.pid;
  lpVtbl = punk->lpVtbl;
  fmtid = PKEY_Null.fmtid;
  v9 = 0;
  v12 = PKEY_Null.fmtid;
  QueryInterface = lpVtbl[6].QueryInterface;
  v8 = 0;
  ((void (__fastcall *)(IUnknown *, GUID *, int *))QueryInterface)(punk, &fmtid, &v9);
  ppv = 0LL;
  if ( SHGetItemFromObject(punk, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
  {
    TopViewDescription_GetGroupByProperty((__int64)a2, (__int64)ppv, (__int64)&v12, (__int64)&v8);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return operator==((__int64)&fmtid, (__int64)&v12) && (operator==((__int64)&fmtid, (__int64)&PKEY_Null) || v9 == v8);
}
