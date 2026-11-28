/*
 * XREFs of ?s_GetProgIdFromRegistration@CActionExecutionBroker@@CAJPEBGPEAPEAG@Z @ 0x1801C3940
 * Callers:
 *     ?_ExecuteDefault@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@0@Z @ 0x1801C3168 (-_ExecuteDefault@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@.c)
 *     ?s_ShowOpenWith@CActionExecutionBroker@@CAJPEBGPEAUHWND__@@W4IMMERSIVE_OPENWITH_FLAGS@@PEAPEAG@Z @ 0x1801C3A3C (-s_ShowOpenWith@CActionExecutionBroker@@CAJPEBGPEAUHWND__@@W4IMMERSIVE_OPENWITH_FLAGS@@PEAPEAG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?IsProgIdValid@ImmersiveAssociationHelpers@@YA_NPEBG0@Z @ 0x18052DCC8 (-IsProgIdValid@ImmersiveAssociationHelpers@@YA_NPEBG0@Z.c)
 */

__int64 __fastcall CActionExecutionBroker::s_GetProgIdFromRegistration(LPCWCH lpString2, unsigned __int16 **a2)
{
  HRESULT v4; // ebx
  void *v5; // rdi
  const unsigned __int16 *v6; // r8
  unsigned __int16 *v7; // rax
  LPCWSTR lpSubKey; // [rsp+30h] [rbp-20h] BYREF
  __int64 v10; // [rsp+38h] [rbp-18h]
  __int64 v11; // [rsp+40h] [rbp-10h]
  void *ppv; // [rsp+78h] [rbp+28h] BYREF

  *a2 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v4 = SHCreateAssociationRegistration(&GUID_229d59e2_f94a_402e_9a9f_3b84a1aced77, &ppv);
  if ( v4 >= 0 )
  {
    lpSubKey = 0LL;
    v10 = 0LL;
    v11 = 0LL;
    v5 = ppv;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpSubKey);
    v10 = -1LL;
    v11 = -1LL;
    v4 = (*(__int64 (__fastcall **)(void *, LPCWCH, __int64))(*(_QWORD *)v5 + 72LL))(v5, lpString2, 1LL);
    if ( v4 >= 0 )
    {
      if ( ImmersiveAssociationHelpers::IsProgIdValid(lpSubKey, lpString2, v6) )
      {
        v7 = (unsigned __int16 *)lpSubKey;
        v4 = 0;
        lpSubKey = 0LL;
        v11 = 0LL;
        v10 = 0LL;
        *a2 = v7;
      }
      else
      {
        v4 = -2147023741;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpSubKey);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v4;
}
