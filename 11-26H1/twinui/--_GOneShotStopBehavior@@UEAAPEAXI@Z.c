/*
 * XREFs of ??_GOneShotStopBehavior@@UEAAPEAXI@Z @ 0x18014FAF0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

OneShotStopBehavior *__fastcall OneShotStopBehavior::`scalar deleting destructor'(OneShotStopBehavior *this, char a2)
{
  *(_QWORD *)this = &WrlIDuiBehaviorImpl::`vftable';
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x10);
  return this;
}
