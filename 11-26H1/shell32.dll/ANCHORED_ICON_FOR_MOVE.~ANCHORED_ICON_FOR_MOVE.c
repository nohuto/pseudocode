/*
 * XREFs of ??1ANCHORED_ICON_FOR_MOVE@@QEAA@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 */

void __fastcall ANCHORED_ICON_FOR_MOVE::~ANCHORED_ICON_FOR_MOVE(ANCHORED_ICON_FOR_MOVE *this)
{
  IUnknown *v2; // rcx

  v2 = (IUnknown *)((char *)this + 16);
  if ( v2->lpVtbl )
  {
    SafeRelease<IUpdatableItemSet>(v2);
    *((_DWORD *)this + 6) = -1;
  }
}
