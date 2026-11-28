/*
 * XREFs of ?GetEvictedCountOfType@CAppLayoutOperation@@UEAAIW4APP_LAYOUT_ITEM_TYPE@@@Z @ 0x180570720
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAppLayoutOperation::GetEvictedCountOfType(__int64 a1, char a2)
{
  unsigned int v2; // esi
  __int64 v5; // rdi
  __int64 v7[2]; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v8[8]; // [rsp+30h] [rbp-68h] BYREF
  __int64 v9; // [rsp+38h] [rbp-60h]

  v2 = 0;
  if ( (a2 & 1) != 0 )
  {
    v5 = *(_QWORD *)(a1 + 16);
    v7[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v7);
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 112LL))(v5, v7) >= 0 )
    {
      while ( (*(int (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v7[0] + 24LL))(v7[0], 1LL, v8) >= 0 )
      {
        if ( !(*(unsigned int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 24) + 160LL))(
                *(_QWORD *)(a1 + 24),
                v9) )
          ++v2;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v7);
  }
  if ( (a2 & 4) != 0
    && (*(unsigned int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 16) + 80LL))(*(_QWORD *)(a1 + 16), 4LL)
    && !(*(unsigned int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 24) + 80LL))(*(_QWORD *)(a1 + 24), 4LL) )
  {
    ++v2;
  }
  return v2;
}
