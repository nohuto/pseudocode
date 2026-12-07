/*
 * XREFs of RtlpHpSegMgrCommitComplete
 * Callers:
 *     RtlpHpSegMgrCommit
 * Callees:
 *     RtlpHpReleaseLockExclusive
 */

signed __int16 __fastcall RtlpHpSegMgrCommitComplete(
        __int64 a1,
        volatile signed __int16 *a2,
        int a3,
        int a4,
        volatile signed __int64 *BugCheckParameter2,
        char a6)
{
  signed __int16 result; // ax
  signed __int16 v8; // r10
  __int16 v9; // r11
  signed __int16 v10; // tt
  __int16 v11; // cx

  result = *a2;
  while ( 1 )
  {
    v8 = result;
    v9 = result & 0x4000;
    if ( (result & 0x4000) != 0 )
    {
      if ( !a4 || (v11 = 0x8000, a3 <= 0) )
      {
        v11 = 0;
      }
      v8 = v11 | result & 0x3FFF;
    }
    if ( a3 > 0 )
    {
      if ( !a4 )
      {
        v8 -= a3;
      }
    }
    else
    {
      v8 += a3;
    }
    if ( v8 == result )
    {
      break;
    }
    v10 = result;
    result = _InterlockedCompareExchange16(a2, v8, result);
    if ( v10 == result )
    {
      if ( v9 )
      {
        return RtlpHpReleaseLockExclusive(BugCheckParameter2, *(_BYTE *)(a1 + 40) & 1, a6);
      }
      return result;
    }
  }
  return result;
}
