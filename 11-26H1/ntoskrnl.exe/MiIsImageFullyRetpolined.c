/*
 * XREFs of MiIsImageFullyRetpolined
 * Callers:
 *     MiMarkKernelImageRetpolineBits
 *     MiUnloadSystemImage
 * Callees:
 *     MiSectionControlArea
 *     RtlIsImageFullyRetpolined
 */

_BOOL8 __fastcall MiIsImageFullyRetpolined(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 112) )
  {
    return (*(_DWORD *)(*(_QWORD *)((*(_QWORD *)(MiSectionControlArea(*(_QWORD *)(a1 + 112)) + 96) & 0xFFFFFFFFFFFFFFF8uLL)
                                  + 32)
                      + 72LL) & 0x20) != 0;
  }
  else
  {
    return RtlIsImageFullyRetpolined(*(char **)(a1 + 48));
  }
}
