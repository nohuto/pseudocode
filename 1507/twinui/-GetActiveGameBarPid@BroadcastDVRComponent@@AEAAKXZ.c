/*
 * XREFs of ?GetActiveGameBarPid@BroadcastDVRComponent@@AEAAKXZ @ 0x1800BB9F4
 * Callers:
 *     ?UpdateGameControllerInfoTask@BroadcastDVRComponent@@AEAAXXZ @ 0x1800BC164 (-UpdateGameControllerInfoTask@BroadcastDVRComponent@@AEAAXXZ.c)
 * Callees:
 *     ??$?0$0CP@@StringReference@Internal@Windows@@QEAA@AEAY0CP@$$CBG@Z @ 0x180051E3C (--$-0$0CP@@StringReference@Internal@Windows@@QEAA@AEAY0CP@$$CBG@Z.c)
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x18005CE28 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x18006415C (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Destroy@?$_Ref_count@UBroadcastDVRActiveAppInfo@@@std@@EEAAXXZ @ 0x1800642F0 (-_Destroy@-$_Ref_count@UBroadcastDVRActiveAppInfo@@@std@@EEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsGameDVREnabled@BroadcastDVRComponent@@AEAA_N_N@Z @ 0x1800BBFC8 (-IsGameDVREnabled@BroadcastDVRComponent@@AEAA_N_N@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIAppCaptureShellStatics@Internal@Capture@Media@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIAppCaptureShellStatics@Internal@Capture@Media@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801FDE2C (--$GetActivationFactory@V-$ComPtr@UIAppCaptureShellStatics@Internal@Capture@Media@Windows@@@WRL@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall BroadcastDVRComponent::GetActiveGameBarPid(BroadcastDVRComponent *this)
{
  _QWORD *v2; // rsi
  std::_Ref_count_base *v4; // rbx
  void (__fastcall *v5)(__int64); // rdi
  HSTRING *v6; // rax
  unsigned int v7; // [rsp+20h] [rbp-50h] BYREF
  __int64 v8; // [rsp+28h] [rbp-48h] BYREF
  __int64 v9; // [rsp+30h] [rbp-40h] BYREF
  std::_Ref_count_base *v10; // [rsp+38h] [rbp-38h]
  __int64 v11; // [rsp+40h] [rbp-30h]
  HSTRING string; // [rsp+48h] [rbp-28h] BYREF

  v11 = -2LL;
  v7 = 0;
  if ( BroadcastDVRComponent::IsGameDVREnabled(this, 0) )
  {
    std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(&v9, (__int64 *)this + 34);
    if ( *((_QWORD *)this + 45) )
    {
      v2 = (_QWORD *)v9;
      if ( v9 )
      {
        if ( (*(_BYTE *)(v9 + 16) & 8) != 0 )
        {
          v8 = 0LL;
          v6 = Windows::Internal::StringReference::StringReference(
                 &string,
                 L"Windows.Media.Capture.Internal.AppCaptureShell");
          if ( (int)Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Media::Capture::Internal::IAppCaptureShellStatics>>(
                      *v6,
                      &v8) >= 0 )
            (*(void (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)v8 + 72LL))(v8, *v2, &v7);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
        }
      }
    }
    if ( v10 && _InterlockedExchangeAdd((volatile signed __int32 *)v10 + 2, 0xFFFFFFFF) == 1 )
    {
      v4 = v10;
      v5 = **(void (__fastcall ***)(__int64))v10;
      if ( v5 == std::_Ref_count<BroadcastDVRActiveAppInfo>::_Destroy )
        std::_Ref_count<BroadcastDVRActiveAppInfo>::_Destroy((__int64)v10);
      else
        v5((__int64)v10);
      std::_Ref_count_base::_Decwref(v4);
    }
  }
  return v7;
}
