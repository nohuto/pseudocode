/*
 * XREFs of HvpGenerateLogEntryDirtyData
 * Callers:
 *     HvpGenerateLogEntry
 * Callees:
 *     CmpLogDirtyVectorUse
 *     HvpCopyDataToOffsetArray
 *     HvpCountSetRangesInVector
 *     HvpFindNextDirtyBlock
 *     RtlNumberOfSetBits
 */

USHORT __fastcall HvpGenerateLogEntryDirtyData(
        ULONG_PTR BugCheckParameter2,
        __int64 a2,
        __int64 a3,
        unsigned int *a4,
        unsigned int *a5,
        __int64 a6)
{
  RTL_BITMAP *v6; // rdi
  __int64 v10; // r9
  unsigned int *v11; // rbx
  ULONG v12; // ebx
  int v13; // eax
  __int64 v15[2]; // [rsp+40h] [rbp-10h] BYREF
  int v16; // [rsp+80h] [rbp+30h] BYREF
  __int64 v17; // [rsp+90h] [rbp+40h] BYREF

  v6 = (RTL_BITMAP *)(BugCheckParameter2 + 88);
  v15[0] = 0LL;
  LODWORD(v17) = 0;
  LODWORD(a6) = 0;
  v16 = 0;
  if ( HvpFindNextDirtyBlock(BugCheckParameter2, BugCheckParameter2 + 88, &v16, v15, (unsigned int *)&v17, &a6, 0) )
  {
    v11 = a5;
    do
    {
      HvpCopyDataToOffsetArray(v15[0], v17, a2, v10, a4, v11);
    }
    while ( HvpFindNextDirtyBlock(BugCheckParameter2, (__int64)v6, &v16, v15, (unsigned int *)&v17, &a6, 0) );
  }
  v12 = RtlNumberOfSetBits(v6);
  v13 = HvpCountSetRangesInVector(v6);
  return CmpLogDirtyVectorUse(BugCheckParameter2, 2, v13, v12);
}
