/*
 * XREFs of ??_ECPublishedMessage@@UEAAPEAXI@Z @ 0x1804AB9E8
 * Callers:
 *     ??_ECPublishedMessage@@W7EAAPEAXI@Z @ 0x1804AB8D0 (--_ECPublishedMessage@@W7EAAPEAXI@Z.c)
 *     ?Release@CPublishedMessage@@UEAAKXZ @ 0x1804AE3F0 (-Release@CPublishedMessage@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CPublishedMessage@@UEAA@XZ @ 0x1804AB660 (--1CPublishedMessage@@UEAA@XZ.c)
 */

struct _DPA **__fastcall CPublishedMessage::`vector deleting destructor'(struct _DPA **this, char a2)
{
  CPublishedMessage::~CPublishedMessage(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x40);
  return this;
}
