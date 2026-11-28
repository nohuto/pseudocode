/*
 * XREFs of ?_DefWindowProc@CMenuStaticToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x18005FD40
 * Callers:
 *     ?s_SubclassWndProc@CNotifySubclassWndProc@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x18005F6A0 (-s_SubclassWndProc@CNotifySubclassWndProc@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x180061F50 (_GetProcFromComCtl32.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_DefWindowProcMB@CMenuToolbarBase@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180546C60 (-_DefWindowProcMB@CMenuToolbarBase@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnTimer@CMenuToolbarBase@@MEAA_J_K@Z @ 0x1805483E0 (-_OnTimer@CMenuToolbarBase@@MEAA_J_K@Z.c)
 */

__int64 __fastcall CMenuStaticToolbar::_DefWindowProc(
        CMenuStaticToolbar *this,
        HWND a2,
        unsigned int a3,
        unsigned __int64 a4,
        __int64 a5)
{
  __int64 v8; // rdi
  LPWSTR v9; // rbx

  if ( a3 == 61 )
    return CMenuToolbarBase::_DefWindowProcMB((CMenuStaticToolbar *)((char *)this - 264), a2, 0x3Du, a4, a5);
  v8 = 0LL;
  if ( a3 == 275 && CMenuToolbarBase::_OnTimer((CMenuStaticToolbar *)((char *)this - 264), a4) )
    return 1LL;
  v9 = qword_180713560;
  if ( qword_180713560 == (LPWSTR)-1LL )
  {
    GetProcFromComCtl32(&qword_180713560, 413LL);
    v9 = qword_180713560;
  }
  if ( v9 )
    return ((__int64 (__fastcall *)(HWND, _QWORD, unsigned __int64, __int64))v9)(a2, a3, a4, a5);
  return v8;
}
