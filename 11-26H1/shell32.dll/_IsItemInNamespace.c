/*
 * XREFs of _IsItemInNamespace
 * Callers:
 *     ShouldAllowLibraryEditing
 * Callees:
 *     __
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_BOOL8 __fastcall IsItemInNamespace(struct IShellItem *a1, _QWORD *a2)
{
  struct IShellItemVtbl *lpVtbl; // rax
  BOOL v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-38h] BYREF
  __int64 v7; // [rsp+28h] [rbp-30h] BYREF
  __int128 v8; // [rsp+30h] [rbp-28h] BYREF

  lpVtbl = a1->lpVtbl;
  v4 = 0;
  v7 = 0LL;
  if ( ((int (__fastcall *)(struct IShellItem *, __int64 *))lpVtbl->GetParent)(a1, &v7) >= 0 )
  {
    v6 = 0LL;
    if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v7)(v7, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v6) >= 0 )
    {
      v8 = 0LL;
      if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, __int128 *))(*(_QWORD *)v6 + 112LL))(
             v6,
             &PKEY_NamespaceCLSID,
             &v8) >= 0 )
      {
        v4 = _(&v8, a2);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v4;
}
