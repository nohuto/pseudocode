/*
 * XREFs of HidpIrpMajorPnp @ 0x18003D958
 * Callers:
 *     HidpMajorHandler @ 0x1800059F0 (HidpMajorHandler.c)
 * Callees:
 *     HidpPdoPnp @ 0x18003D980 (HidpPdoPnp.c)
 *     HidpFdoPnp @ 0x18003E66C (HidpFdoPnp.c)
 */

__int64 __fastcall HidpIrpMajorPnp(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 24) )
    return HidpPdoPnp();
  else
    return HidpFdoPnp();
}
