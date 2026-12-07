/*
 * XREFs of AnFwpProgressIndicatorTimer
 * Callers:
 *     <none>
 * Callees:
 *     BgpFwAcquireLock
 *     BgpFwQueryPerformanceCounter
 *     BgpFwReleaseLock
 *     BgpTxtDisplayCharacter
 */

void __fastcall AnFwpProgressIndicatorTimer(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  LARGE_INTEGER PerformanceCounter; // rax
  unsigned __int16 v5; // r9
  LARGE_INTEGER v6; // rbx
  __int16 v7; // r10
  __int16 v8; // ax
  __int16 v9; // ax
  __int64 v10; // rax
  LARGE_INTEGER v11[3]; // [rsp+40h] [rbp-18h] BYREF

  v11[0].QuadPart = 0LL;
  BgpFwAcquireLock();
  if ( byte_140EF03D8 )
  {
    PerformanceCounter = BgpFwQueryPerformanceCounter(v11);
    v5 = word_140E0F084;
    v6 = PerformanceCounter;
    v7 = word_140E0F080;
    if ( word_140E0F084 != word_140E0F080
      && (qword_140EF03E0 + 10 * (v11[0].QuadPart / 33) / 100 - PerformanceCounter.QuadPart) / (v11[0].QuadPart / 33) >= 2 )
    {
      v5 = ++word_140E0F084;
    }
    v8 = word_140E0F07C;
    if ( v5 >= (unsigned __int16)word_140E0F07C )
    {
      if ( v5 > (unsigned __int16)word_140E0F080 )
      {
        goto LABEL_5;
      }
      qword_140EF0428 = BgpFwQueryPerformanceCounter(v11).QuadPart;
      qword_140E653F0[0] = qword_140EF0428;
      BgpTxtDisplayCharacter(qword_140EF49D0, word_140E0F084, 0, 0LL, 0LL);
      qword_140EF0428 = BgpFwQueryPerformanceCounter(v11).QuadPart;
      v10 = *(_QWORD *)&BgpFwQueryPerformanceCounter(0LL) - qword_140E653F0[0];
      qword_140EF0468 = v10;
      if ( v10 < qword_140E0F2E0 )
      {
        qword_140E0F2E0 = v10;
      }
      if ( v10 > qword_140EF0440 )
      {
        qword_140EF0440 = v10;
      }
      qword_140EF0420 += v10;
      ++dword_140EF0490;
      qword_140EF0418 += v10;
      v8 = word_140E0F07C;
      v5 = word_140E0F084;
      v7 = word_140E0F080;
    }
    if ( v5 == v7 )
    {
      v9 = v8 - word_140E0F088;
      goto LABEL_6;
    }
LABEL_5:
    v9 = v5 + 1;
LABEL_6:
    word_140E0F084 = v9;
    qword_140EF03E0 = v6.QuadPart;
  }
  BgpFwReleaseLock();
}
