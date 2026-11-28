/*
 * XREFs of ??1_Simple_reallocation_guard@?$vector@GV?$allocator@G@std@@@std@@QEAA@XZ @ 0x18039CBD4
 * Callers:
 *     ??$_Reallocate@$0A@@?$vector@GV?$allocator@G@std@@@std@@AEAAXAEA_K@Z @ 0x18039C974 (--$_Reallocate@$0A@@-$vector@GV-$allocator@G@std@@@std@@AEAAXAEA_K@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x180114D64 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::vector<unsigned short>::_Simple_reallocation_guard::~_Simple_reallocation_guard(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 8) )
    std::_Deallocate<16>(*(void **)(a1 + 8), (struct std::nothrow_t *)(2LL * *(_QWORD *)(a1 + 16)));
}
