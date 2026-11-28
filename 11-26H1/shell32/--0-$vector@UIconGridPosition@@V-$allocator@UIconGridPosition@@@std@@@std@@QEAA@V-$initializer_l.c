/*
 * XREFs of ??0?$vector@UIconGridPosition@@V?$allocator@UIconGridPosition@@@std@@@std@@QEAA@V?$initializer_list@UIconGridPosition@@@1@AEBV?$allocator@UIconGridPosition@@@1@@Z @ 0x1805981BC
 * Callers:
 *     ?UpdateSpotlightIconPosition@IconLayoutEngine@@AEAAJPEAUIconGridItem@@_K@Z @ 0x180598EAC (-UpdateSpotlightIconPosition@IconLayoutEngine@@AEAAJPEAUIconGridItem@@_K@Z.c)
 * Callees:
 *     ??$_Construct_n@PEBUIconGridPosition@@PEBU1@@?$vector@UIconGridPosition@@V?$allocator@UIconGridPosition@@@std@@@std@@AEAAX_K$$QEAPEBUIconGridPosition@@1@Z @ 0x180597764 (--$_Construct_n@PEBUIconGridPosition@@PEBU1@@-$vector@UIconGridPosition@@V-$allocator@UIconGridP.c)
 */

_QWORD *__fastcall std::vector<IconGridPosition>::vector<IconGridPosition>(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r10
  const void *v6; // [rsp+30h] [rbp+8h] BYREF
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = a3;
  v7 = *(_QWORD *)(a2 + 8);
  v3 = v7;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v6 = *(const void **)a2;
  std::vector<IconGridPosition>::_Construct_n<IconGridPosition const *,IconGridPosition const *>(
    a1,
    0xAAAAAAAAAAAAAAABuLL * ((v3 - (__int64)v6) >> 2),
    &v6,
    &v7);
  return a1;
}
