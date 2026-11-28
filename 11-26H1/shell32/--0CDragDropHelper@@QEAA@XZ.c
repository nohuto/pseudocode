/*
 * XREFs of ??0CDragDropHelper@@QEAA@XZ @ 0x180235824
 * Callers:
 *     ?_InitDragHelper@@YAHXZ @ 0x1802357C0 (-_InitDragHelper@@YAHXZ.c)
 * Callees:
 *     <none>
 */

CDragDropHelper *__fastcall CDragDropHelper::CDragDropHelper(CDragDropHelper *this)
{
  *(_QWORD *)this = &CDragDropHelper::`vftable'{for `IDragSourceHelper2'};
  *((_QWORD *)this + 1) = &CDragDropHelper::`vftable'{for `IDropTargetHelper2'};
  *((_QWORD *)this + 2) = &CDragDropHelper::`vftable'{for `IInitializeWithWindow'};
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  return this;
}
