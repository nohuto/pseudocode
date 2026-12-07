/*
 * XREFs of _lambda_3415c00afb736d6d54203eb8c7c58983_::operator()
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::System::Threading::TimerElapsedHandler__lambda_3415c00afb736d6d54203eb8c7c58983___::Invoke
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     _lambda_3415c00afb736d6d54203eb8c7c58983_$_ResumeCoro$1::operator()
 */

_BYTE *__fastcall lambda_3415c00afb736d6d54203eb8c7c58983_::operator()(__int64 a1, _BYTE *a2, __int64 a3)
{
  _QWORD *v7; // [rsp+40h] [rbp+8h]

  v7 = operator new(80LL);
  v7[7] = a1;
  v7[8] = a3;
  *v7 = lambda_3415c00afb736d6d54203eb8c7c58983___ResumeCoro_1::operator();
  *((_DWORD *)v7 + 2) = 65538;
  *a2 = 0;
  *((_BYTE *)v7 + 48) = 0;
  lambda_3415c00afb736d6d54203eb8c7c58983___ResumeCoro_1::operator()((__int64)v7);
  return a2;
}
