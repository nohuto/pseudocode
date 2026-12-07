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
  unsigned __int64 *v4; // rdi
  unsigned int *v5; // r14
  unsigned int v6; // ebx
  unsigned int i; // esi
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // rdx
  _DWORD v11[2]; // [rsp+20h] [rbp-38h] BYREF
  char *v12; // [rsp+28h] [rbp-30h]

  v4 = (unsigned __int64 *)((char *)&unk_140E2F0B8 + 32 * a1 + 16 * a2);
  if ( a1 )
  {
    v11[0] = a3;
    v11[1] = 0;
    v12 = (char *)&unk_140E2F0B8 + 32 * a1 + 16 * a2;
    return (int)MiWalkAllHugeRanges((__int64)MiActOnMirrorHugeRangeBitmap, (__int64)v11) >= 0;
  }
  else
  {
    v5 = (unsigned int *)MmPhysicalMemoryBlock;
    v6 = 1;
    for ( i = 0; i < *v5; ++i )
    {
      v8 = *(_QWORD *)&v5[4 * i + 6];
      v9 = *(_QWORD *)&v5[4 * i + 4];
      if ( a3 )
      {
        if ( a3 == 1 )
        {
          RtlSetBitsEx((__int64)v4, v9, v8);
        }
        else if ( a3 == 2 )
        {
          RtlClearBitsEx((__int64)v4, v9, v8);
        }
      }
      else if ( !(unsigned int)MiSplitMirrorBitMap(v4, v9, v8) )
      {
        return 0;
      }
    }
  }
  return v6;
}
