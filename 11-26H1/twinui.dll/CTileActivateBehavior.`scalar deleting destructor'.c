/*
 * XREFs of ??_GCTileActivateBehavior@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CTileActivateBehavior *__fastcall CTileActivateBehavior::`scalar deleting destructor'(
        CTileActivateBehavior *this,
        char a2)
{
  *(_QWORD *)this = &WrlIDuiBehaviorImpl::`vftable';
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x20);
  }
  return this;
}
