/*
 * XREFs of ?_AssocCreate@CNetFolderUI@@AEAAJPEBUIDNETRESOURCE@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1801C6708
 * Callers:
 *     ?GetUIObjectOf@CNetFolderUI@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1801A9DE0 (-GetUIObjectOf@CNetFolderUI@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 * Callees:
 *     ?Create@CNetAssocList@@SAJPEAVCNetFolderUI@@PEBUIDNETRESOURCE@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1801C67F4 (-Create@CNetAssocList@@SAJPEAVCNetFolderUI@@PEBUIDNETRESOURCE@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CNetFolderUI::_AssocCreate(
        CNetFolderUI *this,
        const struct IDNETRESOURCE *a2,
        const unsigned __int16 *a3,
        const struct _GUID *a4,
        void **a5)
{
  HRESULT v6; // ebx
  CLSID clsid; // [rsp+30h] [rbp-38h] BYREF
  void *ppv; // [rsp+40h] [rbp-28h] BYREF
  void *v10; // [rsp+48h] [rbp-20h] BYREF

  v10 = 0LL;
  *a5 = 0LL;
  v6 = CNetAssocList::Create(this, a2, a3, a4, &v10);
  if ( v6 >= 0 )
  {
    ppv = 0LL;
    clsid = CLSID_QueryAssociations;
    v6 = AssocCreate(&clsid, &GUID_d8820afb_ada1_45db_bd57_cf29047ee2bf, &ppv);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(void *, void *))(*(_QWORD *)ppv + 24LL))(ppv, v10);
      if ( v6 >= 0 )
        v6 = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))ppv)(ppv, a4, a5);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v6;
}
