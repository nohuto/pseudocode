/*
 * XREFs of ??0SettingsController@@IEAA@XZ @ 0x18045EE3C
 * Callers:
 *     ?Create@SettingsController@@SAJPEAVSettingsUI@@PEAVAppInfo@@PEAPEAV1@@Z @ 0x18045F340 (-Create@SettingsController@@SAJPEAVSettingsUI@@PEAVAppInfo@@PEAPEAV1@@Z.c)
 * Callees:
 *     ??0CSafeElementProxy@@IEAA@XZ @ 0x18045EDE8 (--0CSafeElementProxy@@IEAA@XZ.c)
 */

SettingsController *__fastcall SettingsController::SettingsController(SettingsController *this)
{
  SettingsController *result; // rax

  CSafeElementProxy::CSafeElementProxy(this);
  *(_QWORD *)this = &SettingsController::`vftable'{for `CSafeElementProxy'};
  *((_QWORD *)this + 6) = &SettingsController::`vftable'{for `CSafeElementListenerCB'};
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_BYTE *)this + 72) = 0;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  result = this;
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  *((_WORD *)this + 116) = 0;
  *((_BYTE *)this + 234) = 0;
  *((_QWORD *)this + 30) = 0LL;
  *((_DWORD *)this + 62) = 0;
  *((_BYTE *)this + 252) = 0;
  return result;
}
