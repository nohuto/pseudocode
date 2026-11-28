/*
 * XREFs of ?_DropDownOrExec@CMenuToolbarBase@@IEAA_JIH@Z @ 0x180547278
 * Callers:
 *     ?_OnDropDown@CMenuToolbarBase@@MEAA_JPEAUtagNMTOOLBARW@@@Z @ 0x180547680 (-_OnDropDown@CMenuToolbarBase@@MEAA_JPEAUtagNMTOOLBARW@@@Z.c)
 *     ?_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z @ 0x180547F20 (-_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     SHPlaySound @ 0x180505490 (SHPlaySound.c)
 *     ?FadeRect@CMenuBandState@@QEAAJPEBUtagRECT@@@Z @ 0x180539AD0 (-FadeRect@CMenuBandState@@QEAAJPEBUtagRECT@@@Z.c)
 *     ?IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z @ 0x18053A710 (-IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z.c)
 *     ?PostPopup@CMenuToolbarBase@@QEAAXHHH@Z @ 0x180546A20 (-PostPopup@CMenuToolbarBase@@QEAAXHHH@Z.c)
 */

__int64 __fastcall CMenuToolbarBase::_DropDownOrExec(CMenuToolbarBase *this, unsigned int a2, unsigned __int16 a3)
{
  WPARAM v4; // rsi
  const struct _GUID *v6; // r8
  CMenuBandState *v7; // rcx
  struct tagRECT lParam; // [rsp+20h] [rbp-48h] BYREF

  v4 = a2;
  if ( (*((_BYTE *)this + 120) & 0x20) == 0 )
  {
    if ( (*((_DWORD *)this + 12) & 0x1000) != 0 && a2 == *((_DWORD *)this + 15) && GetAsyncKeyState(13) )
    {
      (*(void (__fastcall **)(CMenuToolbarBase *))(*(_QWORD *)this + 240LL))(this);
    }
    else if ( ((*(__int64 (__fastcall **)(CMenuToolbarBase *, _QWORD))(*(_QWORD *)this + 120LL))(this, (unsigned int)v4) & 8) != 0 )
    {
      (*(void (__fastcall **)(CMenuToolbarBase *, _QWORD, _QWORD))(*(_QWORD *)this + 48LL))(this, (unsigned int)v4, 0LL);
      CMenuToolbarBase::PostPopup((CMenuBand **)this, v4, 0, a3);
    }
    else if ( (_DWORD)v4 == -1 )
    {
      MessageBeep(0);
    }
    else
    {
      (*(void (__fastcall **)(CMenuToolbarBase *))(*(_QWORD *)this + 8LL))(this);
      SHPlaySound(L"MenuCommand");
      SendMessageW(*((HWND *)this + 2), 0x433u, v4, (LPARAM)&lParam);
      MapWindowPoints(*((HWND *)this + 2), 0LL, (LPPOINT)&lParam, 2u);
      if ( GetKeyState(16) >= 0 )
      {
        v7 = *(CMenuBandState **)(*((_QWORD *)this + 5) + 272LL);
        if ( v7 )
          CMenuBandState::FadeRect(v7, &lParam);
        IUnknown_OnSelect(*(struct IUnknown **)(*((_QWORD *)this + 5) + 8LL), 0, v6);
      }
      (*(void (__fastcall **)(CMenuToolbarBase *, _QWORD))(*(_QWORD *)this + 112LL))(this, (unsigned int)v4);
      (*(void (__fastcall **)(CMenuToolbarBase *))(*(_QWORD *)this + 16LL))(this);
    }
  }
  return 0LL;
}
