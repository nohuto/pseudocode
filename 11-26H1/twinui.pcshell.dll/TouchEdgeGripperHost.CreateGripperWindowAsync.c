/*
 * XREFs of ?CreateGripperWindowAsync@TouchEdgeGripperHost@@AEAA?AUfire_and_forget@winrt@@_N@Z
 * Callers:
 *     TouchEdgeGripperHost::ShowGripperAsync$_ResumeCoro$1
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     __security_check_cookie
 *     TouchEdgeGripperHost::CreateGripperWindowAsync$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=1
_BYTE *__fastcall TouchEdgeGripperHost::CreateGripperWindowAsync(__int64 a1, _BYTE *a2, char a3)
{
  _QWORD *v7; // [rsp+20h] [rbp-28h]

  v7 = operator new(304LL);
  v7[35] = a1;
  *((_BYTE *)v7 + 288) = a3;
  *v7 = TouchEdgeGripperHost::CreateGripperWindowAsync__ResumeCoro_1;
  *((_DWORD *)v7 + 2) = 65538;
  *a2 = 0;
  *((_BYTE *)v7 + 272) = 0;
  TouchEdgeGripperHost::CreateGripperWindowAsync__ResumeCoro_1((__int64)v7);
  return a2;
}
