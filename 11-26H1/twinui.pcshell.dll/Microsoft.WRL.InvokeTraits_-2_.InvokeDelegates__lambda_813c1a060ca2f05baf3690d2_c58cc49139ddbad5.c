/*
 * XREFs of ??$InvokeDelegates@V_lambda_813c1a060ca2f05baf3690d2c7f23b38_@@U?$IEventHandler@_N@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_813c1a060ca2f05baf3690d2c7f23b38_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$IEventHandler@_N@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z
 * Callers:
 *     ?InvokeOverlayDisplayModeEventTask@GamingOverlayExperienceManager@@AEAAJXZ
 * Callees:
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@PEAVEventTargetArray@Details@12@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RemoveDelegate@?$EventSource@U?$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@H@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@IEAAJPEAUIUnknown@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_813c1a060ca2f05baf3690d2c7f23b38_,Windows::Foundation::IEventHandler<bool>,Microsoft::WRL::InvokeModeOptions<-2>>(
        _QWORD *a1,
        __int64 a2,
        RTL_SRWLOCK *a3)
{
  unsigned int v5; // esi
  unsigned int v6; // edi
  __int64 v7; // r8
  volatile signed __int32 *v8; // rbx
  __int64 v9; // rbp
  struct IUnknown **v10; // r14
  _BYTE *v11; // r12
  _QWORD *v12; // r15
  int v13; // eax
  int MatchingRestrictedErrorInfo; // eax
  bool v15; // sf
  volatile signed __int32 *v17; // [rsp+28h] [rbp-50h] BYREF

  v5 = 0;
  v6 = 0;
  v17 = 0LL;
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(&v17, a2);
  v8 = v17;
  v9 = *((_QWORD *)v17 + 4);
  v10 = (struct IUnknown **)*((_QWORD *)v17 + 2);
  if ( v10 == *((struct IUnknown ***)v17 + 3) )
  {
    goto LABEL_20;
  }
  v11 = (_BYTE *)a1[1];
  v12 = (_QWORD *)*a1;
  while ( 1 )
  {
    LOBYTE(v7) = *v11;
    v13 = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, __int64))(*v10)->lpVtbl[1].QueryInterface)(*v10, *v12, v7);
    v6 = v13;
    if ( v13 == -2147417848 || v13 == -2147023174 || v13 == -1996357631 || v13 == -2147418105 || v13 == -2147418094 )
    {
      RoTransformError((unsigned int)v13, 0LL, 0LL);
      Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *,int>,Microsoft::WRL::InvokeModeOptions<-2>>::RemoveDelegate(
        a3,
        *v10);
      goto LABEL_12;
    }
    if ( v13 < 0 )
    {
      break;
    }
LABEL_13:
    v9 += 8LL;
    if ( ++v10 == *((struct IUnknown ***)v8 + 3) )
    {
      goto LABEL_20;
    }
  }
  if ( !(unsigned int)IsErrorPropagationEnabled() )
  {
    RoTransformError(v6, 0LL, 0LL);
LABEL_12:
    v6 = 0;
    goto LABEL_13;
  }
  v17 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  MatchingRestrictedErrorInfo = RoGetMatchingRestrictedErrorInfo(v6, (__int64)&v17);
  v15 = MatchingRestrictedErrorInfo < 0;
  if ( MatchingRestrictedErrorInfo >= 0 )
  {
    v15 = (int)RoReportFailedDelegate((__int64)*v10, (__int64)v17) < 0;
  }
  if ( v15 )
  {
    v5 = v6;
  }
  v6 = v5;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
LABEL_20:
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v8);
  return v6;
}
