/*
 * XREFs of ?_ApplyOverBounceCurves@CLauncherPager@@AEAAJXZ @ 0x18029E7FC
 * Callers:
 *     ?_SuppressOverBounce@CLauncherPager@@AEAAJXZ @ 0x18029F238 (-_SuppressOverBounce@CLauncherPager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CLauncherPager::_ApplyOverBounceCurves(CLauncherPager *this)
{
  __int64 v1; // rdi
  int v3; // ebx
  __int64 v4; // rdi
  __int64 v5; // r8
  __int64 v6; // r8
  _QWORD v8[2]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v9; // [rsp+A0h] [rbp+30h] BYREF
  __int64 v10; // [rsp+A8h] [rbp+38h] BYREF
  int v11; // [rsp+B0h] [rbp+40h] BYREF
  int v12; // [rsp+B4h] [rbp+44h]

  v1 = *((_QWORD *)this + 15);
  v11 = 0;
  v12 = 0;
  v10 = 0LL;
  v9 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  v3 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v1 + 24LL))(
         v1,
         &GUID_cca6498e_f33f_4bf5_a344_c08067a863e4,
         &v10);
  if ( v3 >= 0 )
  {
    v4 = *((_QWORD *)this + 15);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    v3 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v4 + 24LL))(
           v4,
           &GUID_cca6498e_f33f_4bf5_a344_c08067a863e4,
           &v9);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 48LL))(v10);
      if ( v3 >= 0 )
      {
        v3 = (*(__int64 (__fastcall **)(__int64, int *, __int64))(*(_QWORD *)v10 + 40LL))(v10, &v11, 2LL);
        if ( v3 >= 0 )
        {
          v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, _DWORD))(*(_QWORD *)v9 + 24LL))(
                 v9,
                 (unsigned int)-*((_DWORD *)this + 35),
                 v5,
                 0LL,
                 0);
          if ( v3 >= 0 )
          {
            v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, _DWORD))(*(_QWORD *)v9 + 32LL))(
                   v9,
                   (unsigned int)-*((_DWORD *)this + 35),
                   v6,
                   0LL,
                   0);
            if ( v3 >= 0 )
            {
              v3 = (*(__int64 (__fastcall **)(__int64, int *, __int64))(*(_QWORD *)v9 + 40LL))(v9, &v11, 2LL);
              if ( v3 >= 0 )
                v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 48LL))(v9);
            }
          }
        }
      }
    }
  }
  v8[0] = v10;
  v8[1] = v9;
  if ( v3 >= 0 )
    v3 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD *, int))(**((_QWORD **)this + 15) + 32LL))(
           *((_QWORD *)this + 15),
           2LL,
           2LL,
           v8,
           2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  return (unsigned int)v3;
}
