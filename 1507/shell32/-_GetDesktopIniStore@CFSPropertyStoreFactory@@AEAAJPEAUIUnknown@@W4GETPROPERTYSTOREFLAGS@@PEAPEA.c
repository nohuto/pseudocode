/*
 * XREFs of ?_GetDesktopIniStore@CFSPropertyStoreFactory@@AEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEAPEAU2@@Z @ 0x18047A498
 * Callers:
 *     ?_GetFileStore@CFSPropertyStoreFactory@@AEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@PEAPEAU2@@Z @ 0x18047A8E8 (-_GetFileStore@CFSPropertyStoreFactory@@AEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@AEBU_tagprop.c)
 * Callees:
 *     SHGetCachedPrivateProfile @ 0x180033EE8 (SHGetCachedPrivateProfile.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     CINIPropSetStg_CreateInstanceEx @ 0x18030AEF4 (CINIPropSetStg_CreateInstanceEx.c)
 *     ?IsSystemFolder@@YAHPEFBUIDFOLDER@@@Z @ 0x1803F793C (-IsSystemFolder@@YAHPEFBUIDFOLDER@@@Z.c)
 *     ?STGMFromGetPropertyStoreFlags@@YAKW4GETPROPERTYSTOREFLAGS@@@Z @ 0x18047A1A0 (-STGMFromGetPropertyStoreFlags@@YAKW4GETPROPERTYSTOREFLAGS@@@Z.c)
 */

__int64 __fastcall CFSPropertyStoreFactory::_GetDesktopIniStore(
        CFSPropertyStoreFactory *this,
        struct IUnknown *a2,
        enum GETPROPERTYSTOREFLAGS a3,
        struct IUnknown **a4)
{
  int Instance; // esi
  int PropertyStoreFlags; // eax
  HKEY v9; // r10
  HKEY hKey; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v12; // [rsp+38h] [rbp-C8h] BYREF
  struct IDFOLDER *v13; // [rsp+40h] [rbp-C0h] BYREF
  struct ICachedPrivateProfile *v14; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v15[528]; // [rsp+50h] [rbp-B0h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &FilePropertyStoreFactory_GetDesktopIniStore_Start);
  *a4 = 0LL;
  Instance = -2147467263;
  if ( (*(int (__fastcall **)(_QWORD, GUID *, __int64 *))(**((_QWORD **)this + 3) + 32LL))(
         *((_QWORD *)this + 3),
         &GUID_76b2d6e1_f6ea_4215_ae03_f4f89de7316d,
         &v12) >= 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD, struct IDFOLDER **))(*(_QWORD *)v12 + 64LL))(
      v12,
      *((_QWORD *)this + 4),
      &v13);
    if ( v13 )
    {
      if ( (((*((_BYTE *)v13 + 2) & 0x37) - 49) & 0xFB) == 0 )
      {
        Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *, __int64))(*(_QWORD *)v12 + 72LL))(
                     v12,
                     *((_QWORD *)this + 4),
                     v15,
                     260LL);
        if ( Instance >= 0 )
        {
          Instance = SHGetCachedPrivateProfile((__int64)v15, 0x100000u, &v14);
          if ( Instance >= 0 )
          {
            hKey = 0LL;
            if ( (unsigned int)IsSystemFolder(v13) )
              RegOpenKeyExW(
                HKEY_LOCAL_MACHINE,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DesktopIniPropertyMap",
                0,
                0x20019u,
                &hKey);
            PropertyStoreFlags = STGMFromGetPropertyStoreFlags(a3);
            Instance = CINIPropSetStg_CreateInstanceEx(
                         v9,
                         (IUnknown *)v14,
                         PropertyStoreFlags,
                         &GUID_00000000_0000_0000_c000_000000000046,
                         (void **)a4);
            if ( hKey )
              RegCloseKey(hKey);
            (*(void (__fastcall **)(struct ICachedPrivateProfile *))(*(_QWORD *)v14 + 16LL))(v14);
          }
        }
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &FilePropertyStoreFactory_GetDesktopIniStore_Stop);
  return (unsigned int)Instance;
}
