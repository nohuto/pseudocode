/*
 * XREFs of ?DirtyOnNewData@CVisual@@QEAAXXZ
 * Callers:
 *     ?DirtyActiveInk@CSuperWetInkManager@@QEAAXXZ
 * Callees:
 *     ?HasNewData@CSynchronousSuperWetInk@@QEAA_NXZ
 *     ?PropagateFlags@CVisual@@IEAAXW4VisualDirty@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CVisual::DirtyOnNewData(CVisual *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 31);
  if ( v2 && (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 64LL))(v2, 143LL) )
  {
    if ( CSynchronousSuperWetInk::HasNewData(*((CSynchronousSuperWetInk **)this + 31)) )
    {
      CVisual::PropagateFlags((__int64)this, 5u);
    }
  }
}
