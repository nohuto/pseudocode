/*
 * XREFs of ??0AccountsSettingsController@@IEAA@XZ @ 0x180462C7C
 * Callers:
 *     ?Create@AccountsSettingsController@@SAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_NPEAPEAV1@@Z @ 0x180462EA8 (-Create@AccountsSettingsController@@SAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_NPEAPEAV1@@Z.c)
 * Callees:
 *     ??0CSafeElementProxy@@IEAA@XZ @ 0x18045EDE8 (--0CSafeElementProxy@@IEAA@XZ.c)
 */

AccountsSettingsController *__fastcall AccountsSettingsController::AccountsSettingsController(
        AccountsSettingsController *this)
{
  AccountsSettingsController *result; // rax

  CSafeElementProxy::CSafeElementProxy(this);
  *(_QWORD *)this = &AccountsSettingsController::`vftable'{for `CSafeElementProxy'};
  *((_QWORD *)this + 6) = &AccountsSettingsController::`vftable'{for `CSafeElementListenerCB'};
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  result = this;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_DWORD *)this + 38) = 0;
  *((_BYTE *)this + 156) = 0;
  *((_QWORD *)this + 20) = 0LL;
  *((_DWORD *)this + 42) = 0;
  *((_QWORD *)this + 22) = 0LL;
  *((_DWORD *)this + 46) = 0;
  *((_QWORD *)this + 24) = 0LL;
  *((_DWORD *)this + 50) = 0;
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  *((_BYTE *)this + 232) = 0;
  return result;
}
