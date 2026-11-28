/*
 * XREFs of ?_OnDialogCreated@CInsertDiscDialog@@AEAAJPEAUHWND__@@@Z @ 0x1803F0A24
 * Callers:
 *     ?s_InsertDiscDialogCallbackProc@CInsertDiscDialog@@CAJPEAUHWND__@@I_K_J2@Z @ 0x1803F0DC0 (-s_InsertDiscDialogCallbackProc@CInsertDiscDialog@@CAJPEAUHWND__@@I_K_J2@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     SHChangeNotifyRegister @ 0x1800C4CE0 (SHChangeNotifyRegister.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_RegisterAutoplayCanceller@CSuppressAutoplay@@AEAAJXZ @ 0x1803F0EFC (-_RegisterAutoplayCanceller@CSuppressAutoplay@@AEAAJXZ.c)
 *     SHInvokeCommandOnPidl @ 0x1804EEF3C (SHInvokeCommandOnPidl.c)
 */

__int64 __fastcall CInsertDiscDialog::_OnDialogCreated(CInsertDiscDialog *this, HWND a2)
{
  GUID *v3; // rax
  GUID *v4; // rcx
  unsigned int v5; // edi
  HWND v6; // rax
  ULONG v7; // eax
  SHChangeNotifyEntry pshcne; // [rsp+30h] [rbp-28h] BYREF

  *((_QWORD *)this + 4) = a2;
  v3 = (GUID *)DirectUI::HAllocAndZero((DirectUI *)0x28);
  v4 = v3;
  if ( v3 )
  {
    *(_DWORD *)&v3->Data4[4] = 0;
    *(_QWORD *)&v3->Data1 = &CSuppressAutoplay::`vftable';
    *(_DWORD *)v3->Data4 = 1;
    v3[2].Data1 = 0;
    v3[1] = GUID_NULL;
  }
  else
  {
    v4 = 0LL;
  }
  *((_QWORD *)this + 8) = v4;
  if ( v4 )
  {
    *(_DWORD *)&v4->Data4[4] = *(_DWORD *)this;
    v4[1] = CLSID_InsertDiscDialogCancelAutoPlay;
    CSuppressAutoplay::_RegisterAutoplayCanceller((CSuppressAutoplay *)v4);
  }
  v5 = -2147467259;
  v6 = (HWND)SHCreateWorkerWindowW(CInsertDiscDialog::s_InsertDiscDlgWorkerWndProc, 0LL, 0LL, 0LL, 0LL, this);
  *((_QWORD *)this + 10) = v6;
  if ( v6 )
  {
    pshcne.pidl = (LPCITEMIDLIST)*((_QWORD *)this + 2);
    pshcne.fRecursive = 1;
    v7 = SHChangeNotifyRegister(v6, 32771, 32, 0x401u, 1, &pshcne);
    *((_DWORD *)this + 18) = v7;
    if ( v7 )
    {
      v5 = 0;
      if ( *((_DWORD *)this + 7) )
        SHInvokeCommandOnPidl(*((LPCWSTR *)this + 4), 0, *((LPCITEMIDLIST *)this + 2), (__int64)"eject");
    }
  }
  return v5;
}
