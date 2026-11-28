/*
 * XREFs of ??1?$vector@V?$weak_ptr@VCompositionDevice@@@std@@V?$allocator@V?$weak_ptr@VCompositionDevice@@@std@@@2@@std@@QEAA@XZ @ 0x180512514
 * Callers:
 *     _Composition::Composition_::_1_::dtor$6 @ 0x1805CF9B6 (_Composition--Composition_--_1_--dtor$6.c)
 *     _Composition::_RemoveInvalidDevices_::_1_::dtor$0 @ 0x1805D97B2 (_Composition--_RemoveInvalidDevices_--_1_--dtor$0.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801FCB50 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$weak_ptr@VCompositionDevice@@@std@@@std@@@std@@YAXPEAV?$weak_ptr@VCompositionDevice@@@0@QEAV10@AEAV?$allocator@V?$weak_ptr@VCompositionDevice@@@std@@@0@@Z @ 0x180512148 (--$_Destroy_range@V-$allocator@V-$weak_ptr@VCompositionDevice@@@std@@@std@@@std@@YAXPEAV-$weak_p.c)
 */

void __fastcall std::vector<std::weak_ptr<CompositionDevice>>::~vector<std::weak_ptr<CompositionDevice>>(__int64 *a1)
{
  __int64 v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<std::weak_ptr<CompositionDevice>>>(v2, a1[1]);
    std::_Deallocate<16>((_QWORD *)*a1, (const struct std::nothrow_t *)((a1[2] - *a1) & 0xFFFFFFFFFFFFFFF0uLL));
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
}
