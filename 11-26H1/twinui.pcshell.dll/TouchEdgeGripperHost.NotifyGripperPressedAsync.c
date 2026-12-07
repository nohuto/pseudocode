/*
 * XREFs of ?NotifyGripperPressedAsync@TouchEdgeGripperHost@@AEAA?AUfire_and_forget@winrt@@IUPoint@Foundation@Windows@3@@Z
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_c23e8e667a3c4ca3ee30dd3b90606dcd__void_unsigned_int_winrt::Windows::Foundation::Point_const_&_::_Do_call
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     TouchEdgeGripperHost::NotifyGripperPressedAsync$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=1
_BYTE *__fastcall TouchEdgeGripperHost::NotifyGripperPressedAsync(__int64 a1, _BYTE *a2, int a3, __int64 a4)
{
  _QWORD *v9; // [rsp+50h] [rbp+8h]

  v9 = operator new(80LL);
  v9[7] = a1;
  *((_DWORD *)v9 + 16) = a3;
  *(_QWORD *)((char *)v9 + 68) = a4;
  *v9 = TouchEdgeGripperHost::NotifyGripperPressedAsync__ResumeCoro_1;
  *((_DWORD *)v9 + 2) = 65538;
  *a2 = 0;
  *((_BYTE *)v9 + 48) = 0;
  TouchEdgeGripperHost::NotifyGripperPressedAsync__ResumeCoro_1((__int64)v9);
  return a2;
}
