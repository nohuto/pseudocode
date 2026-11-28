/*
 * XREFs of ??_ECDeferredCollectionNotifier@@UEAAPEAXI@Z @ 0x18031AED0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CDeferredCollectionNotifier@@UEAA@XZ @ 0x18031ACE8 (--1CDeferredCollectionNotifier@@UEAA@XZ.c)
 */

CDeferredCollectionNotifier *__fastcall CDeferredCollectionNotifier::`vector deleting destructor'(
        CDeferredCollectionNotifier *this,
        char a2)
{
  CDeferredCollectionNotifier::~CDeferredCollectionNotifier(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x40);
  return this;
}
