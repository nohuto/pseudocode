/*
 * XREFs of ??$make_unique@VInvocationMethodTracker@KeyboardHosting@@$$V$0A@@std@@YA?AV?$unique_ptr@VInvocationMethodTracker@KeyboardHosting@@U?$default_delete@VInvocationMethodTracker@KeyboardHosting@@@std@@@0@XZ
 * Callers:
 *     ?PerformDelayedInitialization@TouchKeyboardExperienceManager@@UEAAJXZ
 *     ?RuntimeClassInitialize@TouchKeyboardExperienceManager2@@QEAAJXZ
 * Callees:
 *     ??2@YAPEAX_K@Z
 */

_QWORD *__fastcall std::make_unique<KeyboardHosting::InvocationMethodTracker,,0>(_QWORD *a1)
{
  _QWORD *v2; // rax

  v2 = operator new(24LL);
  *(_OWORD *)v2 = 0LL;
  v2[2] = 0LL;
  *a1 = v2;
  return a1;
}
