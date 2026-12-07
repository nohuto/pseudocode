/*
 * XREFs of ExpInterlockedPopEntrySListEnd
 * Callers:
 *     <none>
 * Callees:
 *     ExpInterlockedPopEntrySListResume
 */

// positive sp value has been detected, the output may be wrong!
__int64 __fastcall ExpInterlockedPopEntrySListEnd(signed __int64 a1, __int64 a2, __int64 a3)
{
  __int128 v3; // rax
  signed __int64 v4; // rbx
  volatile signed __int64 *v5; // r10
  __int128 v6; // rt0

  *((_QWORD *)&v3 + 1) = a2;
  v6 = v3;
  if ( _InterlockedCompareExchange128(v5, a1, v4, (signed __int64 *)&v6) )
  {
    return a3;
  }
  else
  {
    return ExpInterlockedPopEntrySListResume();
  }
}
