/*
 * XREFs of ??_GItemLayoutResolverProxy@@UEAAPEAXI@Z @ 0x1805C6730
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

ItemLayoutResolverProxy *__fastcall ItemLayoutResolverProxy::`scalar deleting destructor'(
        ItemLayoutResolverProxy *this,
        char a2)
{
  *((_DWORD *)this + 5) = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
