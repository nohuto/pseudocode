/*
 * XREFs of HalpInterruptAffinityIsSteerable
 * Callers:
 *     HalGetMessageRoutingInfo
 * Callees:
 *     KeQueryInterruptPartitionInformation
 */

__int64 __fastcall HalpInterruptAffinityIsSteerable(__int64 a1, bool *a2)
{
  unsigned int v4; // ebp
  unsigned int v5; // edi
  __int64 result; // rax
  unsigned __int64 v7; // rcx
  _OWORD v8[3]; // [rsp+20h] [rbp-38h] BYREF

  v8[0] = 0LL;
  if ( *(_WORD *)(a1 + 8) )
  {
    goto LABEL_10;
  }
  if ( !KiIntPartInitialized )
  {
    v7 = 0LL;
    if ( KeActiveProcessors.Count )
    {
      v7 = KeActiveProcessors.Bitmap[0];
    }
    *a2 = v7 == *(_QWORD *)a1;
    return 259LL;
  }
  if ( !KiInterruptPartitions
    || (v4 = *(unsigned __int8 *)(KiInterruptPartitions + 2), !*(_BYTE *)(KiInterruptPartitions + 2)) )
  {
LABEL_10:
    *a2 = 0;
    return 0LL;
  }
  *a2 = 1;
  v5 = 0;
  result = 0LL;
  while ( v5 < v4 )
  {
    result = KeQueryInterruptPartitionInformation(0, v5, (__int64)v8);
    if ( (int)result < 0 || (*(_QWORD *)a1 & *(_QWORD *)&v8[0]) == 0LL )
    {
      *a2 = 0;
      return result;
    }
    ++v5;
  }
  return result;
}
