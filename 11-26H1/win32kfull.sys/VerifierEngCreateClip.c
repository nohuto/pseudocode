/*
 * XREFs of VerifierEngCreateClip
 * Callers:
 *     <none>
 * Callees:
 *     ?VerifierRandomFailure@@YAHK@Z
 */

CLIPOBJ *__fastcall VerifierEngCreateClip(__int64 a1)
{
  if ( (unsigned int)VerifierRandomFailure(a1) )
  {
    return 0LL;
  }
  else
  {
    return EngCreateClip();
  }
}
