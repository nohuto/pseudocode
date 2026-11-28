/*
 * XREFs of ?_EnsureCapacity@?$CTSimpleArray@W4ItemSyncStatus@@$0PPPPPPPO@V?$CTPolicyLocalMem@W4ItemSyncStatus@@@@V?$CSimpleArrayStandardCompareHelper@W4ItemSyncStatus@@@@V?$CSimpleArrayStandardMergeHelper@W4ItemSyncStatus@@@@@@QEAAJ_K0@Z @ 0x180388EE8
 * Callers:
 *     ??$MakeAndInitialize@VCSyncingOverlayHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180388138 (--$MakeAndInitialize@VCSyncingOverlayHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIU.c)
 *     ??0CErrorOverlayHandler@@QEAA@XZ @ 0x18038834C (--0CErrorOverlayHandler@@QEAA@XZ.c)
 * Callees:
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x1800E8498 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?Realloc@CTLocalAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180199908 (-Realloc@CTLocalAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 */

__int64 __fastcall CTSimpleArray<enum ItemSyncStatus,4294967294,CTPolicyLocalMem<enum ItemSyncStatus>,CSimpleArrayStandardCompareHelper<enum ItemSyncStatus>,CSimpleArrayStandardMergeHelper<enum ItemSyncStatus>>::_EnsureCapacity(
        _QWORD *a1,
        unsigned __int64 a2,
        unsigned __int64 a3)
{
  unsigned __int64 v3; // rbx
  __int64 result; // rax
  unsigned __int64 v6; // r10
  unsigned __int64 v7; // r9
  __int64 v8; // r10
  unsigned __int64 v9; // rcx
  __int64 v10; // rdx
  void *v11; // rcx
  void *v12; // r10
  void *v13; // r9
  void *v14; // [rsp+48h] [rbp+10h] BYREF
  unsigned __int64 v15; // [rsp+50h] [rbp+18h] BYREF

  v15 = a3;
  v3 = 4294967294LL;
  result = 2147942522LL;
  if ( a2 <= 0xFFFFFFFE )
  {
    v6 = a1[3];
    result = 0LL;
    if ( a2 > v6 )
    {
      v15 = 0LL;
      result = ULongLongMult(v6, 2uLL, &v15);
      if ( (int)result >= 0 )
      {
        v9 = v15;
        if ( v15 - v8 > 0x1000 )
          v9 = v8 + 4096;
        if ( v7 > v9 || v9 <= 0xFFFFFFFE )
        {
          v3 = v9;
          if ( v7 > v9 )
            v3 = v7;
        }
        v14 = 0LL;
        v15 = 0LL;
        result = ULongLongMult(v3, 4uLL, &v15);
        if ( (int)result >= 0 )
        {
          result = CTLocalAllocPolicy::Realloc(v11, v10, v12, v15, &v14);
          v13 = v14;
          if ( (int)result >= 0 )
          {
            a1[3] = v3;
            *a1 = v13;
          }
        }
      }
    }
  }
  return result;
}
