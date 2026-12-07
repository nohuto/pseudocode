/*
 * XREFs of ?OnUnexpectedThreadTerminationStatic@?$UnexpectedThreadTerminationHandler@VCOLORTRANSFORMOBJ@@@@SAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall UnexpectedThreadTerminationHandler<COLORTRANSFORMOBJ>::OnUnexpectedThreadTerminationStatic(__int64 *a1)
{
  struct Gre::Base::SESSION_GLOBALS *v2; // rax

  if ( a1[4] )
  {
    v2 = Gre::Base::Globals((Gre::Base *)a1);
    DEC_SHARE_REF_CNT((__int64)v2, a1[4]);
    a1[4] = 0LL;
  }
}
