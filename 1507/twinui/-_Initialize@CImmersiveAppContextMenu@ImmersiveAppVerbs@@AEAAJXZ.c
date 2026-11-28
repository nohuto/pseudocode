/*
 * XREFs of ?_Initialize@CImmersiveAppContextMenu@ImmersiveAppVerbs@@AEAAJXZ @ 0x180286ADC
 * Callers:
 *     ?QueryContextMenu@CImmersiveAppContextMenu@ImmersiveAppVerbs@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1802869F0 (-QueryContextMenu@CImmersiveAppContextMenu@ImmersiveAppVerbs@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180028454 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800BFDB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     DataObj_GetIDList @ 0x18051D27C (DataObj_GetIDList.c)
 */

__int64 __fastcall ImmersiveAppVerbs::CImmersiveAppContextMenu::_Initialize(
        ImmersiveAppVerbs::CImmersiveAppContextMenu *this)
{
  HRESULT IDList; // ebx
  __int64 v3; // rsi
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&pidl);
  IDList = DataObj_GetIDList(*((_QWORD *)this + 3), 10LL, &pidl);
  if ( IDList >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 4);
    IDList = SHCreateItemFromIDList(pidl, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)this + 4);
    if ( IDList >= 0 )
    {
      v3 = *((_QWORD *)this + 4);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 40);
      *((_QWORD *)this + 6) = -1LL;
      *((_QWORD *)this + 7) = -1LL;
      IDList = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, char *))(*(_QWORD *)v3 + 136LL))(
                 v3,
                 &PKEY_AppUserModel_ID,
                 (char *)this + 40);
    }
  }
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&pidl);
  return (unsigned int)IDList;
}
