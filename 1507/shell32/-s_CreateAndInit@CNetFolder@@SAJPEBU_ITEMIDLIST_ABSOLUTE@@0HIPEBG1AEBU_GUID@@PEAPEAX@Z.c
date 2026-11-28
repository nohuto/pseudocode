/*
 * XREFs of ?s_CreateAndInit@CNetFolder@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@0HIPEBG1AEBU_GUID@@PEAPEAX@Z @ 0x180307CCC
 * Callers:
 *     ?_CreateFolderForItem@CNetFolder@@AEAAJPEAUIBindCtx@@PEBUIDNETRESOURCE@@PEBU_ITEMIDLIST_ABSOLUTE@@2AEBU_GUID@@PEAPEAX@Z @ 0x180304714 (-_CreateFolderForItem@CNetFolder@@AEAAJPEAUIBindCtx@@PEBUIDNETRESOURCE@@PEBU_ITEMIDLIST_ABSOLUTE.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?s_CreateInstance@CNetFolder@@SAJHIAEBU_GUID@@PEAPEAX@Z @ 0x180307DE0 (-s_CreateInstance@CNetFolder@@SAJHIAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CNetFolder::s_CreateAndInit(
        const struct _ITEMIDLIST_ABSOLUTE *a1,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        int a3,
        unsigned int a4,
        const unsigned __int16 *a5,
        const unsigned __int16 *a6,
        const struct _GUID *a7,
        void **a8)
{
  int v11; // esi
  void *v13; // [rsp+40h] [rbp-58h] BYREF

  *a8 = 0LL;
  v11 = CNetFolder::s_CreateInstance(a3, a4, &GUID_6e0f9881_42a8_4f2a_97f8_8af4e026d92d, &v13);
  if ( v11 >= 0 )
  {
    v11 = (*(__int64 (__fastcall **)(void *, const struct _ITEMIDLIST_ABSOLUTE *, const struct _ITEMIDLIST_ABSOLUTE *, _QWORD, const unsigned __int16 *, const unsigned __int16 *))(*(_QWORD *)v13 + 24LL))(
            v13,
            a1,
            a2,
            a4,
            a5,
            a6);
    if ( v11 >= 0 )
      v11 = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))v13)(v13, a7, a8);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return (unsigned int)v11;
}
