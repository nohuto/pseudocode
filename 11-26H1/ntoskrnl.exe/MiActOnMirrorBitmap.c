/*
 * XREFs of MiActOnMirrorBitmap
 * Callers:
 *     MiMirrorBrownPhasePartition
 *     MiRecordPostHibernateZeroPages
 *     MiUpdateMirrorBitmaps
 *     MmDuplicateMemory
 * Callees:
 *     MiSplitMirrorBitMap
 *     MiWalkAllHugeRanges
 *     RtlClearBitsEx
 *     RtlSetBitsEx
 */

__int64 __fastcall MiActOnMirrorBitmap(int a1, int a2, int a3)
{
  _RTL_BITMAP_EX *v4; // rdi
  unsigned int *v5; // r14
  __int64 v6; // rbx
  unsigned int i; // esi
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // rdx
  _DWORD v11[2]; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 *v12; // [rsp+28h] [rbp-30h]

  v4 = (_RTL_BITMAP_EX *)&qword_140E2F0B8[4 * a1 + 2 * a2];
  if ( a1 )
  {
    v11[0] = a3;
    v11[1] = 0;
    v12 = &qword_140E2F0B8[4 * a1 + 2 * a2];
    return (int)MiWalkAllHugeRanges((__int64)MiActOnMirrorHugeRangeBitmap, (__int64)v11) >= 0;
  }
  else
  {
    v5 = (unsigned int *)MmPhysicalMemoryBlock;
    LODWORD(v6) = 1;
    for ( i = 0; i < *v5; ++i )
    {
      v8 = *(_QWORD *)&v5[4 * i + 6];
      v9 = *(_QWORD *)&v5[4 * i + 4];
      if ( a3 )
      {
        if ( a3 == 1 )
        {
          RtlSetBitsEx(v4, v9, v8);
        }
        else if ( a3 == 2 )
        {
          RtlClearBitsEx(v4, v9, v8);
        }
      }
      else if ( !(unsigned int)MiSplitMirrorBitMap(&v4->SizeOfBitMap, v9, v8) )
      {
        LODWORD(v6) = 0;
        return (unsigned int)v6;
      }
    }
  }
  return (unsigned int)v6;
}
