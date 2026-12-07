/*
 * XREFs of RtlpHpSegSegmentAllocate
 * Callers:
 *     RtlpHpSegContextReserve
 *     RtlpHpSegPageRangeAllocate
 * Callees:
 *     RtlCSparseBitmapBitmaskWrite
 *     RtlpHpSegMgrAllocate
 *     RtlpHpSegSegmentFree
 *     RtlpLogHeapCommit
 */

__int64 __fastcall RtlpHpSegSegmentAllocate(__int64 a1, int a2, int a3)
{
  unsigned int v3; // r14d
  __int64 v6; // rax
  __int64 v7; // r8
  __int64 v8; // rbx
  int v9; // edx
  unsigned __int64 v10; // r15
  _BOOL8 v11; // r12
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // r15
  unsigned __int64 i; // rbp
  __int64 v15; // rcx

  v3 = a2 + 2;
  v6 = RtlpHpSegMgrAllocate(a1, a2 + 2, a3);
  v8 = v6;
  if ( !v6 )
  {
    return 0LL;
  }
  v9 = *(_DWORD *)a1;
  v10 = (unsigned int)-*(_DWORD *)a1;
  _InterlockedAdd64((volatile signed __int64 *)(*(__int16 *)(a1 + 22) + a1), v10 >> 12);
  _InterlockedAdd64((volatile signed __int64 *)(*(__int16 *)(a1 + 22) + a1 + 8), v3);
  v11 = v9 != -1048576;
  v12 = (unsigned __int64)(v6 - qword_140E68A48) >> 20;
  v13 = 2 * (v12 + (v10 >> 20));
  for ( i = 2 * v12; i < v13; i += 2LL )
  {
    if ( (int)RtlCSparseBitmapBitmaskWrite((__int64)&unk_140E68A50, i, v7, v11 + 1) < 0 )
    {
      RtlpHpSegSegmentFree(a1, v8, v3, 0);
      return 0LL;
    }
  }
  v15 = *(_QWORD *)(a1 + 56);
  if ( (*(_DWORD *)(v15 + 20) & 0x80u) != 0 )
  {
    RtlpLogHeapCommit(v15, v8, (unsigned int)((a2 << 12) + 0x2000), 12);
  }
  return v8;
}
