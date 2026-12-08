/*
 * XREFs of IopAllocateIrpExtension
 * Callers:
 *     IoClearAdapterCryptoEngineExtension
 *     IopPerfCallDriver
 *     IoPropagateIrpExtensionEx
 *     IopSetCopyInformationExtension
 *     IoSetAdapterCryptoEngineExtension
 *     IoSetFsTrackOffsetState
 *     IoSetFsZeroingOffsetRequired
 *     ViGetContextPointer
 * Callees:
 *     ExAllocatePool2
 */

_WORD *__fastcall IopAllocateIrpExtension(PIRP a1, int a2)
{
  _WORD *result; // rax
  char v3; // di
  UCHAR AllocationFlags; // cl

  result = (_WORD *)*((_QWORD *)&a1->Tail.CompletionKey + 10);
  v3 = a2;
  if ( !result )
  {
    if ( a2 != 2 )
    {
      result = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'XprI');
      if ( result )
      {
        result[1] = 1 << v3;
        a1->AllocationFlags |= 0x40u;
        *((_QWORD *)&a1->Tail.CompletionKey + 10) = result;
        *result |= 1u;
        return result;
      }
      return 0LL;
    }
    a1->AllocationFlags |= 0x80u;
    return (_WORD *)&a1->Tail.CompletionKey + 38;
  }
  if ( (a1->AllocationFlags & 0x80u) == 0 )
  {
    result[1] |= 1 << a2;
    return result;
  }
  if ( a2 == 2 )
  {
    return (_WORD *)&a1->Tail.CompletionKey + 38;
  }
  result = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'XprI');
  if ( result )
  {
    result[1] = (1 << v3) | 4;
    *((_DWORD *)result + 1) = *((_DWORD *)&a1->Tail.CompletionKey + 20);
    AllocationFlags = a1->AllocationFlags;
    *((_QWORD *)&a1->Tail.CompletionKey + 10) = result;
    a1->AllocationFlags = AllocationFlags & 0x3F | 0x40;
    *result |= 1u;
    return result;
  }
  return 0LL;
}
