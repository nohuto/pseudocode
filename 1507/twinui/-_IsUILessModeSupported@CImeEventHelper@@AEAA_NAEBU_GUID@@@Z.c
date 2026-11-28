/*
 * XREFs of ?_IsUILessModeSupported@CImeEventHelper@@AEAA_NAEBU_GUID@@@Z @ 0x180568EA0
 * Callers:
 *     ?_EnsureWin8CompatibleAndLoadAlternativeProvider@CImeEventHelper@@AEAAXXZ @ 0x180568924 (-_EnsureWin8CompatibleAndLoadAlternativeProvider@CImeEventHelper@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

char __fastcall CImeEventHelper::_IsUILessModeSupported(CImeEventHelper *this, const struct _GUID *a2)
{
  __int64 v2; // rdi
  char v3; // bp
  __int64 v5; // rax
  __int64 v7; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v8[2]; // [rsp+28h] [rbp-30h] BYREF

  v2 = *((_QWORD *)this + 9);
  v3 = 0;
  v7 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  if ( (*(int (__fastcall **)(__int64, const struct _GUID *, __int64 *))(*(_QWORD *)v2 + 40LL))(v2, a2, &v7) >= 0 )
  {
    while ( !(*(unsigned int (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)v7 + 24LL))(v7, 1LL, v8) )
    {
      v5 = v8[0] - *(_QWORD *)&GUID_TFCAT_TIPCAP_UIELEMENTENABLED.Data1;
      if ( v8[0] == *(_QWORD *)&GUID_TFCAT_TIPCAP_UIELEMENTENABLED.Data1 )
        v5 = v8[1] - *(_QWORD *)GUID_TFCAT_TIPCAP_UIELEMENTENABLED.Data4;
      if ( !v5 )
      {
        v3 = 1;
        break;
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  return v3;
}
