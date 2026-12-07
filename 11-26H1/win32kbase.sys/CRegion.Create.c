/*
 * XREFs of ?Create@CRegion@@SAJAEBUtagRECT@@PEAPEAV1@@Z
 * Callers:
 *     ?CreateRegionFromRect@@YAJAEBUtagRECT@@PEAPEAUIRegion@@@Z
 * Callees:
 *     ?InitializeFromRect@CRegion@@IEAAJAEBUtagRECT@@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall CRegion::Create(const struct tagRECT *a1, struct CRegion **a2)
{
  int v4; // edi
  CRegion *Pool2; // rbx
  __int64 v6; // r8

  *a2 = 0LL;
  v4 = -1073741801;
  Pool2 = (CRegion *)ExAllocatePool2(POOL_FLAG_PAGED, 0x18uLL, 'ngrG');
  if ( Pool2 )
  {
    *((_QWORD *)Pool2 + 1) = 1LL;
    *(_QWORD *)Pool2 = &CRegion::`vftable';
    *((_QWORD *)Pool2 + 2) = 0LL;
    v4 = CRegion::InitializeFromRect(Pool2, a1, v6);
    if ( v4 < 0 )
    {
      (**(void (__fastcall ***)(CRegion *))Pool2)(Pool2);
    }
    else
    {
      *a2 = Pool2;
    }
  }
  return (unsigned int)v4;
}
