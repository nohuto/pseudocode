/*
 * XREFs of ?_Complete@CAppReadinessTaskCompletionHelper@@AEAAXXZ @ 0x18057C6D8
 * Callers:
 *     ??_ECAppReadinessTaskCompletionHelper@@MEAAPEAXI@Z @ 0x18057C120 (--_ECAppReadinessTaskCompletionHelper@@MEAAPEAXI@Z.c)
 *     ?OnComplete@CAppReadinessTaskCompletionHelper@@UEAAJPEAUIAppReadinessTask@@J@Z @ 0x18057C2B0 (-OnComplete@CAppReadinessTaskCompletionHelper@@UEAAJPEAUIAppReadinessTask@@J@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CAppReadinessTaskCompletionHelper::_Complete(CAppReadinessTaskCompletionHelper *this)
{
  __int64 v2; // rsi

  if ( _InterlockedIncrement((volatile signed __int32 *)this + 16) == 1 )
  {
    v2 = *((_QWORD *)this + 5);
    if ( v2 )
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v2 + 64LL))(*((_QWORD *)this + 5), 0LL);
    SetEvent(*((HANDLE *)this + 7));
  }
}
