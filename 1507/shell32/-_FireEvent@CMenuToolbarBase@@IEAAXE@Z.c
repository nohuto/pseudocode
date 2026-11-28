/*
 * XREFs of ?_FireEvent@CMenuToolbarBase@@IEAAXE@Z @ 0x180547404
 * Callers:
 *     ?PopupHelper@CMenuToolbarBase@@QEAAXHH@Z @ 0x1805466B0 (-PopupHelper@CMenuToolbarBase@@QEAAXHH@Z.c)
 *     ?_OnHotItemChange@CMenuToolbarBase@@MEAA_JPEAUtagNMTBHOTITEM@@@Z @ 0x180547830 (-_OnHotItemChange@CMenuToolbarBase@@MEAA_JPEAUtagNMTBHOTITEM@@@Z.c)
 *     ?_OnTimer@CMenuToolbarBase@@MEAA_J_K@Z @ 0x1805483E0 (-_OnTimer@CMenuToolbarBase@@MEAA_J_K@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CMenuToolbarBase::_FireEvent(CMenuToolbarBase *this, unsigned __int8 a2)
{
  __int64 v4; // rdx
  int v5; // eax
  __int64 v6; // rcx

  if ( (*((_DWORD *)this + 30) & 0x20000) == 0 && (*((_BYTE *)this + 120) & 1) != 0 )
  {
    v4 = *(_QWORD *)(*((_QWORD *)this + 5) + 272LL);
    if ( v4 )
    {
      if ( a2 == -1 )
      {
        *(_BYTE *)(v4 + 8) = 0;
      }
      else
      {
        v5 = byte_1806B0600[3 * *(unsigned __int8 *)(v4 + 8) + a2];
        *(_BYTE *)(v4 + 8) = v5;
        if ( v5 == 10 )
        {
          KillTimer(*((HWND *)this + 2), 0x8008uLL);
          v6 = *((_QWORD *)this + 5);
          if ( (*(_BYTE *)(v6 + 336) & 0x10) != 0 )
            IUnknown_QueryServiceExec(*(_QWORD *)(v6 + 312), &SID_SMenuBandChild, &CLSID_MenuBand, 20LL, 0, 0LL, 0LL);
          else
            (*(void (__fastcall **)(CMenuToolbarBase *, __int64))(*(_QWORD *)this + 232LL))(this, 1LL);
          *(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 5) + 272LL) + 8LL) = 0;
        }
        else if ( v5 == 11 )
        {
          KillTimer(*((HWND *)this + 2), 0x8008uLL);
          (*(void (__fastcall **)(CMenuToolbarBase *))(*(_QWORD *)this + 336LL))(this);
        }
      }
    }
  }
}
