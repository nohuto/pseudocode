/*
 * XREFs of ?_DropDownOrExec@CMenuToolbarBase@@IEAA_JIH@Z @ 0x180565E54
 * Callers:
 *     ?_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z @ 0x1800D1B30 (-_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z.c)
 *     ?_OnDropDown@CMenuToolbarBase@@MEAA_JPEAUtagNMTOOLBARW@@@Z @ 0x180566280 (-_OnDropDown@CMenuToolbarBase@@MEAA_JPEAUtagNMTOOLBARW@@@Z.c)
 * Callees:
 *     ?IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z @ 0x1800D26F4 (-IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     SHPlaySound @ 0x180541AAC (SHPlaySound.c)
 *     ?FadeRect@CMenuBandState@@QEAAJPEBUtagRECT@@@Z @ 0x18055557C (-FadeRect@CMenuBandState@@QEAAJPEBUtagRECT@@@Z.c)
 *     ?PostPopup@CMenuToolbarBase@@QEAAXHHH@Z @ 0x1805656F8 (-PostPopup@CMenuToolbarBase@@QEAAXHHH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMenuToolbarBase::_DropDownOrExec(CMenuToolbarBase *this, unsigned int a2, unsigned __int16 a3)
{
  WPARAM v4; // rdi
  CMenuBand *v6; // rax
  const struct _GUID *v7; // r8
  CMenuBandState *v8; // rcx
  LPARAM lParam[2]; // [rsp+20h] [rbp-38h] BYREF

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
      CMenuToolbarBase::PostPopup((CMenuBand **)this, v4, 0LL, a3);
    }
    else if ( (_DWORD)v4 == -1 )
    {
      MessageBeep(0);
    }
    else
    {
      v6 = *(CMenuBand **)this;
      *(_OWORD *)lParam = 0LL;
      (*((void (__fastcall **)(CMenuToolbarBase *))v6 + 1))(this);
      SHPlaySound(L"MenuCommand");
      SendMessageW(*((HWND *)this + 2), 0x433u, v4, (LPARAM)lParam);
      MapWindowPoints(*((HWND *)this + 2), 0LL, (LPPOINT)lParam, 2u);
      if ( GetKeyState(16) >= 0 )
      {
        v8 = *(CMenuBandState **)(*((_QWORD *)this + 5) + 272LL);
        if ( v8 )
          CMenuBandState::FadeRect(v8, (const struct tagRECT *)lParam);
        IUnknown_OnSelect(*(struct IUnknown **)(*((_QWORD *)this + 5) + 8LL), 0, v7);
      }
      (*(void (__fastcall **)(CMenuToolbarBase *, _QWORD))(*(_QWORD *)this + 112LL))(this, (unsigned int)v4);
      (*(void (__fastcall **)(CMenuToolbarBase *))(*(_QWORD *)this + 16LL))(this);
    }
  }
  return 0LL;
}
