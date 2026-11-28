/*
 * XREFs of ?OnContentUpdated@CLauncherPager@@UEAAJPEAUIDirectManipulationViewport@@PEAUIDirectManipulationContent@@@Z @ 0x18029E1B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CLauncherPager::OnContentUpdated(
        CLauncherPager *this,
        struct IDirectManipulationViewport *a2,
        struct IDirectManipulationContent *a3)
{
  __int64 v3; // rax
  int v7; // ebx
  float v8; // xmm6_4
  int v10; // [rsp+20h] [rbp-60h] BYREF
  __int64 v11; // [rsp+28h] [rbp-58h] BYREF
  int v12; // [rsp+30h] [rbp-50h] BYREF
  __int64 v13; // [rsp+34h] [rbp-4Ch]
  __int64 v14; // [rsp+3Ch] [rbp-44h]
  float v15; // [rsp+44h] [rbp-3Ch]
  int v16; // [rsp+48h] [rbp-38h] BYREF
  __int64 v17; // [rsp+4Ch] [rbp-34h]
  __int64 v18; // [rsp+54h] [rbp-2Ch]
  float v19; // [rsp+5Ch] [rbp-24h]

  v3 = *(_QWORD *)a2;
  v10 = 0;
  v7 = (*(__int64 (__fastcall **)(struct IDirectManipulationViewport *, int *))(v3 + 64))(a2, &v10);
  if ( v7 >= 0 && v10 == 4 )
  {
    v12 = 0;
    v13 = 0LL;
    v8 = 0.0;
    v14 = 0LL;
    v15 = 0.0;
    v7 = (*(__int64 (__fastcall **)(struct IDirectManipulationContent *, int *, __int64))(*(_QWORD *)a3 + 72LL))(
           a3,
           &v12,
           6LL);
    if ( v7 >= 0 && (v15 > 0.0 || (float)-*((_DWORD *)this + 31) > v15) )
    {
      v16 = 0;
      v11 = 0LL;
      v17 = 0LL;
      v18 = 0LL;
      v19 = 0.0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
      v7 = (**(__int64 (__fastcall ***)(struct IDirectManipulationContent *, GUID *, __int64 *))a3)(
             a3,
             &GUID_c12851e4_1698_4625_b9b1_7ca3ec18630b,
             &v11);
      if ( v7 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(__int64, int *, __int64))(*(_QWORD *)v11 + 80LL))(v11, &v16, 6LL);
        if ( v7 >= 0 )
        {
          if ( v15 <= 0.0 )
            v8 = (float)-*((_DWORD *)this + 31);
          if ( (float)COERCE_DOUBLE(COERCE_UNSIGNED_INT64((float)(v19 - v8)) & _xmm) <= 0.001 )
            v7 = (*(__int64 (__fastcall **)(struct IDirectManipulationViewport *))(*(_QWORD *)a2 + 232LL))(a2);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    }
  }
  return (unsigned int)v7;
}
