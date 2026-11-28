/*
 * XREFs of ?_EnsureTextServiceInfo@CImeEventHelper@@AEAAJXZ @ 0x1805687F8
 * Callers:
 *     ?OnActivated@CImeEventHelper@@UEAAJAEBU_GUID@@0H@Z @ 0x180566FD0 (-OnActivated@CImeEventHelper@@UEAAJAEBU_GUID@@0H@Z.c)
 *     ?_EnsureWin8CompatibleAndLoadAlternativeProvider@CImeEventHelper@@AEAAXXZ @ 0x180568924 (-_EnsureWin8CompatibleAndLoadAlternativeProvider@CImeEventHelper@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CImeEventHelper::_EnsureTextServiceInfo(CImeEventHelper *this)
{
  int v2; // ebx
  __int64 v3; // rcx
  __int16 v4; // dx
  __int64 v5; // rax
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  _BYTE v9[4]; // [rsp+20h] [rbp-78h] BYREF
  __int16 v10; // [rsp+24h] [rbp-74h]
  __int128 v11; // [rsp+28h] [rbp-70h]
  __int128 v12; // [rsp+38h] [rbp-60h]

  v2 = (*(__int64 (__fastcall **)(_QWORD, GUID *, _BYTE *))(**((_QWORD **)this + 12) + 80LL))(
         *((_QWORD *)this + 12),
         &GUID_TFCAT_TIP_KEYBOARD,
         v9);
  if ( v2 >= 0 )
  {
    v3 = *(_QWORD *)((char *)this + 236) - v11;
    if ( !v3 )
      v3 = *(_QWORD *)((char *)this + 244) - *((_QWORD *)&v11 + 1);
    v4 = v10;
    if ( v3 || *((_WORD *)this + 126) != v10 )
      goto LABEL_9;
    v5 = *((_QWORD *)this + 32) - v12;
    if ( !v5 )
      v5 = *((_QWORD *)this + 33) - *((_QWORD *)&v12 + 1);
    if ( v5 )
    {
LABEL_9:
      v6 = v11;
      *((_DWORD *)this + 68) = 0;
      v7 = v12;
      *((_WORD *)this + 126) = v4;
      *(_OWORD *)((char *)this + 236) = v6;
      *((_OWORD *)this + 16) = v7;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 14);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 15);
    }
  }
  return (unsigned int)v2;
}
