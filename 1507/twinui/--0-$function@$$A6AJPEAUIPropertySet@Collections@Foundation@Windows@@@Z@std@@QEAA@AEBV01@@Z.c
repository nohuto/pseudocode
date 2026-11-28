/*
 * XREFs of ??0?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@QEAA@AEBV01@@Z @ 0x18056B834
 * Callers:
 *     _lambda_54af261350b1b395b764e00433c987d4_::_lambda_54af261350b1b395b764e00433c987d4_ @ 0x1804F5824 (_lambda_54af261350b1b395b764e00433c987d4_--_lambda_54af261350b1b395b764e00433c987d4_.c)
 *     ??0?$CTaskWrapper@V_lambda_54af261350b1b395b764e00433c987d4_@@@ComTaskPool@Internal@Windows@@QEAA@AEBV_lambda_54af261350b1b395b764e00433c987d4_@@@Z @ 0x1804F59E4 (--0-$CTaskWrapper@V_lambda_54af261350b1b395b764e00433c987d4_@@@ComTaskPool@Internal@Windows@@QEA.c)
 *     ??0?$CTaskWrapper@V_lambda_06e2f4f7e6e36bbef7dae7a7ccae5445_@@@ComTaskPool@Internal@Windows@@QEAA@AEBV_lambda_06e2f4f7e6e36bbef7dae7a7ccae5445_@@@Z @ 0x18056B764 (--0-$CTaskWrapper@V_lambda_06e2f4f7e6e36bbef7dae7a7ccae5445_@@@ComTaskPool@Internal@Windows@@QEA.c)
 *     ?BeginLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXV?$function@$$A6AXXZ@std@@AEBU_GUID@@PEAPEAX@Z @ 0x18056BE74 (-BeginLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXV-$function@$$A6AXXZ@std@@AEBU_GUID.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::function<long (Windows::Foundation::Collections::IPropertySet *)>::function<long (Windows::Foundation::Collections::IPropertySet *)>(
        __int64 a1,
        __int64 a2)
{
  __int64 (__fastcall ***v3)(_QWORD, __int64); // rsi
  __int64 v4; // rdx

  *(_QWORD *)(a1 + 24) = 0LL;
  v3 = *(__int64 (__fastcall ****)(_QWORD, __int64))(a2 + 24);
  if ( v3 )
  {
    if ( v3 == (__int64 (__fastcall ***)(_QWORD, __int64))a2 )
      v4 = a1;
    else
      v4 = 0LL;
    *(_QWORD *)(a1 + 24) = (**v3)(v3, v4);
  }
  else
  {
    *(_QWORD *)(a1 + 24) = 0LL;
  }
  return a1;
}
