/*
 * XREFs of ?Log_IfWin32BoolFalseMsg@in1diag3@details@wil@@YAHPEAXIPEBDH1ZZ
 * Callers:
 *     ?RegisterHostView@HwndHostPositionObserver@KeyboardHosting@@QEAAJIPEAUHWND__@@K@Z
 * Callees:
 *     ??$ReportFailure_GetLastErrorMsg@$01@details@wil@@YAKPEAXIPEBD1101PEAD@Z
 */

// Hidden C++ exception states: #wind=1
__int64 wil::details::in1diag3::Log_IfWin32BoolFalseMsg(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4,
        unsigned __int64 a5,
        const char *a6,
        ...)
{
  unsigned int v6; // ebx
  int v8; // [rsp+20h] [rbp-38h]
  const char *retaddr; // [rsp+58h] [rbp+0h]

  v6 = (unsigned int)a4;
  if ( !(_DWORD)a4 )
  {
    wil::details::ReportFailure_GetLastErrorMsg<2>(this, a2, a3, a4, v8, retaddr, a5, (char *)&a6);
  }
  return v6;
}
