/*
 * XREFs of MiDeletePfnBitMaps
 * Callers:
 *     MiCreatePfnBitMaps
 *     MiDeletePartitionResources
 * Callees:
 *     MiDeleteSparseRange
 */

void __fastcall MiDeletePfnBitMaps(ULONG_PTR *a1)
{
  unsigned __int64 v1; // rsi
  __int64 v2; // rbx
  unsigned __int64 v4; // rcx
  unsigned __int64 *v5; // r14
  __int64 i; // rbp
  unsigned __int64 v7; // r8
  __int64 v8; // rbx
  unsigned int v9; // ebx
  unsigned __int64 v10; // rcx

  v1 = qword_140E2DB60 + 1;
  v2 = 0LL;
  do
  {
    if ( (unsigned int)v2 >= 2 )
    {
      if ( a1 != &MiSystemPartition )
      {
        goto LABEL_7;
      }
      v4 = 0x40000LL;
      v5 = (unsigned __int64 *)&qword_140E2DB80;
    }
    else
    {
      v4 = MiPageSizes[v2];
      v5 = &a1[2 * (unsigned int)v2 + 2090];
    }
    MiDeleteSparseRange(*v5, (((v1 / v4 + (v1 % v4 != 0) + 7LL) >> 3) + 4095) >> 12);
    *v5 = 0LL;
LABEL_7:
    v2 = (unsigned int)(v2 + 1);
  }
  while ( (unsigned int)v2 < 3 );
  for ( i = 0LL; i != 3; ++i )
  {
    v7 = 1LL << MiLargePageCoalesceCandidateBitmapShifts[i];
    v8 = 2 * i;
    MiDeleteSparseRange(a1[2 * i + 2098], (((v1 / v7 + (v1 % v7 != 0) + 7LL) >> 3) + 4095) >> 12);
    a1[v8 + 2098] = 0LL;
  }
  MiDeleteSparseRange(a1[2103], (4 * (((v1 & 0x3FFFF) != 0) + (v1 >> 18)) + 4095) >> 12);
  a1[2103] = 0LL;
  v9 = (2 * (((v1 & 0x1FF) != 0) + (v1 >> 9)) + 4095) >> 12;
  MiDeleteSparseRange(a1[2096], v9);
  a1[2096] = 0LL;
  if ( a1 == &MiSystemPartition )
  {
    MiDeleteSparseRange(a1[2095], (2 * (((v1 & 0xF) != 0) + (v1 >> 4)) + 4095) >> 12);
    v10 = a1[2688];
    a1[2095] = 0LL;
    MiDeleteSparseRange(v10, v9);
    a1[2688] = 0LL;
  }
}
