/*
 * XREFs of ?CloseDW@CMenuBand@@UEAAJK@Z
 * Callers:
 *     ??1CMenuBand@@EEAA@XZ
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?CloseDW@CToolBand@@UEAAJK@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMenuBand::CloseDW(CMenuBand *this)
{
  __int64 v3; // rcx
  __int64 v4; // rcx
  IUnknown *v5; // rcx

  if ( (*((_BYTE *)this + 288) & 0x10) != 0 )
  {
    return 0LL;
  }
  v3 = *((_QWORD *)this + 23);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 136LL))(v3);
  }
  v4 = *((_QWORD *)this + 24);
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 136LL))(v4);
  }
  v5 = (IUnknown *)*((_QWORD *)this + 37);
  if ( v5 )
  {
    *((_DWORD *)this + 80) &= ~0x10u;
    IUnknown_SetSite(v5, 0LL);
    SafeRelease<IUpdatableItemSet>((IUnknown *)this + 37);
  }
  *((_DWORD *)this + 80) |= 0x40000u;
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  return CToolBand::CloseDW(this);
}
