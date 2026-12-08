/*
 * XREFs of ?SetLCITEM@@YAXPEAUIItem@@HPEAUtagLCITEM@@@Z
 * Callers:
 *     ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z
 *     ?FindItemAndIndex@CListViewHost@@UEAAJPEAUIItem@@PEAUtagLCITEM@@@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall SetLCITEM(struct IItem *a1, int a2, struct tagLCITEM *a3)
{
  SafeRelease<IUpdatableItemSet>((IUnknown *)a3);
  *((_DWORD *)a3 + 2) = -1;
  *(_QWORD *)a3 = a1;
  if ( a1 )
  {
    (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)a1 + 8LL))(a1);
  }
  *((_DWORD *)a3 + 2) = a2;
}
