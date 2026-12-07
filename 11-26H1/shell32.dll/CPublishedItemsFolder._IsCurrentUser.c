/*
 * XREFs of ?_IsCurrentUser@CPublishedItemsFolder@@AEAA_NXZ
 * Callers:
 *     ?v_BindToObject@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 *     ?v_GetDetailsEx@CPublishedItemsFolder@@EEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z
 * Callees:
 *     ?_EnsureSelfItem@CPublishedItemsFolder@@AEAAJAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall CPublishedItemsFolder::_IsCurrentUser(CPublishedItemsFolder *this)
{
  bool v2; // bl
  LPCWCH lpString2; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v5; // [rsp+38h] [rbp-C8h] BYREF
  void *v6; // [rsp+40h] [rbp-C0h] BYREF
  int v7; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR String1[264]; // [rsp+50h] [rbp-B0h] BYREF

  v7 = 260;
  v2 = 0;
  if ( (int)SHGetUserDisplayName((__int64)String1, (__int64)&v7) >= 0 )
  {
    v6 = 0LL;
    if ( CPublishedItemsFolder::_EnsureSelfItem(this, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v6) >= 0 )
    {
      v5 = 0LL;
      if ( (*(int (__fastcall **)(void *, __int64 *))(*(_QWORD *)v6 + 32LL))(v6, &v5) >= 0 )
      {
        lpString2 = 0LL;
        if ( (*(int (__fastcall **)(__int64, __int64, LPCWCH *))(*(_QWORD *)v5 + 40LL))(v5, 2148007937LL, &lpString2) >= 0 )
        {
          v2 = CompareStringOrdinal(String1, -1, lpString2, -1, 1) == 2;
          CoTaskMemFree((LPVOID)lpString2);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return v2;
}
