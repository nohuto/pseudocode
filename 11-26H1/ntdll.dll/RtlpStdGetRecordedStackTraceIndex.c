/*
 * XREFs of RtlpStdGetRecordedStackTraceIndex
 * Callers:
 *     RtlLogStackBackTraceEx
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlpStdExtendUpperWatermark
 *     RtlReleaseSRWLockExclusive
 */

__int64 __fastcall RtlpStdGetRecordedStackTraceIndex(__int64 a1, unsigned __int16 *a2)
{
  unsigned int v2; // eax
  __int64 v4; // r8
  unsigned int v5; // edx
  __int64 v7; // rdi
  _QWORD *v8; // rax
  __int64 v9; // rsi

  v2 = 0;
  v4 = 0LL;
  v5 = a2[7];
  if ( (_WORD)v5 )
  {
    do
    {
      v2 += *(_DWORD *)&a2[4 * v4 + 8];
      v4 = (unsigned int)(v4 + 1);
    }
    while ( (unsigned int)v4 < v5 );
  }
  v7 = 16LL * (v2 % *(_DWORD *)(a1 + 720));
  if ( !byte_1801C8928 )
  {
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(v7 + a1 + 736));
  }
  if ( *(_DWORD *)(a2 + 5) )
  {
    LODWORD(v9) = a2[6] | (a2[5] << 16);
  }
  else
  {
    v8 = (_QWORD *)RtlpStdExtendUpperWatermark(a1);
    if ( v8 )
    {
      *v8 = a2;
      v9 = (__int64)(*(_QWORD *)(a1 + 184) - (_QWORD)v8) >> 3;
      a2[6] = v9;
      a2[5] = WORD1(v9);
    }
    else
    {
      LODWORD(v9) = 0;
    }
  }
  if ( !byte_1801C8928 )
  {
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v7 + a1 + 736));
  }
  return (unsigned int)v9;
}
