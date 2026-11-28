/*
 * XREFs of ?_GetAppsFolderCondition@CTileCacheTickle@@MEAAJPEAPEAUICondition@@@Z @ 0x18031F040
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileCacheTickle::_GetAppsFolderCondition(CTileCacheTickle *this, struct ICondition **a2)
{
  HRESULT v3; // ebx
  LPVOID v4; // rdi
  LPVOID v5; // rdi
  _QWORD v7[2]; // [rsp+60h] [rbp+7h] BYREF
  __int16 v8; // [rsp+70h] [rbp+17h] BYREF
  int v9; // [rsp+78h] [rbp+1Fh]
  LPVOID ppv; // [rsp+C8h] [rbp+6Fh] BYREF
  __int64 v11; // [rsp+D0h] [rbp+77h] BYREF
  __int64 v12; // [rsp+D8h] [rbp+7Fh] BYREF

  *a2 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v3 = CoCreateInstance(&CLSID_ConditionFactory, 0LL, 1u, &GUID_71d222e1_432f_429e_8c13_b6dafde5077a, &ppv);
  if ( v3 >= 0 )
  {
    v12 = 0LL;
    v4 = ppv;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    v3 = (*(__int64 (__fastcall **)(LPVOID, const struct _tagpropertykey *, __int64))(*(_QWORD *)v4 + 96LL))(
           v4,
           &PKEY_Launcher_ViewID,
           1LL);
    if ( v3 >= 0 )
    {
      v11 = 0LL;
      v5 = ppv;
      v8 = 19;
      v9 = 2;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
      v3 = (*(__int64 (__fastcall **)(LPVOID, __int128 *, __int64, __int16 *, const WCHAR *, const WCHAR *, _QWORD, _QWORD, _QWORD, _DWORD, GUID *, __int64 *))(*(_QWORD *)v5 + 112LL))(
             v5,
             &PKEY_Tile_Flags,
             14LL,
             &v8,
             L"System.StructuredQueryType.AllBitsSet",
             &pszStr1,
             0LL,
             0LL,
             0LL,
             0,
             &GUID_0db8851d_2e5b_47eb_9208_d28c325a01d7,
             &v11);
      if ( v3 >= 0 )
      {
        v7[0] = v12;
        v7[1] = v11;
        v3 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD *, __int64, _DWORD, GUID *, struct ICondition **))(*(_QWORD *)ppv + 80LL))(
               ppv,
               0LL,
               v7,
               2LL,
               0,
               &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
               a2);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v3;
}
