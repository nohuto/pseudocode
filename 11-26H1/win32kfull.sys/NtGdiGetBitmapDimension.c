/*
 * XREFs of NtGdiGetBitmapDimension
 * Callers:
 *     <none>
 * Callees:
 *     GreGetBitmapDimension
 */

__int64 __fastcall NtGdiGetBitmapDimension(Gre::Base *a1, __int64 a2)
{
  unsigned int BitmapDimension; // ebx
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = 0LL;
  if ( a1 )
  {
    BitmapDimension = GreGetBitmapDimension(a1, &v5);
    if ( BitmapDimension )
    {
      GreProbeAndWriteToUntrustedVa(a2, 8LL, (__int64)&v5, 8LL, 1LL);
    }
  }
  else
  {
    return 0;
  }
  return BitmapDimension;
}
