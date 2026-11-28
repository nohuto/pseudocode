/*
 * XREFs of ??1CIncludeInLibrary@@AEAA@XZ @ 0x18051BC04
 * Callers:
 *     ?Release@CIncludeInLibrary@@UEAAKXZ @ 0x18051CA50 (-Release@CIncludeInLibrary@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CIncludeInLibrary::~CIncludeInLibrary(CIncludeInLibrary *this)
{
  int i; // edi
  __int64 v3; // rcx

  *(_QWORD *)this = &CIncludeInLibrary::`vftable'{for `IListViewPopupCallback'};
  *((_QWORD *)this + 1) = &CIncludeInLibrary::`vftable'{for `IUpdatableItemSetCallback'};
  *((_QWORD *)this + 2) = &CIncludeInLibrary::`vftable'{for `IModalWindow'};
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 7);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 10);
  if ( *((_QWORD *)this + 12) )
  {
    for ( i = 0; i < *((_DWORD *)this + 22); ++i )
      SafeRelease<IUpdatableItemSet>((__int64 *)(*((_QWORD *)this + 12) + 8LL * i));
    CoTaskMemFree(*((LPVOID *)this + 12));
    *((_QWORD *)this + 12) = 0LL;
  }
  v3 = *((_QWORD *)this + 8);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 152LL))(v3, 1LL);
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 8);
  }
}
