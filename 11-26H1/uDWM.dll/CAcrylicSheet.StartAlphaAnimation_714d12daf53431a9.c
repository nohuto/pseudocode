/*
 * XREFs of ?StartAlphaAnimation@CAcrylicSheet@@QEAAJMMMV?$function@$$A6AXXZ@std@@@Z
 * Callers:
 *     ?StartHideAnimation@UserResizeVisual@implementation@Transitions@Udwm@winrt@@QEAAXUUnloadDelegate@345@@Z
 * Callees:
 *     ??4?$function@$$A6AXXZ@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??R?$_Func_class@X$$V@std@@QEBAXXZ
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?StartAlphaAnimation@CAcrylicSheet@@QEAAJMMM@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAcrylicSheet::StartAlphaAnimation(CAcrylicSheet *this, float a2, float a3, float a4, __int64 a5)
{
  char *v6; // rdi
  signed __int32 started; // eax
  __int64 v8; // rdx
  unsigned __int32 v9; // ebx
  __int64 v10; // rdx

  v6 = (char *)this + 224;
  std::function<void (void)>::operator=((__int64)this + 224, a5);
  started = CAcrylicSheet::StartAlphaAnimation(this, a2, a3, a4);
  v9 = started;
  if ( started < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, started, 0x29Du, 0LL);
    std::_Func_class<void,>::operator()((__int64)v6);
    std::_Func_class<void,>::_Tidy((__int64)v6, v10);
  }
  std::_Func_class<void,>::_Tidy(a5, v8);
  return v9;
}
