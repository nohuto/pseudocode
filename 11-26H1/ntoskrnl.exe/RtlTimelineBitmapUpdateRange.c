/*
 * XREFs of RtlTimelineBitmapUpdateRange
 * Callers:
 *     PoEnergyContextCleanup
 *     PoEnergyContextUpdateComponentPower
 *     PsQueryProcessEnergyValues
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall RtlTimelineBitmapUpdateRange(unsigned __int64 *a1, unsigned int a2, unsigned int a3)
{
  unsigned __int64 result; // rax
  unsigned int v6; // ecx
  int v7; // r8d
  unsigned __int64 v8; // rax
  int v9; // eax
  unsigned __int64 v10; // [rsp+8h] [rbp+8h]

  result = *a1;
  v10 = *a1;
  if ( a3 <= (unsigned int)*a1 )
  {
    if ( (unsigned int)result - a3 >= 0x20 )
    {
      return result;
    }
    v7 = 1 << (result - a3);
    v8 = HIDWORD(result);
  }
  else
  {
    LODWORD(v10) = a3;
    v6 = a3 - result;
    v7 = 1;
    if ( v6 < 0x20 )
    {
      LODWORD(v8) = HIDWORD(v10) << v6;
    }
    else
    {
      LODWORD(v8) = 0;
    }
  }
  v9 = v7 | v8;
  for ( HIDWORD(v10) = v9; a2 < a3; HIDWORD(v10) = v9 )
  {
    v7 *= 2;
    if ( !v7 )
    {
      break;
    }
    v9 |= v7;
    ++a2;
  }
  result = v10;
  *a1 = v10;
  return result;
}
