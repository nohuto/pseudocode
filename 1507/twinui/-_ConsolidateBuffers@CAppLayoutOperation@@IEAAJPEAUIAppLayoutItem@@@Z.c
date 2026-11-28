/*
 * XREFs of ?_ConsolidateBuffers@CAppLayoutOperation@@IEAAJPEAUIAppLayoutItem@@@Z @ 0x180571080
 * Callers:
 *     ?QueryEvictApp@AppSwitchOperation@@AEAAJPEAUIApplicationView@@W4EVICT_APP_FLAGS@@@Z @ 0x1804C7BC8 (-QueryEvictApp@AppSwitchOperation@@AEAAJPEAUIApplicationView@@W4EVICT_APP_FLAGS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAppLayoutOperation::_ConsolidateBuffers(CAppLayoutOperation *this, struct IAppLayoutItem *a2)
{
  int v4; // eax
  int v5; // esi
  __int64 v6; // rdi
  __int64 v7; // rdi
  __int64 v9; // [rsp+30h] [rbp-30h] BYREF
  __int64 v10; // [rsp+38h] [rbp-28h] BYREF
  _QWORD v11[2]; // [rsp+40h] [rbp-20h] BYREF

  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 4) + 80LL))(*((_QWORD *)this + 4), 4LL);
  if ( (unsigned int)(v4 - 1) > 1 )
  {
    return (unsigned int)-2147319767;
  }
  else
  {
    v5 = 0;
    if ( v4 == 2 )
    {
      v9 = 0LL;
      v6 = *((_QWORD *)this + 4);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v9);
      if ( (*(int (__fastcall **)(__int64, struct IAppLayoutItem *, __int64, __int64, GUID *, __int64 *))(*(_QWORD *)v6 + 104LL))(
             v6,
             a2,
             0xFFFFFFFFLL,
             4LL,
             &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98,
             &v9) >= 0
        || (v7 = *((_QWORD *)this + 4),
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v9),
            v5 = (*(__int64 (__fastcall **)(__int64, struct IAppLayoutItem *, __int64))(*(_QWORD *)v7 + 104LL))(
                   v7,
                   a2,
                   1LL),
            v5 >= 0) )
      {
        v5 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 4) + 272LL))(*((_QWORD *)this + 4), v9);
        if ( v5 >= 0 )
        {
          v10 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
          v5 = (**(__int64 (__fastcall ***)(struct IAppLayoutItem *, GUID *, __int64 *))a2)(
                 a2,
                 &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04,
                 &v10);
          if ( v5 >= 0 )
          {
            v11[0] = 0LL;
            v11[1] = 0LL;
            (*(void (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)v10 + 96LL))(v10, 0LL, v11);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
        }
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v9);
    }
  }
  return (unsigned int)v5;
}
