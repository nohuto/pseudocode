/*
 * XREFs of memcpy_s @ 0x1400261B0
 * Callers:
 *     PciPrepareInputParametersForDsmMethod @ 0x14009D828 (PciPrepareInputParametersForDsmMethod.c)
 * Callees:
 *     _invalid_parameter @ 0x140026248 (_invalid_parameter.c)
 *     memmove @ 0x14003E280 (memmove.c)
 *     memset @ 0x14003E580 (memset.c)
 */

errno_t __cdecl memcpy_s(void *a1, rsize_t DstSize, const void *Src, rsize_t MaxCount)
{
  errno_t v8; // ebx

  if ( !MaxCount )
    return 0;
  if ( !a1 )
    goto LABEL_11;
  if ( Src && DstSize >= MaxCount )
  {
    memmove(a1, Src, MaxCount);
    return 0;
  }
  memset(a1, 0, DstSize);
  if ( Src )
  {
    if ( DstSize >= MaxCount )
      return 22;
    v8 = 34;
  }
  else
  {
LABEL_11:
    v8 = 22;
  }
  invalid_parameter(0LL, 0LL, 0LL, 0LL, 0LL);
  return v8;
}
