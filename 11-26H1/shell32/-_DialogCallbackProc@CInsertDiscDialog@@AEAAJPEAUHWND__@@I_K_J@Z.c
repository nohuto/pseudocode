/*
 * XREFs of ?_DialogCallbackProc@CInsertDiscDialog@@AEAAJPEAUHWND__@@I_K_J@Z @ 0x1803CC40C
 * Callers:
 *     ?s_InsertDiscDialogCallbackProc@CInsertDiscDialog@@CAJPEAUHWND__@@I_K_J2@Z @ 0x1803CCA70 (-s_InsertDiscDialogCallbackProc@CInsertDiscDialog@@CAJPEAUHWND__@@I_K_J2@Z.c)
 * Callees:
 *     ??$SafeRelease@VCSuppressAutoplay@@@@YAXPEAPEAVCSuppressAutoplay@@@Z @ 0x1802C18EC (--$SafeRelease@VCSuppressAutoplay@@@@YAXPEAPEAVCSuppressAutoplay@@@Z.c)
 *     ?_OnDialogCreated@CInsertDiscDialog@@AEAAJPEAUHWND__@@@Z @ 0x1803CC724 (-_OnDialogCreated@CInsertDiscDialog@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_ShowHelp@CInsertDiscDialog@@AEAAXPEAUHWND__@@@Z @ 0x1803CC9D4 (-_ShowHelp@CInsertDiscDialog@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_UnregisterAutoplayCanceller@CSuppressAutoplay@@AEAAJXZ @ 0x1803CCC40 (-_UnregisterAutoplayCanceller@CSuppressAutoplay@@AEAAJXZ.c)
 */

__int64 __fastcall CInsertDiscDialog::_DialogCallbackProc(CInsertDiscDialog *this, HWND a2, int a3)
{
  unsigned int v4; // edi
  CSuppressAutoplay *v5; // rcx
  ULONG v6; // ecx
  HWND v7; // rcx

  if ( a3 )
  {
    v4 = 0;
    if ( a3 == 5 )
    {
      v5 = (CSuppressAutoplay *)*((_QWORD *)this + 8);
      if ( v5 )
        CSuppressAutoplay::_UnregisterAutoplayCanceller(v5);
      SafeRelease<CSuppressAutoplay>((CSuppressAutoplay **)this + 8);
      v6 = *((_DWORD *)this + 18);
      if ( v6 )
      {
        SHChangeNotifyDeregister(v6);
        *((_DWORD *)this + 18) = 0;
      }
      v7 = (HWND)*((_QWORD *)this + 10);
      if ( v7 )
      {
        DestroyWindow(v7);
        *((_QWORD *)this + 10) = 0LL;
      }
    }
    else if ( a3 == 3 )
    {
      CInsertDiscDialog::_ShowHelp(this, a2);
    }
  }
  else
  {
    return (unsigned int)CInsertDiscDialog::_OnDialogCreated(this, a2);
  }
  return v4;
}
