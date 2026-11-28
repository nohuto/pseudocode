/*
 * XREFs of ?v_WndProc@CWakeFlow@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180468FE0
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotifyDeregister @ 0x1800C2D80 (SHChangeNotifyDeregister.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_OnChangeNotify@CWakeFlow@@AEAAX_K_J@Z @ 0x180468C08 (-_OnChangeNotify@CWakeFlow@@AEAAX_K_J@Z.c)
 */

LRESULT __fastcall CWakeFlow::v_WndProc(CWakeFlow *this, HWND a2, UINT a3, void *a4, LPARAM lParam)
{
  __int64 v5; // rdi
  __int64 v8; // r14
  ULONG v9; // ecx

  v5 = 0LL;
  switch ( a3 )
  {
    case 2u:
      v9 = *((_DWORD *)this + 6);
      if ( v9 )
      {
        SHChangeNotifyDeregister(v9);
        *((_DWORD *)this + 6) = 0;
      }
      break;
    case 0x113u:
      KillTimer(a2, (unsigned int)a4);
      v8 = *((_QWORD *)this + 2);
      if ( v8 && a4 == (void *)1 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 56LL))(v8);
      break;
    case 0x4D0u:
      CWakeFlow::_OnChangeNotify((CWakeFlow *)((char *)this - 24), a4, lParam);
      break;
    default:
      return DefWindowProcW(a2, a3, (WPARAM)a4, lParam);
  }
  return v5;
}
