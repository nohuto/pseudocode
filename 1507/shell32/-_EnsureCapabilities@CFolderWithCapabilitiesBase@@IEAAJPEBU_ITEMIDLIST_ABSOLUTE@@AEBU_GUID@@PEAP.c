/*
 * XREFs of ?_EnsureCapabilities@CFolderWithCapabilitiesBase@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x1802A7B0C
 * Callers:
 *     ?_CreateItemPropertyStore@COtherUsersFolder@@AEAAJPEBG0PEAUIObjectWithOwner@@PEAUIBindCtx@@W4FOLDER_ENUM_MODE@@PEAPEAUIPropertyStore@@@Z @ 0x1802A776C (-_CreateItemPropertyStore@COtherUsersFolder@@AEAAJPEBG0PEAUIObjectWithOwner@@PEAUIBindCtx@@W4FOL.c)
 *     ?_CreateItemPropertyStore@CHomeGroupUserFolder@@AEAAJPEBGPEAUIUsersFilesDescription@@W4TRIBIT@@PEAPEAUIPropertyStore@@@Z @ 0x1804830F4 (-_CreateItemPropertyStore@CHomeGroupUserFolder@@AEAAJPEBGPEAUIUsersFilesDescription@@W4TRIBIT@@P.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180048EB0 (SHCreateItemFromIDList.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CFolderWithCapabilitiesBase::_EnsureCapabilities(
        CFolderWithCapabilitiesBase *this,
        const ITEMIDLIST *a2,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT v6; // esi
  void *v7; // rsi
  __int64 (__fastcall ***v8)(_QWORD, GUID *, void **); // rdi
  void *ppv; // [rsp+30h] [rbp-38h] BYREF

  *a4 = 0LL;
  v6 = -2147467259;
  if ( !*((_BYTE *)this + 8) )
  {
    v6 = SHCreateItemFromIDList(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( v6 >= 0 )
    {
      v7 = ppv;
      *((_BYTE *)this + 8) = 1;
      v6 = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, char *))(*(_QWORD *)v7 + 24LL))(
             v7,
             0LL,
             &BHID_SFObject,
             &GUID_5f6942bb_61c5_4fe5_9956_f7c99812f95c,
             (char *)this + 16);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  v8 = (__int64 (__fastcall ***)(_QWORD, GUID *, void **))*((_QWORD *)this + 2);
  if ( v8 )
    return (unsigned int)(**v8)(*((_QWORD *)this + 2), &GUID_5f6942bb_61c5_4fe5_9956_f7c99812f95c, a4);
  return (unsigned int)v6;
}
