/*
 * XREFs of ?_EnsureCapacity@?$CTSimpleArray@W4ItemSyncStatus@@$0PPPPPPPO@V?$CTPolicyLocalMem@W4ItemSyncStatus@@@@V?$CSimpleArrayStandardCompareHelper@W4ItemSyncStatus@@@@V?$CSimpleArrayStandardMergeHelper@W4ItemSyncStatus@@@@@@QEAAJ_K0@Z @ 0x18014D204
 * Callers:
 *     ??0CErrorOverlayHandler@@QEAA@XZ @ 0x1801453B4 (--0CErrorOverlayHandler@@QEAA@XZ.c)
 *     ??0CSyncingOverlayHandler@@QEAA@XZ @ 0x180145464 (--0CSyncingOverlayHandler@@QEAA@XZ.c)
 * Callees:
 *     ?Realloc@CTLocalAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x18004F2DC (-Realloc@CTLocalAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 */

__int64 __fastcall CTSimpleArray<enum ItemSyncStatus,4294967294,CTPolicyLocalMem<enum ItemSyncStatus>,CSimpleArrayStandardCompareHelper<enum ItemSyncStatus>,CSimpleArrayStandardMergeHelper<enum ItemSyncStatus>>::_EnsureCapacity(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // rbx
  int v4; // r8d
  unsigned __int64 v5; // r10
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rax
  void *v9[3]; // [rsp+30h] [rbp-18h] BYREF

  v2 = 4294967294LL;
  v4 = -2147024774;
  if ( a2 <= 0xFFFFFFFE )
  {
    v5 = *(_QWORD *)(a1 + 24);
    v4 = 0;
    if ( a2 > v5 )
    {
      v6 = 2 * v5;
      if ( !is_mul_ok(v5, 2uLL) )
        return (unsigned int)-2147024362;
      if ( v5 > 0x1000 )
        v6 = v5 + 4096;
      v7 = v6;
      if ( a2 > v6 )
        v7 = a2;
      if ( v7 <= 0xFFFFFFFE )
      {
        v2 = v6;
        if ( a2 > v6 )
          v2 = a2;
      }
      v9[0] = 0LL;
      if ( is_mul_ok(v2, 4uLL) )
      {
        v4 = CTLocalAllocPolicy::Realloc(v9, (v2 * (unsigned __int128)4uLL) >> 64, *(void **)a1, 4 * v2, v9);
        if ( v4 >= 0 )
        {
          *(void **)a1 = v9[0];
          *(_QWORD *)(a1 + 24) = v2;
        }
      }
      else
      {
        return (unsigned int)-2147024362;
      }
    }
  }
  return (unsigned int)v4;
}
