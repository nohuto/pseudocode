/*
 * XREFs of SepBuildDefaultCape
 * Callers:
 *     SepBuildDefaultCap
 * Callees:
 *     ExAllocatePool2
 */

__int64 __fastcall SepBuildDefaultCape(_QWORD *a1)
{
  _QWORD *Pool2; // rax
  unsigned int v3; // edx
  __int128 v4; // xmm0
  __int64 v5; // rcx

  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x38uLL, 'pSeS');
  if ( Pool2 )
  {
    v4 = DefaultCapeName;
    v3 = 0;
    Pool2[2] = 0LL;
    Pool2[3] = 0LL;
    Pool2[5] = 0LL;
    v5 = SeDefaultCapeSd;
    *(_OWORD *)Pool2 = v4;
    Pool2[6] = 1LL;
    Pool2[4] = v5;
    *a1 = Pool2;
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v3;
}
