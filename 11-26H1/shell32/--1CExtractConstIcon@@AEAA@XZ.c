/*
 * XREFs of ??1CExtractConstIcon@@AEAA@XZ @ 0x1801EC26C
 * Callers:
 *     ?Release@CExtractConstIcon@@UEAAKXZ @ 0x18053B540 (-Release@CExtractConstIcon@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

void __fastcall CExtractConstIcon::~CExtractConstIcon(CExtractConstIcon *this)
{
  *(_QWORD *)this = &CExtractConstIcon::`vftable'{for `IExtractIconW'};
  *((_QWORD *)this + 1) = &CExtractConstIcon::`vftable'{for `IInitializeWithItem'};
  *((_QWORD *)this + 2) = &CExtractConstIcon::`vftable'{for `IPersistPropertyBag'};
  *((_QWORD *)this + 3) = &CExtractConstIcon::`vftable'{for `IPersistIDList'};
  *((_QWORD *)this + 4) = &CExtractConstIcon::`vftable'{for `IOplockConsumer'};
  *((_QWORD *)this + 5) = &CExtractConstIcon::`vftable'{for `IDefaultExtractIconInit'};
  ILFree(*((LPITEMIDLIST *)this + 138));
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 139);
  DeleteCriticalSection((LPCRITICAL_SECTION)this + 28);
}
