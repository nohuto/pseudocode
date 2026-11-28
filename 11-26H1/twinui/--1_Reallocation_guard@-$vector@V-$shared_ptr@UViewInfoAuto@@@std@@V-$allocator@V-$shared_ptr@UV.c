/*
 * XREFs of ??1_Reallocation_guard@?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QEAA@XZ @ 0x1801489C8
 * Callers:
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@VMenuSection@@@std@@@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@VMenuSection@@@1@QEAV21@AEBV21@@Z @ 0x1801476B0 (--$_Emplace_reallocate@AEBV-$shared_ptr@VMenuSection@@@std@@@-$vector@V-$shared_ptr@VMenuSection.c)
 *     ??$_Emplace_reallocate@V?$shared_ptr@UViewInfoAuto@@@std@@@?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@UViewInfoAuto@@@1@QEAV21@$$QEAV21@@Z @ 0x1802650C0 (--$_Emplace_reallocate@V-$shared_ptr@UViewInfoAuto@@@std@@@-$vector@V-$shared_ptr@UViewInfoAuto@.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x180114D64 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@UViewInfo@NotesManager@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@0@@Z @ 0x180147670 (--$_Destroy_range@V-$allocator@V-$shared_ptr@UViewInfo@NotesManager@@@std@@@std@@@std@@YAXPEAV-$.c)
 */

void __fastcall std::vector<std::shared_ptr<ViewInfoAuto>>::_Reallocation_guard::~_Reallocation_guard(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 8) )
  {
    std::_Destroy_range<std::allocator<std::shared_ptr<NotesManager::ViewInfo>>>(
      *(_QWORD *)(a1 + 24),
      *(_QWORD *)(a1 + 32));
    std::_Deallocate<16>(*(void **)(a1 + 8), (struct std::nothrow_t *)(16LL * *(_QWORD *)(a1 + 16)));
  }
}
