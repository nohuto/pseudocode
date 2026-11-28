/*
 * XREFs of ?GetAt@CPCSettingsEnum@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180246800
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_EnsureIndexBase@CPCSettingsEnum@@AEAAJW4IndexOption@1@I@Z @ 0x1802485F4 (-_EnsureIndexBase@CPCSettingsEnum@@AEAAJW4IndexOption@1@I@Z.c)
 *     ?_GetCurrentItem@CPCSettingsEnum@@AEAAJIPEAPEAUIItem@@@Z @ 0x180248AF4 (-_GetCurrentItem@CPCSettingsEnum@@AEAAJIPEAPEAUIItem@@@Z.c)
 */

__int64 __fastcall CPCSettingsEnum::GetAt(CPCSettingsEnum *this, unsigned int a2, const struct _GUID *a3, void **a4)
{
  CPCSettingsEnum *v4; // rsi
  int CurrentItem; // ebx
  struct IItem *v10; // [rsp+20h] [rbp-38h] BYREF

  *a4 = 0LL;
  v4 = (CPCSettingsEnum *)((char *)this - 16);
  CurrentItem = CPCSettingsEnum::_EnsureIndexBase((char *)this - 16, 1LL, a2);
  if ( CurrentItem >= 0 )
  {
    v10 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v10);
    CurrentItem = CPCSettingsEnum::_GetCurrentItem(v4, a2, &v10);
    if ( CurrentItem >= 0 )
      CurrentItem = (*(__int64 (__fastcall **)(struct IItem *, void *, const struct _GUID *, void **))(*(_QWORD *)v10 + 72LL))(
                      v10,
                      &IHID_ShellItem,
                      a3,
                      a4);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v10);
  }
  return (unsigned int)CurrentItem;
}
