/*
 * XREFs of ??_ECPublishedMessage@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECPublishedMessage@@W7EAAPEAXI@Z
 *     ?Release@CPublishedMessage@@UEAAKXZ
 * Callees:
 *     ??1CPublishedMessage@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

struct _DPA **__fastcall CPublishedMessage::`vector deleting destructor'(struct _DPA **this, char a2)
{
  CPublishedMessage::~CPublishedMessage(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x40);
  }
  return this;
}
