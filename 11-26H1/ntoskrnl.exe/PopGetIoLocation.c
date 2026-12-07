/*
 * XREFs of PopGetIoLocation
 * Callers:
 *     PopHiberReadChecksums
 *     PopRequestRead
 *     PopRequestWrite
 *     PopWriteHiberPages
 * Callees:
 *     <none>
 */

__int64 __fastcall PopGetIoLocation(__int64 a1, unsigned __int64 a2, _QWORD *a3)
{
  unsigned __int64 v3; // r10
  __int64 *v4; // r9
  __int64 v5; // r11
  __int64 v6; // rax
  unsigned __int64 v7; // rdx

  v3 = *(_QWORD *)(a1 + 16);
  if ( a2 < v3 )
  {
    v4 = *(__int64 **)a1;
    v3 = 0LL;
    *(_QWORD *)(a1 + 8) = *(_QWORD *)a1;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  else
  {
    v4 = *(__int64 **)(a1 + 8);
    v5 = *v4;
    if ( a2 < *v4 + v3 )
    {
      goto LABEL_9;
    }
  }
  if ( a2 < v3 + *v4 )
  {
    v5 = *v4;
  }
  else
  {
    do
    {
      v3 += *v4;
      v4 += 2;
      *(_QWORD *)(a1 + 16) = v3;
      *(_QWORD *)(a1 + 8) = v4;
      v5 = *v4;
    }
    while ( a2 >= *v4 + v3 );
  }
LABEL_9:
  v6 = v4[1];
  v7 = a2 - v3;
  *a3 = v5 - v7;
  return v7 + v6;
}
