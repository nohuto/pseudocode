/*
 * XREFs of ExpSelectGCWorkQueue
 * Callers:
 *     ExpHpGCTimerCallback
 * Callees:
 *     <none>
 */

__int64 __fastcall ExpSelectGCWorkQueue(int a1)
{
  unsigned int v1; // r8d
  unsigned __int64 v3; // r9
  __int64 v4; // rax
  unsigned int v5; // ecx

  if ( (unsigned __int64)(100LL * *(_QWORD *)(*(_QWORD *)qword_140E2EF88 + 23168LL))
     / *(_QWORD *)(*(_QWORD *)qword_140E2EF88 + 23448LL) >= 0x55 )
  {
    return 3;
  }
  v3 = *(_QWORD *)(*(_QWORD *)qword_140E2EF88 + 22288LL);
  if ( 100LL * *(_QWORD *)(*(_QWORD *)qword_140E2EF88 + 22464LL) / v3 <= 0xF )
  {
    return 3;
  }
  else
  {
    v1 = 4;
    if ( a1 == 1 )
    {
      v4 = 0LL;
      v5 = 4;
      if ( *(__int64 *)(*(_QWORD *)qword_140E2EF88 + 22528LL) >= 0 )
      {
        v4 = *(_QWORD *)(*(_QWORD *)qword_140E2EF88 + 22528LL);
      }
      if ( 100 * v4 / v3 <= 0xF )
      {
        return 3;
      }
      return v5;
    }
  }
  return v1;
}
