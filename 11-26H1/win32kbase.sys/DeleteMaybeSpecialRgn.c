/*
 * XREFs of DeleteMaybeSpecialRgn
 * Callers:
 *     DestroyCacheDC
 * Callees:
 *     GreDeleteObject
 */

__int64 __fastcall DeleteMaybeSpecialRgn(struct HOBJ__ *a1)
{
  __int64 result; // rax

  if ( (unsigned __int64)a1 > 2 )
  {
    return GreDeleteObject(a1);
  }
  return result;
}
