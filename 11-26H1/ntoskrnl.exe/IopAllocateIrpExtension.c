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

_WORD *__fastcall IopAllocateIrpExtension(__int64 a1, int a2)
{
  _WORD *result; // rax
  char v3; // di
  char v5; // cl

  result = *(_WORD **)(a1 + 200);
  v3 = a2;
  if ( !result )
  {
    if ( a2 != 2 )
    {
      result = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'XprI');
      if ( result )
      {
        result[1] = 1 << v3;
        *(_BYTE *)(a1 + 71) |= 0x40u;
        *(_QWORD *)(a1 + 200) = result;
        *result |= 1u;
        return result;
      }
      return 0LL;
    }
    *(_BYTE *)(a1 + 71) |= 0x80u;
    return (_WORD *)(a1 + 196);
  }
  if ( *(char *)(a1 + 71) >= 0 )
  {
    result[1] |= 1 << a2;
    return result;
  }
  if ( a2 == 2 )
  {
    return (_WORD *)(a1 + 196);
  }
  result = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'XprI');
  if ( result )
  {
    result[1] = (1 << v3) | 4;
    *((_DWORD *)result + 1) = *(_DWORD *)(a1 + 200);
    v5 = *(_BYTE *)(a1 + 71);
    *(_QWORD *)(a1 + 200) = result;
    *(_BYTE *)(a1 + 71) = v5 & 0x3F | 0x40;
    *result |= 1u;
    return result;
  }
  return 0LL;
}
