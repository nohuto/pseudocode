/*
 * XREFs of ?_GetAppsFolderCondition@CTileCacheDefaultStartView@@MEAAJPEAPEAUICondition@@@Z @ 0x18031EE00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileCacheDefaultStartView::_GetAppsFolderCondition(
        CTileCacheDefaultStartView *this,
        struct ICondition **a2)
{
  HRESULT v3; // ebx
  LPVOID v4; // rdi
  LPVOID v5; // rdi
  _QWORD v7[2]; // [rsp+40h] [rbp-10h] BYREF
  LPVOID ppv; // [rsp+88h] [rbp+38h] BYREF
  __int64 v9; // [rsp+90h] [rbp+40h] BYREF
  __int64 v10; // [rsp+98h] [rbp+48h] BYREF

  *a2 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v3 = CoCreateInstance(&CLSID_ConditionFactory, 0LL, 1u, &GUID_71d222e1_432f_429e_8c13_b6dafde5077a, &ppv);
  if ( v3 >= 0 )
  {
    v10 = 0LL;
    v4 = ppv;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    v3 = (*(__int64 (__fastcall **)(LPVOID, const struct _tagpropertykey *, __int64))(*(_QWORD *)v4 + 96LL))(
           v4,
           &PKEY_Launcher_ViewID,
           1LL);
    if ( v3 >= 0 )
    {
      v9 = 0LL;
      v5 = ppv;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
      v3 = (*(__int64 (__fastcall **)(LPVOID, const PROPERTYKEY *, __int64))(*(_QWORD *)v5 + 96LL))(
             v5,
             &PKEY_AppUserModel_HostEnvironment,
             1LL);
      if ( v3 >= 0 )
      {
        v7[0] = v10;
        v7[1] = v9;
        v3 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD *, __int64, _DWORD, GUID *, struct ICondition **))(*(_QWORD *)ppv + 80LL))(
               ppv,
               0LL,
               v7,
               2LL,
               0,
               &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
               a2);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v3;
}
