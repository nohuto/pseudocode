/*
 * XREFs of SepBuildDefaultCap
 * Callers:
 *     SepRmDbInitialization
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     SepBuildDefaultCape
 */

__int64 SepBuildDefaultCap()
{
  int v0; // ebx
  char *Pool2; // rax
  __int128 v3; // xmm0
  PVOID P; // [rsp+30h] [rbp+8h] BYREF

  P = 0LL;
  v0 = SepBuildDefaultCape(&P);
  if ( v0 >= 0 )
  {
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x48uLL, 'pSeS');
    if ( Pool2 )
    {
      v3 = DefaultCapName;
      *(_QWORD *)Pool2 = 0LL;
      *((_QWORD *)Pool2 + 1) = 0LL;
      *((_QWORD *)Pool2 + 2) = 0LL;
      *(_OWORD *)(Pool2 + 40) = v3;
      *((_QWORD *)Pool2 + 4) = 0LL;
      *((_DWORD *)Pool2 + 14) = 1;
      *((_DWORD *)Pool2 + 15) = 1;
      *((_QWORD *)Pool2 + 8) = P;
      *((_QWORD *)Pool2 + 3) = 0LL;
      SepRmDefaultCap = (__int64)Pool2;
      return (unsigned int)v0;
    }
    v0 = -1073741670;
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 'pSeS');
  }
  return (unsigned int)v0;
}
