/*
 * XREFs of AnFwpProgressAnimationManual
 * Callers:
 *     AnFwDisplayProgressIndicator
 * Callees:
 *     BgpFwQueryPerformanceCounter
 *     BgpTxtDisplayCharacter
 *     LogFwStat
 */

LONGLONG AnFwpProgressAnimationManual()
{
  LARGE_INTEGER v0; // rbx
  LONGLONG v1; // rdi
  LONGLONG v2; // rdx
  LONGLONG result; // rax
  unsigned __int16 v4; // cx
  __int16 v5; // r8
  __int16 v6; // ax
  __int16 v7; // ax
  __int64 v8; // rdi
  LARGE_INTEGER v9; // [rsp+70h] [rbp+8h] BYREF

  v9.QuadPart = 0LL;
  v0 = BgpFwQueryPerformanceCounter(&v9);
  v1 = v9.QuadPart / 33;
  v2 = 10 * (v9.QuadPart / 33) / 100;
  result = qword_140EF03E0;
  if ( v0.QuadPart + v2 >= qword_140EF03E0 + v9.QuadPart / 33 )
  {
    v4 = word_140E0F084;
    v5 = word_140E0F080;
    if ( word_140E0F084 != word_140E0F080 && (qword_140EF03E0 - v0.QuadPart - v2) / v1 >= 2 )
    {
      v4 = ++word_140E0F084;
    }
    v6 = word_140E0F07C;
    if ( v4 >= (unsigned __int16)word_140E0F07C )
    {
      if ( v4 > (unsigned __int16)word_140E0F080 )
      {
        goto LABEL_10;
      }
      LogFwStat(1, 1, 0LL);
      BgpTxtDisplayCharacter(qword_140EF49D0, word_140E0F084, 0, 0LL, 0LL);
      LogFwStat(0, 1, 0LL);
      v4 = word_140E0F084;
      v5 = word_140E0F080;
      v6 = word_140E0F07C;
    }
    if ( v4 == v5 )
    {
      v7 = v6 - word_140E0F088;
      goto LABEL_11;
    }
LABEL_10:
    v7 = v4 + 1;
LABEL_11:
    word_140E0F084 = v7;
    qword_140EF03E0 = v0.QuadPart;
    v8 = v1 / 2;
    result = *(_QWORD *)&BgpFwQueryPerformanceCounter(0LL) - v0.QuadPart;
    if ( result > v8 )
    {
      result = *(_QWORD *)&BgpFwQueryPerformanceCounter(0LL) - v8;
      qword_140EF03E0 = result;
    }
  }
  return result;
}
