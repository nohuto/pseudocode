/*
 * XREFs of ?SetDisplaySelection@CImmersiveLauncherApps@@UEAAJH@Z @ 0x180291550
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CImmersiveLauncherApps::SetDisplaySelection(IUnknown **this, int a2)
{
  HRESULT v4; // ebx
  void *v5; // rbx
  void *ppvOut; // [rsp+30h] [rbp+8h] BYREF

  if ( this[58] )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    v4 = IUnknown_QueryService(
           this[58],
           (const GUID *const)&SID_SImmersiveLauncherGrid,
           &GUID_236708b4_daae_4ee8_aca2_d3e00827e089,
           &ppvOut);
    if ( v4 >= 0 )
    {
      v5 = ppvOut;
      *((_BYTE *)this + 1440) = a2 != 0;
      v4 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v5 + 24LL))(v5, (unsigned int)(a2 != 0) + 1);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v4;
}
