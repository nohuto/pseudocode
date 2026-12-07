/*
 * XREFs of ?_EnsureAppUserModelId@CApplicationTileInformation@@AEAAJXZ
 * Callers:
 *     ?_SerializeAppInfo@CApplicationTileInformation@@AEAAJPEAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z
 *     ?DoesApplicationIdMatch@CApplicationTileInformation@@UEAAJPEBG@Z
 *     ?GetApplicationId@CApplicationTileInformation@@UEAAJPEAPEAG@Z
 *     ?GetPackageRelativeApplicationId@CApplicationTileInformation@@UEAAJPEAPEAG@Z
 *     ?VerifyInformation@CApplicationTileInformation@@UEAAJXZ
 * Callees:
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 */

__int64 __fastcall CApplicationTileInformation::_EnsureAppUserModelId(CApplicationTileInformation *this)
{
  __int64 result; // rax
  unsigned __int16 **v3; // rdi
  PROPERTYKEY v4; // [rsp+20h] [rbp-28h] BYREF

  result = 0LL;
  if ( !*((_QWORD *)this + 9) )
  {
    return 2147549183LL;
  }
  v3 = (unsigned __int16 **)((char *)this + 48);
  if ( !*((_QWORD *)this + 6) )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)this + 6);
    *((_QWORD *)this + 7) = -1LL;
    *((_QWORD *)this + 8) = -1LL;
    v4 = PKEY_AppUserModel_ID;
    return CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>((_QWORD *)this + 9, (__int128 *)&v4, v3);
  }
  return result;
}
