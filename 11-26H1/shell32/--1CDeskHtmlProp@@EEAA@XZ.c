/*
 * XREFs of ??1CDeskHtmlProp@@EEAA@XZ @ 0x1804E52B4
 * Callers:
 *     ??_GCDeskHtmlProp@@EEAAPEAXI@Z @ 0x1804E5350 (--_GCDeskHtmlProp@@EEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CDeskHtmlProp::~CDeskHtmlProp(CDeskHtmlProp *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CDeskHtmlProp::`vftable'{for `CObjectCLSID'};
  *((_QWORD *)this + 3) = &CDeskHtmlProp::`vftable'{for `IObjectWithSite'};
  *((_QWORD *)this + 4) = &CDeskHtmlProp::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 5) = &CDeskHtmlProp::`vftable'{for `IBasePropPage'};
  *((_QWORD *)this + 6) = &CDeskHtmlProp::`vftable'{for `IPropertyBag'};
  v2 = *((_QWORD *)this + 8);
  *((_QWORD *)this + 8) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  if ( *((int *)this + 18) >= 0 )
    OleUninitialize();
  *(_QWORD *)this = &CObjectCLSID::`vftable';
}
