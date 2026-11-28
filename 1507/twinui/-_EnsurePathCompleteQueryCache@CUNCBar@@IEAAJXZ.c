/*
 * XREFs of ?_EnsurePathCompleteQueryCache@CUNCBar@@IEAAJXZ @ 0x180435588
 * Callers:
 *     ?_EnsureAutoCompleteComponents@CUNCBar@@IEAAJXZ @ 0x18043552C (-_EnsureAutoCompleteComponents@CUNCBar@@IEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CUNCBar::_EnsurePathCompleteQueryCache(CUNCBar *this)
{
  LPVOID *ppv; // rsi
  HRESULT Instance; // ebx

  ppv = (LPVOID *)((char *)this + 264);
  if ( *((_QWORD *)this + 33) )
  {
    return 0;
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 33);
    Instance = CoCreateInstance(
                 &CLSID_StartMenuPathCompleteQueryCache,
                 0LL,
                 1u,
                 &GUID_b99d542e_cabe_4ad8_ade5_aebccddb1509,
                 ppv);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)*ppv + 24LL))(*ppv);
      if ( Instance < 0 )
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
    }
  }
  return (unsigned int)Instance;
}
