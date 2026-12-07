/*
 * XREFs of ?_OnDropDown@CMenuToolbarBase@@MEAA_JPEAUtagNMTOOLBARW@@@Z
 * Callers:
 *     ?_OnDropDown@CMenuSFToolbar@@MEAA_JPEAUtagNMTOOLBARW@@@Z
 * Callees:
 *     ?_DropDownOrExec@CMenuToolbarBase@@IEAA_JIH@Z
 *     ?_SubMenuOnSelect@CMenuBand@@AEAAJK@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMenuToolbarBase::_OnDropDown(CMenuToolbarBase *this, struct tagNMTOOLBARW *a2)
{
  const struct _GUID *v4; // r8
  CMenuBand *v5; // rcx
  __int64 v6; // rdi
  unsigned __int16 v7; // r8

  if ( GetKeyState(1) >= 0 )
  {
    v7 = 1;
    goto LABEL_9;
  }
  v5 = (CMenuBand *)*((_QWORD *)this + 5);
  v6 = 2LL;
  if ( a2->iItem != *((_DWORD *)v5 + 36) )
  {
    if ( ((*(__int64 (__fastcall **)(CMenuToolbarBase *))(*(_QWORD *)this + 120LL))(this) & 8) == 0 )
    {
      return v6;
    }
    v7 = 0;
LABEL_9:
    *((_DWORD *)this + 30) |= 0x40u;
    return CMenuToolbarBase::_DropDownOrExec(this, a2->iItem, v7);
  }
  if ( (*((_BYTE *)this + 120) & 2) == 0 )
  {
    CMenuBand::_SubMenuOnSelect(v5, 1u, v4);
    v6 = 0LL;
  }
  *((_DWORD *)this + 30) |= 0x40u;
  return v6;
}
