/*
 * XREFs of ?ResetAllBackdropVisualImagesForVisualTree@CVisual@@QEBAXPEBVCVisualTree@@@Z
 * Callers:
 *     ?ProcessPostSubgraphBackdropInput@CPreComputeContext@@AEAAJPEAVCVisual@@_N@Z
 * Callees:
 *     ??$destruct_range@V?$com_ptr_t@VCBackdropVisualImage@@Uerr_returncode_policy@wil@@@wil@@@detail@@YAXPEAV?$com_ptr_t@VCBackdropVisualImage@@Uerr_returncode_policy@wil@@@wil@@0@Z
 *     ??0?$checked_array_iterator@PEAU_LUID@@@stdext@@QEAA@QEAU_LUID@@_K1@Z
 *     ?GetTreeDataListHead@CVisual@@QEBAPEAU_LIST_ENTRY@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CVisual::ResetAllBackdropVisualImagesForVisualTree(CVisual *this, const struct CVisualTree *a2)
{
  struct _LIST_ENTRY *v4; // rdi
  __int64 v5; // r8
  __int64 v6; // rbx
  CResource **v7; // r9
  struct _LIST_ENTRY *TreeDataListHead; // rax
  struct _LIST_ENTRY *i; // rcx
  __int64 v10[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( (*(unsigned __int8 (__fastcall **)(const struct CVisualTree *))(*(_QWORD *)a2 + 192LL))(a2) )
  {
    v4 = (struct _LIST_ENTRY *)((char *)this + 320);
LABEL_3:
    if ( v4 )
    {
      v5 = ((char *)v4[9].Blink - (char *)v4[9].Flink) >> 3;
      if ( v5 )
      {
        v6 = v5;
        stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(v10, (__int64)v4[9].Flink, v5);
        detail::destruct_range<wil::com_ptr_t<CBackdropVisualImage,wil::err_returncode_policy>>(v7, &v7[v6]);
        v4[9].Blink = (_LIST_ENTRY *)((char *)v4[9].Blink - v6 * 8);
      }
    }
  }
  else
  {
    TreeDataListHead = CVisual::GetTreeDataListHead(this);
    if ( TreeDataListHead )
    {
      for ( i = TreeDataListHead->Flink; i != TreeDataListHead; i = i->Flink )
      {
        v4 = i - 22;
        if ( (const struct CVisualTree *)i[2].Flink == a2 )
        {
          goto LABEL_3;
        }
      }
    }
  }
}
