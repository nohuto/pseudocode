/*
 * XREFs of IntpAssignProcessorsToPartitions
 * Callers:
 *     IntPartCreate
 * Callees:
 *     IntpAddNextProcessorToPartition
 *     IntPartCriticalFailure
 */

__int64 __fastcall IntpAssignProcessorsToPartitions(__int64 a1, __int64 a2, unsigned __int8 a3)
{
  unsigned int v3; // r9d
  unsigned int v6; // ebp
  unsigned __int8 v7; // si
  unsigned int i; // ebx
  ULONG_PTR j; // rdi
  unsigned __int64 v11; // [rsp+60h] [rbp+8h] BYREF

  v3 = *(unsigned __int8 *)(a1 + 1);
  v11 = *(_QWORD *)(a1 + 8);
  v6 = v3 / a3;
  v7 = 0;
  for ( i = v3 % a3; v7 < a3; ++v7 )
  {
    for ( j = a2 + 16LL * v7; *(_BYTE *)(j + 1) < (unsigned __int8)v6; IntpAddNextProcessorToPartition(j, &v11) )
    {
      ;
    }
    if ( (_BYTE)i )
    {
      IntpAddNextProcessorToPartition(j, &v11);
      LOBYTE(i) = i - 1;
    }
  }
  if ( (_BYTE)i )
  {
    IntPartCriticalFailure(0x1004uLL, (unsigned __int8)i);
  }
  return 0LL;
}
