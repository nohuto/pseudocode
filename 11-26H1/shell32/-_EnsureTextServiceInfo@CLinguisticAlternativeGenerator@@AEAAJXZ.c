/*
 * XREFs of ?_EnsureTextServiceInfo@CLinguisticAlternativeGenerator@@AEAAJXZ @ 0x18038D5A0
 * Callers:
 *     ?OnActivated@CLinguisticAlternativeGenerator@@UEAAJAEBU_GUID@@0H@Z @ 0x18038C560 (-OnActivated@CLinguisticAlternativeGenerator@@UEAAJAEBU_GUID@@0H@Z.c)
 *     ?_EnsureCompatible@CLinguisticAlternativeGenerator@@AEAAXXZ @ 0x18038D3F8 (-_EnsureCompatible@CLinguisticAlternativeGenerator@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __ @ 0x1800B8840 (__.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLinguisticAlternativeGenerator::_EnsureTextServiceInfo(CLinguisticAlternativeGenerator *this)
{
  int v2; // edi
  bool v3; // al
  _WORD *v4; // r8
  _OWORD *v5; // r10
  __int16 v6; // r9
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  _BYTE v10[4]; // [rsp+20h] [rbp-78h] BYREF
  __int16 v11; // [rsp+24h] [rbp-74h]
  __int128 v12; // [rsp+28h] [rbp-70h] BYREF
  _OWORD v13[4]; // [rsp+38h] [rbp-60h] BYREF

  memset_0(v10, 0, 0x58uLL);
  v2 = (*(__int64 (__fastcall **)(_QWORD, GUID *, _BYTE *))(**((_QWORD **)this + 8) + 80LL))(
         *((_QWORD *)this + 8),
         &GUID_TFCAT_TIP_KEYBOARD,
         v10);
  if ( v2 >= 0 )
  {
    v3 = _((_QWORD *)this + 30, &v12);
    v6 = v11;
    if ( !v3 || *v4 != v11 || !_((CLinguisticAlternativeGenerator *)((char *)this + 260), v13) )
    {
      v7 = v12;
      *v4 = v6;
      v8 = v13[0];
      *((_DWORD *)this + 28) = 0;
      *v5 = v7;
      *(_OWORD *)((char *)this + 260) = v8;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 10);
    }
  }
  return (unsigned int)v2;
}
