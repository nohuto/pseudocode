/*
 * XREFs of ?_OnKeyDown@CCalendarControl@@AEAA_JI_J@Z @ 0x180378888
 * Callers:
 *     ?s_SubclassProc@CCalendarControl@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180378D00 (-s_SubclassProc@CCalendarControl@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     DefSubclassProc @ 0x18014BB00 (DefSubclassProc.c)
 */

LRESULT __fastcall CCalendarControl::_OnKeyDown(HWND *this, unsigned int a2, LPARAM a3)
{
  LRESULT v5; // rbp
  HWND v6; // r14
  HWND v7; // r14
  unsigned int v8; // esi

  v5 = DefSubclassProc(this[15], 0x100u, a2, a3);
  switch ( a2 )
  {
    case 9u:
      v8 = 0;
      if ( this[10] && *((_DWORD *)this + 92) )
      {
        LOBYTE(v8) = GetKeyState(16) >= 0;
        (*(void (__fastcall **)(HWND, _QWORD))(*(_QWORD *)this[10] + 48LL))(this[10], v8);
      }
      break;
    case 0xDu:
      v7 = this[10];
      if ( v7 && *((_DWORD *)this + 92) )
        (*(void (__fastcall **)(HWND, _QWORD))(*(_QWORD *)v7 + 24LL))(this[10], 0LL);
      break;
    case 0x1Bu:
      v6 = this[10];
      if ( v6 )
      {
        if ( *((_DWORD *)this + 92) )
          (*(void (__fastcall **)(HWND))(*(_QWORD *)v6 + 32LL))(this[10]);
      }
      break;
  }
  return v5;
}
