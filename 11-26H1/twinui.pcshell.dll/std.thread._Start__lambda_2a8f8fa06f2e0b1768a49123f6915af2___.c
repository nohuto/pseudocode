/*
 * XREFs of std::thread::_Start__lambda_2a8f8fa06f2e0b1768a49123f6915af2___
 * Callers:
 *     ?RuntimeClassInitialize@UwpWindowManagerBridge@@QEAAJPEAUIUwpWindowEventDispatcherInternal@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::thread::_Start__lambda_2a8f8fa06f2e0b1768a49123f6915af2___(_Thrd_t *a1, _QWORD *a2)
{
  _QWORD *v4; // r9
  __int64 v5; // rax
  __int64 result; // rax
  __int64 v7; // [rsp+20h] [rbp-18h]

  v4 = operator new(40LL);
  *v4 = 0LL;
  v4[1] = 0LL;
  *v4 = *a2;
  v4[1] = a2[1];
  *a2 = 0LL;
  a2[1] = 0LL;
  v4[2] = a2[2];
  v5 = a2[3];
  a2[3] = 0LL;
  v4[3] = v5;
  v4[4] = a2[4];
  LODWORD(v7) = 0;
  result = _o__beginthreadex(
             0LL,
             0LL,
             (__int64)std::thread::_Invoke_std::tuple__lambda_2a8f8fa06f2e0b1768a49123f6915af2____0_,
             (__int64)v4,
             v7,
             (__int64)&a1->_Id);
  a1->_Hnd = (void *)result;
  if ( !result )
  {
    a1->_Id = 0;
    std::_Throw_Cpp_error(6LL);
    __debugbreak();
    JUMPOUT(0x18029F19ELL);
  }
  return result;
}
