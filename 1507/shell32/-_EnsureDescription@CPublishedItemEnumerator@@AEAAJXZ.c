/*
 * XREFs of ?_EnsureDescription@CPublishedItemEnumerator@@AEAAJXZ @ 0x180392F54
 * Callers:
 *     ?Next@CPublishedItemEnumerator@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x180392310 (-Next@CPublishedItemEnumerator@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?Reset@CPublishedItemEnumerator@@UEAAJXZ @ 0x1803926A0 (-Reset@CPublishedItemEnumerator@@UEAAJXZ.c)
 *     ?ShouldShow@CPublishedItemEnumerator@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@@Z @ 0x180392740 (-ShouldShow@CPublishedItemEnumerator@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITE.c)
 * Callees:
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18005D11C (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     SHGetItemFromObject @ 0x180088AF0 (SHGetItemFromObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CPublishedItemEnumerator::_EnsureDescription(CPublishedItemEnumerator *this)
{
  HRESULT v1; // ebp
  __int64 *v2; // r14
  __int64 v4; // rax
  IUnknown *v5; // rcx
  void *ppv; // [rsp+30h] [rbp-28h] BYREF

  v1 = 0;
  v2 = (__int64 *)((char *)this + 64);
  if ( !*((_QWORD *)this + 8) )
  {
    v4 = *((_QWORD *)this + 6);
    v5 = v4 ? (IUnknown *)(v4 + 80) : 0LL;
    v1 = SHGetItemFromObject(v5, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( v1 >= 0 )
    {
      v1 = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
             ppv,
             0LL,
             &BHID_SFObject,
             &GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9,
             v2);
      if ( v1 >= 0 )
      {
        v1 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)*v2 + 72LL))(*v2, (char *)this + 40);
        if ( v1 < 0
          || (v1 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)*v2 + 104LL))(*v2, (char *)this + 44), v1 < 0) )
        {
          SafeRelease<IShellFolder3>(v2);
        }
        else
        {
          (*(void (__fastcall **)(void *, _QWORD, const GUID *, GUID *, char *))(*(_QWORD *)ppv + 24LL))(
            ppv,
            0LL,
            &BHID_SFObject,
            &GUID_5f6942bb_61c5_4fe5_9956_f7c99812f95c,
            (char *)this + 56);
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)v1;
}
