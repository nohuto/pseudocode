/*
 * XREFs of ?_EnsureDescription@CPublishedItemEnumerator@@AEAAJXZ
 * Callers:
 *     ?Next@CPublishedItemEnumerator@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z
 *     ?Reset@CPublishedItemEnumerator@@UEAAJXZ
 *     ?ShouldShow@CPublishedItemEnumerator@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPublishedItemEnumerator::_EnsureDescription(CPublishedItemEnumerator *this)
{
  HRESULT v1; // ebx
  IUnknown *v2; // rdi
  __int64 v4; // rax
  void *v6; // [rsp+30h] [rbp-18h] BYREF

  v1 = 0;
  v2 = (IUnknown *)((char *)this + 64);
  if ( !*((_QWORD *)this + 8) )
  {
    v4 = *((_QWORD *)this + 6);
    v6 = 0LL;
    v1 = SHGetItemFromObject(
           (IUnknown *)((v4 + 80) & -(__int64)(v4 != 0)),
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &v6);
    if ( v1 >= 0 )
    {
      v1 = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, IUnknown *))(*(_QWORD *)v6 + 24LL))(
             v6,
             0LL,
             &BHID_SFObject,
             &GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9,
             v2);
      if ( v1 >= 0 )
      {
        v1 = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, char *))v2->lpVtbl->QueryInterface + 9))(
               v2->lpVtbl,
               (char *)this + 40);
        if ( v1 < 0
          || (v1 = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, char *))v2->lpVtbl->QueryInterface + 13))(
                     v2->lpVtbl,
                     (char *)this + 44),
              v1 < 0) )
        {
          SafeRelease<IUpdatableItemSet>(v2);
        }
        else
        {
          (*(void (__fastcall **)(void *, _QWORD, const GUID *, GUID *, char *))(*(_QWORD *)v6 + 24LL))(
            v6,
            0LL,
            &BHID_SFObject,
            &GUID_5f6942bb_61c5_4fe5_9956_f7c99812f95c,
            (char *)this + 56);
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return (unsigned int)v1;
}
