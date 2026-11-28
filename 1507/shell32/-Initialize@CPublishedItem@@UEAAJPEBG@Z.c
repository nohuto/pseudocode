/*
 * XREFs of ?Initialize@CPublishedItem@@UEAAJPEBG@Z @ 0x18045C050
 * Callers:
 *     CPublishedItem_CreateInstance @ 0x18045E27C (CPublishedItem_CreateInstance.c)
 * Callees:
 *     DPA_Create @ 0x1800AC390 (DPA_Create.c)
 *     ?Initialize@CPublishBase@@UEAAJPEBG@Z @ 0x18045BFE0 (-Initialize@CPublishBase@@UEAAJPEBG@Z.c)
 */

int __fastcall CPublishedItem::Initialize(void **this, const unsigned __int16 *a2)
{
  int result; // eax
  HDPA v4; // rax

  result = CPublishBase::Initialize(this, a2);
  if ( result >= 0 )
  {
    v4 = g_pfn_DPA_Create(3);
    this[9] = v4;
    return v4 == 0LL ? 0x8007000E : 0;
  }
  return result;
}
