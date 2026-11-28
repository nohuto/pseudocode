/*
 * XREFs of ?_Tidy@?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@AEAAXXZ @ 0x180354B60
 * Callers:
 *     ??1?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@QEAA@XZ @ 0x1803522D4 (--1-$vector@VStoredMessage@@V-$allocator@VStoredMessage@@@std@@@std@@QEAA@XZ.c)
 *     ??1SttExperienceManager@@UEAA@XZ @ 0x180352354 (--1SttExperienceManager@@UEAA@XZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x180114D64 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@VStoredMessage@@@std@@@std@@YAXPEAVStoredMessage@@QEAV1@AEAV?$allocator@VStoredMessage@@@0@@Z @ 0x180351DF4 (--$_Destroy_range@V-$allocator@VStoredMessage@@@std@@@std@@YAXPEAVStoredMessage@@QEAV1@AEAV-$all.c)
 */

void __fastcall std::vector<StoredMessage>::_Tidy(__int64 a1)
{
  StoredMessage *v2; // rcx

  v2 = *(StoredMessage **)a1;
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<StoredMessage>>(v2, *(StoredMessage **)(a1 + 8));
    std::_Deallocate<16>(
      *(void **)a1,
      (struct std::nothrow_t *)(8 * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3)));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
