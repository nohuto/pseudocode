/*
 * XREFs of ?_Tidy@?$vector@UIconGridPosition@@V?$allocator@UIconGridPosition@@@std@@@std@@AEAAXXZ @ 0x1805996CC
 * Callers:
 *     ??1?$_Tidy_guard@V?$vector@UIconGridPosition@@V?$allocator@UIconGridPosition@@@std@@@std@@@std@@QEAA@XZ @ 0x18059821C (--1-$_Tidy_guard@V-$vector@UIconGridPosition@@V-$allocator@UIconGridPosition@@@std@@@std@@@std@@.c)
 *     ??1?$vector@UIconGridPosition@@V?$allocator@UIconGridPosition@@@std@@@std@@QEAA@XZ @ 0x18059823C (--1-$vector@UIconGridPosition@@V-$allocator@UIconGridPosition@@@std@@@std@@QEAA@XZ.c)
 *     ?UpdateSpotlightIconPosition@IconLayoutEngine@@AEAAJPEAUIconGridItem@@_K@Z @ 0x180598EAC (-UpdateSpotlightIconPosition@IconLayoutEngine@@AEAAJPEAUIconGridItem@@_K@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801FCB50 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::vector<IconGridPosition>::_Tidy(__int64 a1)
{
  _QWORD *v2; // rcx

  v2 = *(_QWORD **)a1;
  if ( v2 )
  {
    std::_Deallocate<16>(v2, (const struct std::nothrow_t *)(4 * ((__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v2) >> 2)));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
