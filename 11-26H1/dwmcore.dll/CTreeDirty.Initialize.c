/*
 * XREFs of ?Initialize@CTreeDirty@@QEAAX_N@Z
 * Callers:
 *     ?SetFullDirty@CTreeDirty@@QEAAXXZ
 * Callees:
 *     ?ClearDirtyRectAnnotationLists@CTreeDirty@@AEAAXXZ
 */

void __fastcall CTreeDirty::Initialize(CTreeDirty *this, char a2)
{
  __int64 v2; // rax

  v2 = *(_QWORD *)this;
  *((_QWORD *)this + 1) = 0LL;
  *((_BYTE *)this + 2325) = 0;
  *(_WORD *)((char *)this + 2327) = 0;
  *((_BYTE *)this + 2324) = a2;
  *(_OWORD *)((char *)this + 2308) = *(_OWORD *)(v2 + 2504);
  if ( !a2 )
  {
    if ( *((_BYTE *)this + 2326) )
    {
      *((_BYTE *)this + 2326) = 0;
    }
    *((_DWORD *)this + 4) = 0;
    *((_BYTE *)this + 452) = 0;
    if ( !*((_BYTE *)this + 2326) )
    {
      CTreeDirty::ClearDirtyRectAnnotationLists(this);
    }
  }
}
