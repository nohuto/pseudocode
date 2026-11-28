/*
 * XREFs of ?_UpdateAccessibility@CTileProgressBarWrapper@@AEAAJXZ @ 0x18036B244
 * Callers:
 *     ?UpdateProgress@CTileProgressBarWrapper@@QEAAJPEAVElement@DirectUI@@PEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@AEBUELEMENT_RECT@@3P6AHPEBX4@Z@Z @ 0x18036AFD0 (-UpdateProgress@CTileProgressBarWrapper@@QEAAJPEAVElement@DirectUI@@PEAUITileRenderingData@@AEBU.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetAccString@CTileProgressBarWrapper@@QEAAJPEAPEAG@Z @ 0x18036AE4C (-GetAccString@CTileProgressBarWrapper@@QEAAJPEAPEAG@Z.c)
 *     ?_SetAccItemStatusOnRoot@CTileProgressBarWrapper@@AEAAJPEBG@Z @ 0x18036B194 (-_SetAccItemStatusOnRoot@CTileProgressBarWrapper@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CTileProgressBarWrapper::_UpdateAccessibility(DirectUI::Element **this)
{
  int AccString; // ebx
  __int64 v3; // r8
  unsigned __int16 *v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h]
  __int64 v7; // [rsp+30h] [rbp-18h]

  AccString = DirectUI::Element::SetID(*this, L"ProgressBar");
  if ( AccString >= 0 )
  {
    v5 = 0LL;
    v6 = 0LL;
    v7 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v5);
    v6 = -1LL;
    v7 = -1LL;
    AccString = CTileProgressBarWrapper::GetAccString((CTileProgressBarWrapper *)this, &v5, v3);
    if ( AccString >= 0 )
    {
      AccString = DirectUI::Element::SetAccName(*this, v5);
      if ( AccString >= 0 )
        AccString = CTileProgressBarWrapper::_SetAccItemStatusOnRoot(this, (const OLECHAR *)v5);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v5);
  }
  return (unsigned int)AccString;
}
