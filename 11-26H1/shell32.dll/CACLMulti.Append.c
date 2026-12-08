/*
 * XREFs of ?Append@CACLMulti@@UEAAJPEAUIUnknown@@@Z
 * Callers:
 *     ?CACLMulti_Create@@YAJPEAPEAUIEnumString@@PEAVCACLMulti@@@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_Create
 *     DSA_InsertItem
 */

__int64 __fastcall CACLMulti::Append(HDSA *this, struct IUnknown *a2)
{
  unsigned int v4; // ebx
  __int64 v6; // rcx
  struct _DSA *v7; // rax
  IUnknown pitem; // [rsp+20h] [rbp-30h] BYREF
  __int128 v9; // [rsp+28h] [rbp-28h] BYREF
  IUnknown v10; // [rsp+38h] [rbp-18h] BYREF

  v4 = -2147467259;
  if ( a2 )
  {
    if ( this[5] || (v7 = DSA_Create(32, 8), (this[5] = v7) != 0LL) )
    {
      v10.lpVtbl = 0LL;
      v9 = 0LL;
      pitem.lpVtbl = (struct IUnknownVtbl *)a2;
      ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->AddRef)(a2);
      (*(void (__fastcall **)(struct IUnknownVtbl *, GUID *, __int128 *))pitem.lpVtbl->QueryInterface)(
        pitem.lpVtbl,
        &GUID_00000101_0000_0000_c000_000000000046,
        &v9);
      (*(void (__fastcall **)(struct IUnknownVtbl *, GUID *, char *))pitem.lpVtbl->QueryInterface)(
        pitem.lpVtbl,
        &GUID_8e74c210_cf9d_4eaf_a403_7356428f0a5a,
        (char *)&v9 + 8);
      (*(void (__fastcall **)(struct IUnknownVtbl *, GUID *, IUnknown *))pitem.lpVtbl->QueryInterface)(
        pitem.lpVtbl,
        &GUID_77a130b0_94fd_11d0_a544_00c04fd7d062,
        &v10);
      if ( DSA_InsertItem(this[5], 0x7FFFFFFF, &pitem) == -1 )
      {
        SafeRelease<IUpdatableItemSet>(&v10);
        SafeRelease<IUpdatableItemSet>((IUnknown *)&v9);
        v6 = *((_QWORD *)&v9 + 1);
        *((_QWORD *)&v9 + 1) = 0LL;
        if ( v6 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
        }
        SafeRelease<IUpdatableItemSet>(&pitem);
      }
      else
      {
        return 0;
      }
    }
  }
  return v4;
}
