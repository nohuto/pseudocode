/*
 * XREFs of ?_LoadIcon@CPCSettingsFolder@@AEAAJPEBGHAEBU_GUID@@PEAPEAX@Z @ 0x180249884
 * Callers:
 *     ?_GetItemIcon@CPCSettingsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18024901C (-_GetItemIcon@CPCSettingsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateDefaultExtractIcon @ 0x18011E710 (SHCreateDefaultExtractIcon.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CPCSettingsFolder::_LoadIcon(
        CPCSettingsFolder *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        const struct _GUID *a4,
        void **a5)
{
  HRESULT v8; // ebx
  void *ppv; // [rsp+20h] [rbp-38h] BYREF

  ppv = 0LL;
  *a5 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppv);
  v8 = SHCreateDefaultExtractIcon(&GUID_41ded17d_d6b3_4261_997d_88c60e4b1d58, &ppv);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 4LL);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(void *, const unsigned __int16 *, _QWORD))(*(_QWORD *)ppv + 40LL))(ppv, a2, a3);
      if ( v8 >= 0 )
        v8 = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))ppv)(ppv, a4, a5);
    }
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v8;
}
