/*
 * XREFs of ?Release@CPublishedMessage@@UEAAKXZ @ 0x1804AE3F0
 * Callers:
 *     ?Release@CPublishedMessage@@W7EAAKXZ @ 0x1804AE420 (-Release@CPublishedMessage@@W7EAAKXZ.c)
 *     ?Release@CPublishedMessage@@WBA@EAAKXZ @ 0x1804AE430 (-Release@CPublishedMessage@@WBA@EAAKXZ.c)
 *     ?Release@CPublishedMessage@@WBI@EAAKXZ @ 0x1804AE440 (-Release@CPublishedMessage@@WBI@EAAKXZ.c)
 *     CPublishedMessage_CreateInstance @ 0x1804B27F0 (CPublishedMessage_CreateInstance.c)
 * Callees:
 *     ??_ECPublishedMessage@@UEAAPEAXI@Z @ 0x1804AB9E8 (--_ECPublishedMessage@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CPublishedMessage::Release(CPublishedMessage *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 12);
  if ( !v1 && this )
    CPublishedMessage::`vector deleting destructor'((struct _DPA **)this, 1);
  return v1;
}
