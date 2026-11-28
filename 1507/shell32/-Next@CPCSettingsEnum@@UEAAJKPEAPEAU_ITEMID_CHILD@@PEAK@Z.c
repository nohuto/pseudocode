/*
 * XREFs of ?Next@CPCSettingsEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x180247260
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_EnsureIndexBase@CPCSettingsEnum@@AEAAJW4IndexOption@1@I@Z @ 0x1802485F4 (-_EnsureIndexBase@CPCSettingsEnum@@AEAAJW4IndexOption@1@I@Z.c)
 *     ?_GetCurrentItem@CPCSettingsEnum@@AEAAJIPEAPEAUIItem@@@Z @ 0x180248AF4 (-_GetCurrentItem@CPCSettingsEnum@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     ?s_CreatePCSettingsPidl@CPCSettingsFolder@@SAJPEAUIItem@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18024A15C (-s_CreatePCSettingsPidl@CPCSettingsFolder@@SAJPEAUIItem@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CPCSettingsEnum::Next(CPCSettingsEnum *this, int a2, struct _ITEMID_CHILD **a3, unsigned int *a4)
{
  struct _ITEMID_CHILD *v4; // rbx
  int CurrentItem; // edi
  int v9; // eax
  unsigned int v10; // eax
  unsigned int v11; // ecx
  struct _ITEMID_CHILD *v12; // rax
  struct _ITEMID_CHILD *v14; // [rsp+20h] [rbp-48h] BYREF
  struct IItem *v15; // [rsp+28h] [rbp-40h] BYREF

  v4 = 0LL;
  if ( a4 )
    *a4 = 0;
  if ( a2 )
  {
    *a3 = 0LL;
    v9 = CPCSettingsEnum::_EnsureIndexBase(this, 1LL, *((unsigned int *)this + 20));
    CurrentItem = v9;
    if ( v9 == -2147024809 )
      return 1;
    if ( v9 )
      return (unsigned int)CurrentItem;
    v15 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v15);
    CurrentItem = CPCSettingsEnum::_GetCurrentItem(this, *((_DWORD *)this + 20), &v15);
    if ( CurrentItem < 0 )
    {
LABEL_17:
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v15);
      return (unsigned int)CurrentItem;
    }
    v14 = 0LL;
    CurrentItem = CPCSettingsFolder::s_CreatePCSettingsPidl(v15, &v14);
    if ( CurrentItem >= 0 )
    {
      if ( a4 )
        *a4 = 1;
      v10 = *((_DWORD *)this + 20);
      v11 = v10 + 1;
      if ( v10 + 1 >= v10 )
      {
        v12 = v14;
        CurrentItem = 0;
        *((_DWORD *)this + 20) = v11;
        *a3 = v12;
LABEL_16:
        CoTaskMemFree(v4);
        goto LABEL_17;
      }
      *((_DWORD *)this + 20) = -1;
      CurrentItem = -2147024362;
    }
    v4 = v14;
    goto LABEL_16;
  }
  return (unsigned int)-2147024809;
}
