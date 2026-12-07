/*
 * XREFs of ??_ECDeferredCollectionNotifier@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDeferredCollectionNotifier@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CDeferredCollectionNotifier *__fastcall CDeferredCollectionNotifier::`vector deleting destructor'(
        CDeferredCollectionNotifier *this,
        char a2)
{
  CDeferredCollectionNotifier::~CDeferredCollectionNotifier(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x40);
  }
  return this;
}
