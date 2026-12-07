/*
 * XREFs of MmGetNodeFastLargePageCounts
 * Callers:
 *     VmpAccessFaultBatchResolve
 * Callees:
 *     MiPartitionObjectToPartition
 *     PsDereferencePartition
 */

__int64 __fastcall MmGetNodeFastLargePageCounts(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  __int64 v3; // rbx
  ULONG_PTR *v4; // rax
  ULONG_PTR *v5; // rdx
  int v6; // r11d
  __int64 v7; // r9
  __int64 v8; // rdi
  __int64 i; // rcx
  __int64 v10; // rax
  char v12; // [rsp+58h] [rbp+10h] BYREF

  v2 = a2;
  v12 = 0;
  if ( a2 >= (unsigned __int16)KeNumberNodes )
  {
    return 0LL;
  }
  v3 = !_bittest64(&KeFeatureBits, 0x25u);
  do
  {
    if ( MiPageSizes[v3] == 512 )
    {
      break;
    }
    v3 = (unsigned int)(v3 + 1);
  }
  while ( (unsigned int)v3 < 3 );
  if ( (_DWORD)v3 == 3 )
  {
    return 0LL;
  }
  v4 = MiPartitionObjectToPartition((ULONG_PTR **)0xFFFFFFFFFFFFFFFFLL, 0, &v12);
  v5 = v4;
  if ( !v4 )
  {
    return 0LL;
  }
  v6 = MiLargePageShifts[v3];
  v7 = v4[2] + 56320 * v2;
  v8 = 0LL;
  while ( 1 )
  {
    for ( i = 0LL; i != 2; ++i )
    {
      v10 = *(_QWORD *)(v7 + ((unsigned __int64)(unsigned int)v3 << 10) + 8 * i + 8);
      v8 += ((unsigned __int64)MiPageSizes[v3] >> v6) * v10;
    }
    if ( !(_DWORD)v3 )
    {
      break;
    }
    v3 = (unsigned int)(v3 - 1);
  }
  if ( v12 )
  {
    PsDereferencePartition(v5[32]);
  }
  return v8;
}
