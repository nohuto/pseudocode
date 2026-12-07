/*
 * XREFs of ?OnInnerTransformChanged@CVisual@@AEAAXXZ
 * Callers:
 *     ?OnChanged@CVisual@@UEAAHW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?ProcessSetOptions@CVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_VISUAL_SETOPTIONS@@@Z
 *     ?SetEffect@CVisual@@IEAAXPEAVCEffect@@@Z
 *     ?SetPixelSnappingEnabled@CVisual@@QEAAX_N@Z
 * Callees:
 *     ?GetTreeDataListHead@CVisual@@QEBAPEAU_LIST_ENTRY@@XZ
 *     ?OnTransformChanged@CVisual@@AEAAXXZ
 */

void __fastcall CVisual::OnInnerTransformChanged(CVisual *this)
{
  struct _LIST_ENTRY *TreeDataListHead; // rax
  struct _LIST_ENTRY *i; // rcx

  CVisual::OnTransformChanged(this);
  *((_BYTE *)this + 459) = 1;
  TreeDataListHead = CVisual::GetTreeDataListHead(this);
  if ( TreeDataListHead )
  {
    for ( i = TreeDataListHead->Flink; i != TreeDataListHead; i = i->Flink )
    {
      BYTE3(i[-14].Blink) = 1;
    }
  }
}
