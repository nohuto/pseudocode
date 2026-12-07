/*
 * XREFs of ?RemoveObjectAt@CPublishedMessage@@UEAAJI@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DPA_DeletePtr
 *     DPA_GetPtr
 */

__int64 __fastcall CPublishedMessage::RemoveObjectAt(HDPA *this, unsigned int a2)
{
  unsigned int v4; // ebx
  PVOID Ptr; // rdi

  v4 = -2147024809;
  Ptr = DPA_GetPtr(this[7], a2);
  if ( Ptr )
  {
    DPA_DeletePtr(this[7], a2);
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
    return 0;
  }
  return v4;
}
