/*
 * XREFs of ?GetWindowsSearchCommandObj@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18055B41C
 * Callers:
 *     ?ExecuteQuery@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x18055A2F0 (-ExecuteQuery@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall GetWindowsSearchCommandObj(const struct _GUID *a1, void **a2)
{
  HRESULT v3; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-30h] BYREF
  __int64 v6; // [rsp+38h] [rbp-28h] BYREF
  __int64 v7; // [rsp+40h] [rbp-20h] BYREF
  CLSID clsid; // [rsp+48h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = CLSIDFromProgID(L"Search.CollatorDSO.1", &clsid);
  if ( v3 >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v3 = CoCreateInstance(&clsid, 0LL, 1u, &GUID_0c733a8b_2a1c_11ce_ade5_00aa0044773d, &ppv);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 24LL))(ppv);
      if ( v3 >= 0 )
      {
        v6 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
        v3 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv)(
               ppv,
               &GUID_0c733a5d_2a1c_11ce_ade5_00aa0044773d,
               &v6);
        if ( v3 >= 0 )
        {
          v7 = 0LL;
          v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v6 + 24LL))(
                 v6,
                 0LL,
                 &GUID_0c733a1d_2a1c_11ce_ade5_00aa0044773d,
                 &v7);
          if ( v3 >= 0 )
            v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, void **))(*(_QWORD *)v7 + 24LL))(
                   v7,
                   0LL,
                   &GUID_0c733a27_2a1c_11ce_ade5_00aa0044773d,
                   a2);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  return (unsigned int)v3;
}
