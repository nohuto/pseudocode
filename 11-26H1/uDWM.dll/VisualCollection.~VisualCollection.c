/*
 * XREFs of ??1VisualCollection@@QEAA@XZ
 * Callers:
 *     ??1CContainerVisual@@MEAA@XZ
 * Callees:
 *     ?Free@DefaultHeap@@SAXPEAX@Z
 */

void __fastcall VisualCollection::~VisualCollection(VisualCollection *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 1);
  if ( v2 != *((void **)this + 2) )
  {
    DefaultHeap::Free(v2);
    *((_QWORD *)this + 1) = 0LL;
  }
}
