/*
 * XREFs of ?_PopulateAllLists@CQuickAccess@@AEAAJXZ @ 0x180439EC4
 * Callers:
 *     ?OnListenedEvent@CQuickAccess@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180439110 (-OnListenedEvent@CQuickAccess@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?Show@CQuickAccess@@UEAAJPEBUtagPOINT@@@Z @ 0x180439390 (-Show@CQuickAccess@@UEAAJPEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CQuickAccess::_PopulateAllLists(CQuickAccess *this)
{
  __int64 *v2; // rsi
  HRESULT v3; // ebx
  void *v4; // rdi
  void *v5; // rdi
  void *v6; // rsi
  void *ppvOut; // [rsp+30h] [rbp-40h] BYREF
  __int64 v9[2]; // [rsp+38h] [rbp-38h] BYREF
  __int128 v10; // [rsp+48h] [rbp-28h] BYREF
  int v11; // [rsp+58h] [rbp-18h]
  int v12; // [rsp+5Ch] [rbp-14h]

  v9[1] = -2LL;
  v2 = (__int64 *)((char *)this + 240);
  if ( *((_QWORD *)this + 30) && *((_QWORD *)this + 31) )
  {
    return 0;
  }
  else
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    v3 = IUnknown_QueryService(
           *((IUnknown **)this + 1),
           &GUID_cfb4a61f_3777_4ba1_ba26_2491888f4185,
           &GUID_cfb4a61f_3777_4ba1_ba26_2491888f4185,
           &ppvOut);
    if ( v3 >= 0 )
    {
      v9[0] = 0LL;
      v4 = ppvOut;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v9);
      v3 = (*(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)v4 + 32LL))(v4, v9);
      if ( v3 >= 0 )
      {
        v10 = PKEY_AppContract_PinnedOrder;
        v11 = 4;
        v12 = 1;
        v5 = ppvOut;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2);
        v3 = (*(__int64 (__fastcall **)(void *, __int64, __int64, __int128 *, __int64 *))(*(_QWORD *)v5 + 24LL))(
               v5,
               v9[0],
               1LL,
               &v10,
               v2);
        if ( v3 >= 0 )
        {
          v6 = ppvOut;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 31);
          v3 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)v6 + 24LL))(v6, v9[0], 2LL);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v9);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  }
  return (unsigned int)v3;
}
