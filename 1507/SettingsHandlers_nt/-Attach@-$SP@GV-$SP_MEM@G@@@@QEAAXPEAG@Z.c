/*
 * XREFs of ?Attach@?$SP@GV?$SP_MEM@G@@@@QEAAXPEAG@Z @ 0x180040B84
 * Callers:
 *     ?Check2Grow@?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@AEAAJKH@Z @ 0x180040BB0 (-Check2Grow@-$CStringBufferImplT@GV-$CStringBufferPolicyDefaultT@G@@V-$CStringHelperDefaultT@V-$.c)
 * Callees:
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x18003E450 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 */

void __fastcall SP<unsigned short,SP_MEM<unsigned short>>::Attach(void **a1, void *a2)
{
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(a1);
  *a1 = a2;
}
