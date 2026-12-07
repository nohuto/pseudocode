/*
 * XREFs of ?GetLocalToScopeTransform@CVisual@@IEBAPEBVCMILMatrix@@PEBVCVisualTree@@@Z
 * Callers:
 *     ?GenerateDrawList@CBrushDrawListGenerator@@QEAAJAEBUGenerateDrawListProperties@1@PEAVCDrawListEntryBuilder@@@Z
 *     ?GetCpuClip@CDrawingContext@@QEBAXPEAVCCpuClip@@@Z
 * Callees:
 *     ?GetTreeDataListHead@CVisual@@QEBAPEAU_LIST_ENTRY@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_LIST_ENTRY *__fastcall CVisual::GetLocalToScopeTransform(CVisual *this, const struct CVisualTree *a2)
{
  _LIST_ENTRY *v4; // rbx
  struct _LIST_ENTRY *TreeDataListHead; // rax
  _LIST_ENTRY *i; // rcx

  v4 = 0LL;
  if ( (*(unsigned __int8 (__fastcall **)(const struct CVisualTree *))(*(_QWORD *)a2 + 192LL))(a2) )
  {
    v4 = (_LIST_ENTRY *)((char *)this + 320);
  }
  else
  {
    TreeDataListHead = CVisual::GetTreeDataListHead(this);
    if ( TreeDataListHead )
    {
      for ( i = TreeDataListHead->Flink; i != TreeDataListHead; i = i->Flink )
      {
        if ( (const struct CVisualTree *)i[2].Flink == a2 )
        {
          v4 = i - 22;
          return v4[7].Flink;
        }
      }
    }
  }
  return v4[7].Flink;
}
