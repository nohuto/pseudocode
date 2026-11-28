/*
 * XREFs of ??1CRatingsControl@@EEAA@XZ @ 0x180443450
 * Callers:
 *     ??_GCRatingsControl@@EEAAPEAXI@Z @ 0x180443530 (--_GCRatingsControl@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ImageList_Destroy @ 0x180078F98 (ImageList_Destroy.c)
 *     ?SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z @ 0x180094DFC (-SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z.c)
 */

void __fastcall CRatingsControl::~CRatingsControl(CRatingsControl *this)
{
  struct _IMAGELIST *v2; // rcx

  *(_QWORD *)this = &CRatingsControl::`vftable'{for `IAccessible'};
  *((_QWORD *)this + 1) = &CRatingsControl::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 2) = &CRatingsControl::`vftable'{for `IEnumVARIANT'};
  *((_QWORD *)this + 5) = &CRatingsControl::`vftable'{for `IObjectWithSite'};
  *((_QWORD *)this + 6) = &CRatingsControl::`vftable'{for `IPropertyControl'};
  *((_QWORD *)this + 7) = &CRatingsControl::`vftable'{for `IDrawPropertyControl'};
  *((_QWORD *)this + 8) = &CRatingsControl::`vftable'{for `IInputObject'};
  *((_DWORD *)this + 18) = 1000;
  SafeDestroyWindow((HWND *)this + 20);
  v2 = (struct _IMAGELIST *)*((_QWORD *)this + 16);
  if ( v2 )
    ImageList_Destroy(v2);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 17);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 11);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 10);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 12);
  *(_QWORD *)this = &CSHAccessibleHWNDBase::`vftable'{for `IAccessible'};
  *((_QWORD *)this + 1) = &CSHAccessibleHWNDBase::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 2) = &CSHAccessibleHWNDBase::`vftable'{for `IEnumVARIANT'};
  CSHAccessibleBase::~CSHAccessibleBase(this);
}
