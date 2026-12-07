/*
 * XREFs of ?v_ObservedTouchInput@CTitleBarInvoker@@MEAAXUtagPOINT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsPointOverTitleBarUI@CTitleBarInvoker@@AEAA_NUtagPOINT@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CTitleBarInvoker::v_ObservedTouchInput(CTitleBarInvoker *this, POINT a2)
{
  if ( *((_BYTE *)this + 80) )
  {
    if ( !CTitleBarInvoker::_IsPointOverTitleBarUI(this, a2) )
    {
      (*(void (__fastcall **)(CTitleBarInvoker *, _QWORD, POINT, __int64))(*(_QWORD *)this + 56LL))(this, 0LL, a2, 4LL);
    }
  }
}
