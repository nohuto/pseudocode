/*
 * XREFs of ?CreateRegion@@YAJPEAPEAUIRegion@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CreateRegion(struct IRegion **a1)
{
  struct IRegion *Pool2; // rdx

  Pool2 = (struct IRegion *)ExAllocatePool2(POOL_FLAG_PAGED, 0x18uLL, 'ngrG');
  if ( Pool2 )
  {
    *((_QWORD *)Pool2 + 1) = 1LL;
    *(_QWORD *)Pool2 = &CRegion::`vftable';
    *((_QWORD *)Pool2 + 2) = 0LL;
  }
  else
  {
    Pool2 = 0LL;
  }
  *a1 = Pool2;
  return Pool2 == 0LL ? 0xC0000017 : 0;
}
