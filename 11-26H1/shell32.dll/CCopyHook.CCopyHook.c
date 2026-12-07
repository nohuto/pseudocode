/*
 * XREFs of ??0CCopyHook@@QEAA@XZ
 * Callers:
 *     CCopyHook_CreateInstance
 * Callees:
 *     <none>
 */

CCopyHook *__fastcall CCopyHook::CCopyHook(CCopyHook *this)
{
  *((_DWORD *)this + 4) = 1;
  *(_QWORD *)this = &CCopyHook::`vftable'{for `ICopyHookW'};
  *((_QWORD *)this + 1) = &CCopyHook::`vftable'{for `ICopyHookA'};
  return this;
}
