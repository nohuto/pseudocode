/*
 * XREFs of IoInitializeProcessor
 * Callers:
 *     IoInitSystemPreDrivers
 *     KiStartDynamicProcessor
 * Callees:
 *     ExAllocatePool2
 *     ExInitializeSystemLookasideList
 *     IopQueryProcessorInitValues
 *     memset_0
 */

__int64 __fastcall IoInitializeProcessor(__int64 a1, _OWORD *a2)
{
  _OWORD *v2; // rsi
  char *Pool2; // rbx
  int v5; // eax
  void *v6; // rbp
  void *v7; // rbp
  void *v8; // rbp
  void *v9; // rbp
  _OWORD v11[5]; // [rsp+30h] [rbp-58h] BYREF

  v2 = a2;
  memset(v11, 0, 32);
  if ( !a2 )
  {
    IopQueryProcessorInitValues((__int64)v11);
    v2 = v11;
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x280uLL, 0x6F49u);
  if ( IopIrpCreditsEnabled <= 0 )
  {
    v5 = 0x7FFFFFFF;
  }
  else
  {
    v5 = *((_DWORD *)v2 + 7);
  }
  *(_DWORD *)(a1 + 11804) = v5;
  v6 = &IopCompletionLookasideList;
  *(_QWORD *)(a1 + 2360) = &IopCompletionLookasideList;
  if ( Pool2 )
  {
    v6 = Pool2;
    ExInitializeSystemLookasideList((__int64)Pool2, 512, 56, 1349542729, *((_WORD *)v2 + 3));
    Pool2 += 128;
  }
  *(_QWORD *)(a1 + 2352) = v6;
  v7 = &IopLargeIrpLookasideList;
  *(_QWORD *)(a1 + 2280) = &IopLargeIrpLookasideList;
  if ( Pool2 )
  {
    v7 = Pool2;
    ExInitializeSystemLookasideList((__int64)Pool2, 512, *((_DWORD *)v2 + 5), 1282437705, *((_WORD *)v2 + 2));
    Pool2 += 128;
  }
  *(_QWORD *)(a1 + 2272) = v7;
  v8 = &IopMediumIrpLookasideList;
  *(_QWORD *)(a1 + 2264) = &IopMediumIrpLookasideList;
  if ( Pool2 )
  {
    v8 = Pool2;
    ExInitializeSystemLookasideList((__int64)Pool2, 512, *((_DWORD *)v2 + 4), 1299214921, *((_WORD *)v2 + 1));
    Pool2 += 128;
  }
  *(_QWORD *)(a1 + 2256) = v8;
  v9 = &IopSmallIrpLookasideList;
  *(_QWORD *)(a1 + 2248) = &IopSmallIrpLookasideList;
  if ( Pool2 )
  {
    v9 = Pool2;
    ExInitializeSystemLookasideList((__int64)Pool2, 512, *((_DWORD *)v2 + 3), 1399878217, *(_WORD *)v2);
    Pool2 += 128;
  }
  *(_QWORD *)(a1 + 2240) = v9;
  *(_QWORD *)(a1 + 2296) = &IopMdlLookasideList;
  if ( Pool2 )
  {
    ExInitializeSystemLookasideList((__int64)Pool2, 512, *((_DWORD *)v2 + 6), 1349280845, *((_WORD *)v2 + 4));
  }
  else
  {
    Pool2 = (char *)&IopMdlLookasideList;
  }
  *(_QWORD *)(a1 + 2288) = Pool2;
  if ( (IopIrpStackProfilerFlags & 3) != 0 )
  {
    memset_0((void *)(a1 + 37888), 0, 0x50uLL);
    *(_DWORD *)(a1 + 37968) = 0;
    memset_0((void *)(a1 + 37972), 0, 0x50uLL);
    *(_DWORD *)(a1 + 38052) = 0;
  }
  return 0LL;
}
