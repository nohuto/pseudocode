/*
 * XREFs of winrt::impl::make_delegate_winrt::Windows::System::Threading::TimerElapsedHandler__lambda_663ef704f9ce02801a8eb52a4a423678___
 * Callers:
 *     _lambda_6bd17a0f38fc15379b652e4a7dca1691_::operator()
 * Callees:
 *     ??0implements_delegate_base@impl@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 */

_QWORD *__fastcall winrt::impl::make_delegate_winrt::Windows::System::Threading::TimerElapsedHandler__lambda_663ef704f9ce02801a8eb52a4a423678___(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v4; // r8
  __int64 v5; // rax
  _QWORD *result; // rax
  char *v7; // [rsp+40h] [rbp+8h]

  v7 = (char *)operator new(40LL);
  winrt::impl::implements_delegate_base::implements_delegate_base((winrt::impl::implements_delegate_base *)(v7 + 8));
  v4[2] = 0LL;
  v4[3] = 0LL;
  v4[2] = *a2;
  v4[3] = a2[1];
  *a2 = 0LL;
  a2[1] = 0LL;
  v5 = a2[2];
  a2[2] = 0LL;
  v4[4] = v5;
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *v4 = off_1809278C8;
  result = a1;
  *a1 = v4;
  return result;
}
