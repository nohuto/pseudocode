/*
 * XREFs of ?UpdateExternal@CTravelEntry@@QEAAJPEAUIUnknown@@0@Z
 * Callers:
 *     ?UpdateExternal@CTravelLog@@UEAAJPEAUIUnknown@@0@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?_Reset@CTravelEntry@@IEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CTravelEntry::UpdateExternal(LPITEMIDLIST *this, struct IUnknown *a2, struct IUnknown *a3)
{
  LPITEMIDLIST v6; // rcx
  LPITEMIDLIST *v7; // rbx
  HRESULT v8; // edi
  struct IUnknownVtbl *lpVtbl; // rax
  int v10; // eax
  LPITEMIDLIST v11; // rcx
  PCWSTR pszName; // [rsp+30h] [rbp-38h] BYREF
  IUnknown v14; // [rsp+38h] [rbp-30h] BYREF

  CTravelEntry::_Reset((CTravelEntry *)this);
  ((void (__fastcall *)(struct IUnknown *, GUID *, LPITEMIDLIST *))a3->lpVtbl->QueryInterface)(
    a3,
    &GUID_79eac9c7_baf9_11ce_8c82_00aa004ba90b,
    this + 13);
  v6 = this[13];
  v7 = this + 12;
  *((_DWORD *)this + 9) = 3;
  v8 = -2147467259;
  (*(void (__fastcall **)(LPITEMIDLIST, __int64, LPITEMIDLIST *))(*(_QWORD *)&v6->mkid.cb + 104LL))(
    v6,
    0xFFFFFFFFLL,
    this + 12);
  lpVtbl = a2->lpVtbl;
  v14.lpVtbl = 0LL;
  ((void (__fastcall *)(struct IUnknown *, GUID *, IUnknown *))lpVtbl->QueryInterface)(
    a2,
    &GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
    &v14);
  if ( v14.lpVtbl )
  {
    if ( *v7 )
    {
      v10 = (*((__int64 (**)(void))v14.lpVtbl->QueryInterface + 15))();
      v11 = *v7;
      *((_DWORD *)this + 18) = v10;
      pszName = 0LL;
      v8 = (*(__int64 (__fastcall **)(LPITEMIDLIST, __int64, PCWSTR *))(*(_QWORD *)&v11->mkid.cb + 64LL))(
             v11,
             1LL,
             &pszName);
      if ( v8 >= 0 )
      {
        v8 = SHParseDisplayName(pszName, 0LL, this + 7, 0, 0LL);
        CoTaskMemFree((LPVOID)pszName);
      }
    }
  }
  SafeRelease<IUpdatableItemSet>(&v14);
  return (unsigned int)v8;
}
