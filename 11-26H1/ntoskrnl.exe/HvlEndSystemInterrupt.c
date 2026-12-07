/*
 * XREFs of HvlEndSystemInterrupt
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __spoils<rdx,rcx> HvlEndSystemInterrupt()
{
  if ( !_bittestandreset((signed __int32 *)KeGetPcr()->Prcb.VirtualApicAssist, 0) )
  {
    __writemsr(0x40000070u, 0LL);
  }
}
