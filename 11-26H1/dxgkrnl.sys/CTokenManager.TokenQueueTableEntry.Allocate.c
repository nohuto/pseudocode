/*
 * XREFs of ?Allocate@TokenQueueTableEntry@CTokenManager@@SAPEAXPEAU_RTL_GENERIC_TABLE@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PVOID __fastcall CTokenManager::TokenQueueTableEntry::Allocate(_RTL_GENERIC_TABLE *Table, SIZE_T ByteSize)
{
  if ( !(_DWORD)ByteSize )
  {
    ByteSize = 1LL;
    return ExAllocatePool2(POOL_FLAG_PAGED, ByteSize, 'etMT');
  }
  if ( (unsigned int)ByteSize <= 0x7FFFFFFF )
  {
    ByteSize = (unsigned int)ByteSize;
    return ExAllocatePool2(POOL_FLAG_PAGED, ByteSize, 'etMT');
  }
  return 0LL;
}
