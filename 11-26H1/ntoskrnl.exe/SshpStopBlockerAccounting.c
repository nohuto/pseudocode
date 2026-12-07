/*
 * XREFs of SshpStopBlockerAccounting
 * Callers:
 *     SshpQueryAndResetBlockerAccounting
 * Callees:
 *     <none>
 */

__int64 __fastcall SshpStopBlockerAccounting(__int64 a1, unsigned __int64 a2, int a3)
{
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // r9
  unsigned __int64 v7; // r11
  __int64 v8; // r8
  __int64 i; // r10
  __int64 result; // rax

  v5 = *(_QWORD *)(a1 + 32);
  v6 = a2;
  if ( a2 >= v5 )
  {
    v7 = a2 - v5;
    v8 = a1 + ((unsigned __int64)!(*(_BYTE *)(a1 + 8) & 1) << 7);
    *(_QWORD *)(v8 + 40) += a2 - v5;
    for ( i = 0LL; (unsigned int)i < 5; i = (unsigned int)(i + 1) )
    {
      if ( v7 >= PopFxAccountingBucketLimits[i] && v7 < PopFxAccountingBucketLimits[(unsigned int)(i + 1)] )
      {
        if ( a3 )
        {
          ++*(_DWORD *)(v8 + 4 * i + 148);
          *(_QWORD *)(v8 + 8 * i + 88) += v7;
        }
        else
        {
          ++*(_DWORD *)(v8 + 4 * i + 128);
          *(_QWORD *)(v8 + 8 * i + 48) += v7;
        }
        break;
      }
    }
  }
  result = 0LL;
  if ( a3 == 1 )
  {
    v6 = 0LL;
  }
  *(_QWORD *)(a1 + 32) = v6;
  return result;
}
