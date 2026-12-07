/*
 * XREFs of MiGetNodeHugeRangeCounts
 * Callers:
 *     MmFillEtwHugeIoSpaceInformation
 *     MmManagePartitionMemoryInformation
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall MiGetNodeHugeRangeCounts(
        __int64 a1,
        unsigned __int64 *a2,
        unsigned __int64 *a3,
        unsigned __int64 *a4)
{
  unsigned __int64 v4; // r11
  unsigned __int64 v5; // r10
  __int64 i; // rdi
  unsigned __int64 result; // rax

  v4 = 0LL;
  v5 = 0LL;
  for ( i = 0LL; (unsigned int)i < (unsigned __int8)byte_140E2DAD8; i = (unsigned int)(i + 1) )
  {
    v4 += *(_QWORD *)(a1 + 8 * i + 13912);
    v5 += *(_QWORD *)(a1 + 8 * i + 13928);
  }
  result = *(_QWORD *)(a1 + 13904);
  *a2 = result;
  if ( v4 <= result )
  {
    result -= v4;
    if ( v5 > result )
    {
      v5 = result;
    }
  }
  else
  {
    v4 = result;
  }
  *a3 = v4;
  *a4 = v5;
  return result;
}
