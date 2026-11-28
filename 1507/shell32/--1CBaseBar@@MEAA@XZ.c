/*
 * XREFs of ??1CBaseBar@@MEAA@XZ @ 0x180541F90
 * Callers:
 *     ??1CMenuDeskBar@@MEAA@XZ @ 0x180533524 (--1CMenuDeskBar@@MEAA@XZ.c)
 *     ??_ECBaseBar@@MEAAPEAXI@Z @ 0x180542000 (--_ECBaseBar@@MEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CBaseBar::~CBaseBar(CBaseBar *this)
{
  void *v1; // rcx

  *(_QWORD *)this = &CBaseBar::`vftable'{for `IOleCommandTarget'};
  *((_QWORD *)this + 1) = &CBaseBar::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CBaseBar::`vftable'{for `IDeskBar'};
  *((_QWORD *)this + 3) = &CBaseBar::`vftable'{for `IInputObjectSite'};
  *((_QWORD *)this + 4) = &CBaseBar::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 5) = &CBaseBar::`vftable'{for `CImpWndProc'};
  v1 = (void *)*((_QWORD *)this + 16);
  if ( v1 )
    CloseThemeData(v1);
}
