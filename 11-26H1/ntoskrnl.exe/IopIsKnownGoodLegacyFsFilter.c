/*
 * XREFs of IopIsKnownGoodLegacyFsFilter
 * Callers:
 *     IopAttachDeviceToDeviceStackSafe
 *     IoRegisterFsRegistrationChangeMountAware
 * Callees:
 *     memcmp
 */

bool __fastcall IopIsKnownGoodLegacyFsFilter(const void **a1)
{
  __int16 v1; // si
  unsigned int i; // ebx

  v1 = *(_WORD *)a1;
  for ( i = 0; i < 3; ++i )
  {
    if ( asc_140004858[8 * i] == v1 && !memcmp(*(const void **)&asc_140004858[8 * i + 4], a1[1], asc_140004858[8 * i]) )
    {
      break;
    }
  }
  return i < 3;
}
