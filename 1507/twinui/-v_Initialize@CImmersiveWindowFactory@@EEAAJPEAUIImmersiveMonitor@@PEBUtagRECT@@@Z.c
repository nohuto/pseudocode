/*
 * XREFs of ?v_Initialize@CImmersiveWindowFactory@@EEAAJPEAUIImmersiveMonitor@@PEBUtagRECT@@@Z @ 0x180075D10
 * Callers:
 *     ?InitializeWithPosition@CImmersiveWindowFactoryBase@@UEAAJPEAUIImmersiveMonitor@@PEBGPEBUtagRECT@@@Z @ 0x1800768E0 (-InitializeWithPosition@CImmersiveWindowFactoryBase@@UEAAJPEAUIImmersiveMonitor@@PEBGPEBUtagRECT.c)
 * Callees:
 *     ?GetManifestedOrientationPreference@CallerIdentity@@YAJPEBGPEAW4ORIENTATION_PREFERENCE@@@Z @ 0x180050D50 (-GetManifestedOrientationPreference@CallerIdentity@@YAJPEBGPEAW4ORIENTATION_PREFERENCE@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CImmersiveWindowFactory::v_Initialize(
        CImmersiveWindowFactory *this,
        IUnknown *a2,
        enum ORIENTATION_PREFERENCE *a3)
{
  HRESULT v5; // ebx
  void *ppvOut; // [rsp+60h] [rbp+18h] BYREF

  v5 = 0;
  if ( a3 )
  {
    *(_OWORD *)((char *)this + 84) = *(_OWORD *)a3;
  }
  else
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppvOut);
    v5 = IUnknown_QueryService(
           a2,
           (const GUID *const)&SID_SwitchController,
           &GUID_15328f88_3846_45be_ac4b_e083dca20ec2,
           &ppvOut);
    if ( v5 >= 0 )
      v5 = (*(__int64 (__fastcall **)(void *, IUnknown *, _QWORD, _QWORD, char *))(*(_QWORD *)ppvOut + 56LL))(
             ppvOut,
             a2,
             *((_QWORD *)this + 13),
             0LL,
             (char *)this + 84);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppvOut);
  }
  if ( v5 >= 0 )
    *((_BYTE *)this + 112) = (int)CallerIdentity::GetManifestedOrientationPreference(
                                    *((CallerIdentity **)this + 13),
                                    (unsigned __int16 *)this + 58,
                                    a3) >= 0;
  return (unsigned int)v5;
}
