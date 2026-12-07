/*
 * XREFs of HalpPmuGetNumberOfReservedCounters
 * Callers:
 *     EmonReleaseProfileResources
 *     EmonReserveProfileResources
 * Callees:
 *     KeQueryActiveProcessorCountEx
 */

__int64 __fastcall HalpPmuGetNumberOfReservedCounters(__int64 a1)
{
  unsigned int v2; // ebx
  ULONG ActiveProcessorCount; // eax
  __int64 v4; // rdx
  unsigned int i; // r10d
  unsigned __int64 v6; // r8
  int v7; // r9d
  unsigned __int64 v8; // rcx
  int v9; // eax

  v2 = 0;
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  v4 = 0LL;
  for ( i = ActiveProcessorCount; (unsigned int)v4 < i; v4 = (unsigned int)(v4 + 1) )
  {
    v6 = *(_QWORD *)(a1 + 80 * v4 + 32);
    if ( v6 )
    {
      v7 = 0;
      do
      {
        v8 = v6;
        v9 = v6 & 1;
        v6 >>= 1;
        v7 += v9;
      }
      while ( v8 >= 2 );
      v2 += v7;
    }
  }
  return v2;
}
