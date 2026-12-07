/*
 * XREFs of IvtUpdateTranslationStructures
 * Callers:
 *     HalpIvtpInitializeReservedDomain
 *     IvtAttachDeviceDomainInternal
 *     IvtProcessDeviceExceptions
 * Callees:
 *     IvtUpdateContextEntry
 *     IvtUpdateScalableModeTranslationStructures
 */

char __fastcall IvtUpdateTranslationStructures(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7)
{
  if ( *(_BYTE *)(a1 + 320) )
  {
    return IvtUpdateScalableModeTranslationStructures(a1, a2, a3, a4, 0, a5, a6, a7);
  }
  else
  {
    return IvtUpdateContextEntry(a1, *(int **)(a2 + 72), a5, a4, a6);
  }
}
