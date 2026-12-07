/*
 * XREFs of ?IsEqualToPrevious@CStripe@Internal@FastRegion@@QEBA_NXZ
 * Callers:
 *     ?Intersect@CRgnData@Internal@FastRegion@@QEAAXAEBV123@0@Z
 *     ?Subtract@CRgnData@Internal@FastRegion@@QEAAXAEBV123@0@Z
 *     ?Union@CRgnData@Internal@FastRegion@@QEAAXAEBV123@0@Z
 * Callees:
 *     <none>
 */

char __fastcall FastRegion::Internal::CStripe::IsEqualToPrevious(FastRegion::Internal::CStripe *this)
{
  __int64 v1; // r8
  __int64 i; // rax

  v1 = (int)((*((int *)this + 1) - (*((int *)this - 1) - 8LL)) >> 2);
  if ( v1 != (*((int *)this + 3) - (__int64)*((int *)this + 1) + 8) >> 2 )
  {
    return 0;
  }
  for ( i = 0LL; i < v1; ++i )
  {
    if ( *(_DWORD *)((char *)this + 4 * i + *((int *)this + 1)) != *(_DWORD *)((char *)this
                                                                             + 4 * i
                                                                             + *((int *)this - 1)
                                                                             - 8) )
    {
      return 0;
    }
  }
  return 1;
}
