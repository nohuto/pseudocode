/*
 * XREFs of ExpInterlockedPopEntrySListFault
 * Callers:
 *     <none>
 * Callees:
 *     ExpInterlockedPopEntrySListResume
 */

// positive sp value has been detected, the output may be wrong!
__int64 __fastcall ExpInterlockedPopEntrySListFault(__int64 a1, __int64 a2, signed __int64 *a3)
{
  __int128 v3; // rax
  volatile signed __int64 *v4; // r10
  signed __int64 v5; // rbx
  __int128 v6; // rt0

  *((_QWORD *)&v3 + 1) = a2;
  v5 = v3;
  LOWORD(v5) = v3 - 1;
  v6 = v3;
  if ( _InterlockedCompareExchange128(v4, *a3, v5, (signed __int64 *)&v6) )
  {
    return (__int64)a3;
  }
  else
  {
    return ExpInterlockedPopEntrySListResume();
  }
}
