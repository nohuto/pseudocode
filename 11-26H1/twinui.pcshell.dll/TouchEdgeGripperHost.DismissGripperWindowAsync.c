/*
 * XREFs of ?DismissGripperWindowAsync@TouchEdgeGripperHost@@AEAA?AUfire_and_forget@winrt@@_N@Z
 * Callers:
 *     _lambda_e0b0b8eaa13602b9fabc447bd0975459_::operator()_winrt::Windows::System::Threading::ThreadPoolTimer_const_&_
 *     TouchEdgeGripperHost::HideGripperAsync$_ResumeCoro$1
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     TouchEdgeGripperHost::DismissGripperWindowAsync$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=1
_BYTE *__fastcall TouchEdgeGripperHost::DismissGripperWindowAsync(__int64 a1, _BYTE *a2, char a3)
{
  _QWORD *v7; // [rsp+40h] [rbp+8h]

  v7 = operator new(272LL);
  v7[31] = a1;
  *((_BYTE *)v7 + 256) = a3;
  *v7 = TouchEdgeGripperHost::DismissGripperWindowAsync__ResumeCoro_1;
  *((_DWORD *)v7 + 2) = 65538;
  *a2 = 0;
  *((_BYTE *)v7 + 240) = 0;
  TouchEdgeGripperHost::DismissGripperWindowAsync__ResumeCoro_1((__int64)v7);
  return a2;
}
