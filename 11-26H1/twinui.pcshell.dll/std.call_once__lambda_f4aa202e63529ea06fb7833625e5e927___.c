/*
 * XREFs of std::call_once__lambda_f4aa202e63529ea06fb7833625e5e927___
 * Callers:
 *     ?Current@XamlApplication@factory_implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA?AU134567@XZ
 * Callees:
 *     ??1_Init_once_completer@std@@QEAA@XZ
 *     __security_check_cookie
 *     _lambda_f4aa202e63529ea06fb7833625e5e927_::operator()
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::call_once__lambda_f4aa202e63529ea06fb7833625e5e927___(_RTL_RUN_ONCE *a1, __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  void **v6; // r9
  _QWORD v7[2]; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+30h] [rbp-18h] BYREF

  fPending = 0;
  if ( !__std_init_once_begin_initialize(a1, 0, &fPending, 0LL) )
  {
    abort();
  }
  if ( fPending )
  {
    v7[0] = a1;
    lambda_f4aa202e63529ea06fb7833625e5e927_::operator()(a2, v4, v5, v6);
    v7[1] = 0LL;
    std::_Init_once_completer::~_Init_once_completer((std::_Init_once_completer *)v7);
  }
}
