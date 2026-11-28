/*
 * XREFs of ??1COpenWithMenu@@MEAA@XZ @ 0x18016D8C0
 * Callers:
 *     ?Release@COpenWithMenu@@EEAAKXZ @ 0x18016D840 (-Release@COpenWithMenu@@EEAAKXZ.c)
 *     ??_GCOpenWithMenu@@MEAAPEAXI@Z @ 0x18016D884 (--_GCOpenWithMenu@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     DPA_Destroy @ 0x180077DBC (DPA_Destroy.c)
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     ??1COpenWithArray@@QEAA@XZ @ 0x18016D9F4 (--1COpenWithArray@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall COpenWithMenu::~COpenWithMenu(COpenWithMenu *this)
{
  struct _DPA *v2; // rcx
  HMENU v3; // rcx
  void *v4; // rcx
  int v5; // edi
  _QWORD *Ptr; // rsi
  void *v7; // rcx

  *(_QWORD *)this = &COpenWithMenu::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 1) = &COpenWithMenu::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &COpenWithMenu::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 4) = &COpenWithMenu::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 5) = &COpenWithMenu::`vftable'{for `IOpenWithTypeOverride'};
  v2 = (struct _DPA *)*((_QWORD *)this + 14);
  if ( v2 )
  {
    if ( *(int *)v2 > 0 )
    {
      v5 = 0;
      do
      {
        Ptr = DPA_GetPtr(v2, v5);
        v7 = (void *)Ptr[68];
        if ( v7 )
          DeleteObject(v7);
        LocalFree(Ptr);
        ++v5;
        v2 = (struct _DPA *)*((_QWORD *)this + 14);
      }
      while ( v5 < *(_DWORD *)v2 );
    }
    DPA_Destroy(v2);
  }
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 11);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 10);
  CoTaskMemFree(*((LPVOID *)this + 12));
  v3 = (HMENU)*((_QWORD *)this + 7);
  if ( v3 )
    DestroyMenu(v3);
  v4 = (void *)*((_QWORD *)this + 13);
  if ( v4 )
    DeleteObject(v4);
  COpenWithArray::~COpenWithArray((COpenWithMenu *)((char *)this + 72));
  *((_QWORD *)this + 2) = &CObjectWithSite::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 3);
}
