/*
 * XREFs of ?GetTargetViewSizePreference@ViewSizePreferenceHelpers@@YAJPEAUIUnknown@@PEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@@Z @ 0x180004BA8
 * Callers:
 *     ?SetViewSizePreferencesAsProperties@ViewSizePreferenceHelpers@@YAJPEAUIUnknown@@PEAUIContractActivation@@@Z @ 0x1800047F8 (-SetViewSizePreferencesAsProperties@ViewSizePreferenceHelpers@@YAJPEAUIUnknown@@PEAUIContractAct.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall ViewSizePreferenceHelpers::GetTargetViewSizePreference(
        IUnknown *punk,
        struct IUnknown *a2,
        enum APPLICATION_VIEW_SIZE_PREFERENCE *a3)
{
  HRESULT v5; // ebx
  void *ppvOut; // [rsp+38h] [rbp+10h] BYREF

  LODWORD(a2->__vftable) = 0;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppvOut);
  v5 = IUnknown_QueryService(
         punk,
         (const GUID *const)&SID_LaunchTargetViewSizePreference,
         &GUID_2f0666c6_12f7_4360_b511_a394a0553725,
         &ppvOut);
  if ( v5 >= 0 )
    v5 = (*(__int64 (__fastcall **)(void *, struct IUnknown *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppvOut);
  return (unsigned int)v5;
}
