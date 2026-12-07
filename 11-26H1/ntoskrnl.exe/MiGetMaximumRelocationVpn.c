/*
 * XREFs of MiGetMaximumRelocationVpn
 * Callers:
 *     MiCreateFileOnlyImageFixupExtents
 * Callees:
 *     <none>
 */

__int64 __fastcall MiGetMaximumRelocationVpn(__int64 a1, char a2)
{
  if ( (a2 & 1) != 0 )
  {
    return *(unsigned int *)(a1 + 56);
  }
  else
  {
    return 0LL;
  }
}
