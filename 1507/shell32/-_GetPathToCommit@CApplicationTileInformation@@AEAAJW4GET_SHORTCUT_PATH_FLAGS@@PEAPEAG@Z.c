/*
 * XREFs of ?_GetPathToCommit@CApplicationTileInformation@@AEAAJW4GET_SHORTCUT_PATH_FLAGS@@PEAPEAG@Z @ 0x180024368
 * Callers:
 *     ?Commit@CApplicationTileInformation@@UEAAJXZ @ 0x180024440 (-Commit@CApplicationTileInformation@@UEAAJXZ.c)
 *     ?GetShortcutPath@CApplicationTileInformation@@UEAAJPEAPEAG@Z @ 0x1803D1920 (-GetShortcutPath@CApplicationTileInformation@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?_IsDualMode@@YA_NAEAVCPropertyStoreHelper@@@Z @ 0x18002427C (-_IsDualMode@@YA_NAEAVCPropertyStoreHelper@@@Z.c)
 *     ?GetPackageRelativeApplicationId@CApplicationTileInformation@@UEAAJPEAPEAG@Z @ 0x180024EA0 (-GetPackageRelativeApplicationId@CApplicationTileInformation@@UEAAJPEAPEAG@Z.c)
 *     ?_GetShortcutPath@@YAJPEAUIPropertyStore@@PEBGPEAPEAUICachedFolderPath@@W4GET_SHORTCUT_PATH_FLAGS@@PEAPEAG@Z @ 0x18002AACC (-_GetShortcutPath@@YAJPEAUIPropertyStore@@PEBGPEAPEAUICachedFolderPath@@W4GET_SHORTCUT_PATH_FLAG.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CApplicationTileInformation::_GetPathToCommit(__int64 a1, unsigned int a2, _QWORD *a3)
{
  int (*v6)(CApplicationTileInformation *__hidden, unsigned __int16 **); // rbx
  int PackageRelativeApplicationId; // eax
  unsigned int ShortcutPath; // ebx
  unsigned __int16 *v10; // [rsp+30h] [rbp-20h] BYREF
  __int64 v11; // [rsp+38h] [rbp-18h]
  __int64 v12; // [rsp+40h] [rbp-10h]

  *a3 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  if ( _IsDualMode((struct CPropertyStoreHelper *)(a1 + 80)) )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v10);
    v11 = -1LL;
    v12 = -1LL;
    v6 = *(int (**)(CApplicationTileInformation *__hidden, unsigned __int16 **))(*(_QWORD *)a1 + 72LL);
  }
  else
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v10);
    v11 = -1LL;
    v12 = -1LL;
    v6 = *(int (**)(CApplicationTileInformation *__hidden, unsigned __int16 **))(*(_QWORD *)a1 + 80LL);
    if ( v6 == CApplicationTileInformation::GetPackageRelativeApplicationId )
    {
      PackageRelativeApplicationId = CApplicationTileInformation::GetPackageRelativeApplicationId(
                                       (CApplicationTileInformation *)a1,
                                       &v10);
      goto LABEL_4;
    }
  }
  PackageRelativeApplicationId = ((__int64 (__fastcall *)(__int64, unsigned __int16 **))v6)(a1, &v10);
LABEL_4:
  ShortcutPath = PackageRelativeApplicationId;
  if ( PackageRelativeApplicationId >= 0 )
    ShortcutPath = _GetShortcutPath(*(_QWORD *)(a1 + 80), v10, a1 + 48, a2, a3);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v10);
  return ShortcutPath;
}
