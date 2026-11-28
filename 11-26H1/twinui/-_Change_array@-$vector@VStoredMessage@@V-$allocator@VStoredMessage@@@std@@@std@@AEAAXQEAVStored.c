/*
 * XREFs of ?_Change_array@?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@AEAAXQEAVStoredMessage@@_K1@Z @ 0x1803549E0
 * Callers:
 *     ??$_Emplace_reallocate@VStoredMessage@@@?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@AEAAPEAVStoredMessage@@QEAV2@$$QEAV2@@Z @ 0x180351F48 (--$_Emplace_reallocate@VStoredMessage@@@-$vector@VStoredMessage@@V-$allocator@VStoredMessage@@@s.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x180114D64 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@VStoredMessage@@@std@@@std@@YAXPEAVStoredMessage@@QEAV1@AEAV?$allocator@VStoredMessage@@@0@@Z @ 0x180351DF4 (--$_Destroy_range@V-$allocator@VStoredMessage@@@std@@@std@@YAXPEAVStoredMessage@@QEAV1@AEAV-$all.c)
 */

__int64 __fastcall std::vector<StoredMessage>::_Change_array(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  StoredMessage *v6; // rcx
  __int64 result; // rax

  v6 = *(StoredMessage **)a1;
  if ( v6 )
  {
    std::_Destroy_range<std::allocator<StoredMessage>>(v6, *(StoredMessage **)(a1 + 8));
    std::_Deallocate<16>(
      *(void **)a1,
      (struct std::nothrow_t *)(8 * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3)));
  }
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a2 + 40 * a3;
  result = 5 * a4;
  *(_QWORD *)(a1 + 16) = a2 + 40 * a4;
  return result;
}
