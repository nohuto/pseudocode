/*
 * XREFs of ??1CBorderBrushCache@CCachedBorderBrush@CWindowBorder@@QEAA@XZ
 * Callers:
 *     ??R?$default_delete@VCBorderBrushCache@CCachedBorderBrush@CWindowBorder@@@std@@QEBAXPEAVCBorderBrushCache@CCachedBorderBrush@CWindowBorder@@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@V?$weak_ptr@VCCachedBorderBrush@CWindowBorder@@@std@@PEAX@std@@@std@@@?$_List_node@V?$weak_ptr@VCCachedBorderBrush@CWindowBorder@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@V?$weak_ptr@VCCachedBorderBrush@CWindowBorder@@@std@@PEAX@std@@@1@PEAU01@@Z
 *     ??1CGraphicsResourceOwner@@IEAA@XZ
 */

void __fastcall CWindowBorder::CCachedBorderBrush::CBorderBrushCache::~CBorderBrushCache(
        void **this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rcx

  CGraphicsResourceOwner::~CGraphicsResourceOwner((CGraphicsResourceOwner *)this, a2, a3, a4);
  std::_List_node<std::weak_ptr<CWindowBorder::CCachedBorderBrush>,void *>::_Free_non_head<std::allocator<std::_List_node<std::weak_ptr<CWindowBorder::CCachedBorderBrush>,void *>>>(
    v5,
    (_QWORD **)this[3]);
  std::_Deallocate<16>(this[3], (const struct std::nothrow_t *)0x20);
}
