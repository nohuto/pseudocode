/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_1_@?1???0CallWithHangTimeout@@QEAA@W4TimeoutDuration@2@@Z@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LogonUIAlwaysHangCaptured@@@details@wil@@QEAA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall `CallWithHangTimeout::CallWithHangTimeout'::`2'::_lambda_1_::_lambda_invoker_cdecl_(
        PTP_CALLBACK_INSTANCE Instance,
        RTL_SRWLOCK *Context,
        PTP_TIMER Timer)
{
  int Ptr; // ebx
  __int64 v5; // rdx
  int Ptr_high; // [rsp+38h] [rbp+10h] BYREF
  int v7; // [rsp+3Ch] [rbp+14h]

  if ( !IsDebuggerPresent()
    && (!CallWithHangTimeout::s_isRemoteProcessBeingDebuggedFunction
     || !(unsigned int)CallWithHangTimeout::s_isRemoteProcessBeingDebuggedFunction()) )
  {
    AcquireSRWLockShared(Context + 2);
    Ptr = (int)Context[3].Ptr;
    if ( Context != (RTL_SRWLOCK *)-16LL )
    {
      ReleaseSRWLockShared(Context + 2);
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_LogonUIAlwaysHangCaptured>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_LogonUIAlwaysHangCaptured>::GetImpl'::`2'::impl)
      && !Ptr )
    {
      if ( CallWithHangTimeout::s_additionalProcessQueryFunction )
      {
        Ptr = CallWithHangTimeout::s_additionalProcessQueryFunction();
      }
      else
      {
        Ptr = 0;
      }
    }
    Ptr_high = HIDWORD(Context[1].Ptr);
    if ( Ptr )
    {
      v7 = Ptr;
      v5 = 2LL;
    }
    else
    {
      v5 = 1LL;
    }
    ReportCoreHang((__int64)&Ptr_high, v5);
  }
}
