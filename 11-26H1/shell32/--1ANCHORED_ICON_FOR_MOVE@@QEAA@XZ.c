/*
 * XREFs of ??1ANCHORED_ICON_FOR_MOVE@@QEAA@XZ @ 0x1801D52A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

void __fastcall ANCHORED_ICON_FOR_MOVE::~ANCHORED_ICON_FOR_MOVE(ANCHORED_ICON_FOR_MOVE *this)
{
  __int64 *v2; // rcx

  v2 = (__int64 *)((char *)this + 16);
  if ( *v2 )
  {
    SafeRelease<IUpdatableItemSet>(v2);
    *((_DWORD *)this + 6) = -1;
  }
}
