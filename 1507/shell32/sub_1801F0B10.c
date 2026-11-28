/*
 * XREFs of sub_1801F0B10 @ 0x1801F0B10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHChangeNotifySuspendResume @ 0x1800B9BE0 (SHChangeNotifySuspendResume.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?CopyRoamedSecondaryTile@@YAJPEAUIPropertyStore@@PEBGPEAUIShellItem2@@@Z @ 0x18059365C (-CopyRoamedSecondaryTile@@YAJPEAUIPropertyStore@@PEBGPEAUIShellItem2@@@Z.c)
 */

__int64 __fastcall sub_1801F0B10(struct IShellItem2 **a1, const unsigned __int16 *a2, int a3)
{
  const unsigned __int16 *v5; // rdx
  struct IShellItem2 *v6; // rdx
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-38h] BYREF
  struct IPropertyStore *v9; // [rsp+38h] [rbp-30h] BYREF

  if ( a2 )
  {
    *(_QWORD *)SecuritySet = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
    if ( SHCoCreateInstance(
           0LL,
           &CLSID_ShellLink,
           0LL,
           &GUID_0000010b_0000_0000_c000_000000000046,
           (void **)SecuritySet) >= 0
      && (*(int (__fastcall **)(_QWORD, const unsigned __int16 *, _QWORD))(**(_QWORD **)SecuritySet + 40LL))(
           *(_QWORD *)SecuritySet,
           a2,
           0LL) >= 0 )
    {
      v9 = 0LL;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v9);
      if ( (***(int (__fastcall ****)(_QWORD, GUID *, struct IPropertyStore **))SecuritySet)(
             *(_QWORD *)SecuritySet,
             &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
             &v9) >= 0 )
        CopyRoamedSecondaryTile(v9, v5, a1[1]);
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v9);
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
  }
  else
  {
    v6 = a1[2];
    if ( v6 )
    {
      if ( a3 )
      {
        SHChangeNotifySuspendResume(0, v6, 1);
      }
      else if ( !(unsigned int)SHChangeNotifySuspendResume(1, v6, 1) )
      {
        a1[2] = 0LL;
      }
    }
  }
  return 0LL;
}
