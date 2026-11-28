/*
 * XREFs of ??$InvokeDelegates@V_lambda_d85588f7be45adceaf611cb2600daeb0_@@UISettingChangedEventHandler@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_d85588f7be45adceaf611cb2600daeb0_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@UISettingChangedEventHandler@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x180204970
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_032cbcfded7d4fed8a02fe40b7a51960_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180212000 (-Run@-$CTaskWrapper@V_lambda_032cbcfded7d4fed8a02fe40b7a51960_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180038040 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@PEAVEventTargetArray@Details@12@@Z @ 0x18005E1E8 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@PEAVEventTarget.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Remove@?$EventSource@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJUEventRegistrationToken@@@Z @ 0x180253100 (-Remove@-$EventSource@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U-$InvokeModeOptions@$.c)
 */

__int64 __fastcall Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_d85588f7be45adceaf611cb2600daeb0_,ISettingChangedEventHandler>(
        __int64 a1,
        volatile int *a2,
        __int64 a3)
{
  int MatchingRestrictedErrorInfo; // edi
  volatile int *v5; // rdx
  CSwitchUserDataEngine *v6; // rbx
  CSwitchUserDataEngine **v7; // r15
  _QWORD *i; // r14
  unsigned int v9; // eax
  CSwitchUserDataEngine *v10; // rax
  CSwitchUserDataEngine *v12[2]; // [rsp+20h] [rbp-10h] BYREF
  __int64 v14; // [rsp+78h] [rbp+48h] BYREF

  MatchingRestrictedErrorInfo = 0;
  v12[0] = 0LL;
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=((LPSTREAM **)v12, a2);
  v6 = v12[0];
  v7 = (CSwitchUserDataEngine **)*((_QWORD *)v12[0] + 4);
  for ( i = (_QWORD *)*((_QWORD *)v12[0] + 2); i != *((_QWORD **)v6 + 3); ++i )
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)*i + 24LL))(*i, (unsigned int)a1, HIDWORD(a1));
    MatchingRestrictedErrorInfo = v9;
    if ( v9 == -2147417848 || v9 == -2147023174 || v9 == -1996357631 )
    {
      RoTransformError(v9, 0LL, 0LL);
      Microsoft::WRL::EventSource<IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
        a3,
        *i);
      MatchingRestrictedErrorInfo = 0;
    }
    if ( MatchingRestrictedErrorInfo < 0 )
    {
      if ( (unsigned int)IsErrorPropagationEnabled() )
      {
        v10 = *v7;
        v14 = 0LL;
        v12[1] = v10;
        Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v14);
        MatchingRestrictedErrorInfo = RoGetMatchingRestrictedErrorInfo((unsigned int)MatchingRestrictedErrorInfo, &v14);
        if ( MatchingRestrictedErrorInfo >= 0 )
          MatchingRestrictedErrorInfo = RoReportFailedDelegate(*i, v14);
        Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v14);
        v6 = v12[0];
        break;
      }
      RoTransformError((unsigned int)MatchingRestrictedErrorInfo, 0LL, 0LL);
      MatchingRestrictedErrorInfo = 0;
    }
    ++v7;
  }
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
    (LPSTREAM *)v6,
    v5);
  return (unsigned int)MatchingRestrictedErrorInfo;
}
