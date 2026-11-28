/*
 * XREFs of ?s_ShowOpenWith@CActionExecutionBroker@@CAJPEBGPEAUHWND__@@W4IMMERSIVE_OPENWITH_FLAGS@@PEAPEAG@Z @ 0x18011B4D8
 * Callers:
 *     ?_ExecuteDefault@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@0@Z @ 0x18011AB54 (-_ExecuteDefault@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18001D6AC (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@W_ea_18001D6AC.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?s_GetProgIdFromRegistration@CActionExecutionBroker@@CAJPEBGPEAPEAG@Z @ 0x18011B3C8 (-s_GetProgIdFromRegistration@CActionExecutionBroker@@CAJPEBGPEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CActionExecutionBroker::s_ShowOpenWith(
        const WCHAR *a1,
        __int64 a2,
        unsigned int a3,
        unsigned __int16 **a4)
{
  int ProgIdFromRegistration; // ebx
  _QWORD v10[7]; // [rsp+30h] [rbp-38h] BYREF
  LPVOID ppv; // [rsp+88h] [rbp+20h] BYREF

  *a4 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  ProgIdFromRegistration = CoCreateInstance(
                             &CLSID_XamlOpenWithUI,
                             0LL,
                             1u,
                             &GUID_ce149b23_5941_4079_9223_52c0a991ec48,
                             &ppv);
  if ( ProgIdFromRegistration >= 0 )
  {
    memset(v10, 0, 24);
    ProgIdFromRegistration = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                               (__int64)v10,
                               L"%s:",
                               a1);
    if ( ProgIdFromRegistration >= 0 )
      ProgIdFromRegistration = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
                                 ppv,
                                 a2,
                                 v10[0],
                                 a3);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v10);
    if ( ProgIdFromRegistration >= 0 )
      ProgIdFromRegistration = CActionExecutionBroker::s_GetProgIdFromRegistration(a1, a4);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)ProgIdFromRegistration;
}
