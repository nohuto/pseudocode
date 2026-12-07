/*
 * XREFs of MiCreateIoPfnNode
 * Callers:
 *     MiReferenceIoPages
 * Callees:
 *     ExAllocatePoolMm
 *     MiLockIoPfnTree
 *     MiPageToNode
 *     MiSetIoPfnCacheAttribute
 *     MiUnlockIoPfnTree
 */

__int64 __fastcall MiCreateIoPfnNode(__int64 a1)
{
  int v2; // eax
  _QWORD *PoolMm; // rax
  __int64 v4; // r10
  __int64 v5; // rdi
  int v6; // esi
  unsigned int v7; // ecx

  MiUnlockIoPfnTree(*(_BYTE *)(a1 + 16), *(_DWORD *)(a1 + 20));
  if ( *(_BYTE *)(a1 + 16) != 17 )
  {
    *(_BYTE *)(a1 + 17) = 1;
  }
  v2 = MiPageToNode(*(_QWORD *)(a1 + 32));
  PoolMm = ExAllocatePoolMm(64LL, 1200LL, 1867082061LL, v2 | 0x80000000);
  v4 = (__int64)PoolMm;
  if ( PoolMm )
  {
    v5 = PoolMm[3];
    v6 = 512;
    *((_DWORD *)PoolMm + 8) = 1;
    do
    {
      MiSetIoPfnCacheAttribute(v5, v4, 3);
      LODWORD(v5) = v5 + 1;
      --v6;
    }
    while ( v6 );
    *(_QWORD *)(a1 + 8) = v4;
  }
  v7 = *(_DWORD *)(a1 + 20) & 0xFFFFFFFC | 2;
  *(_DWORD *)(a1 + 20) = v7;
  MiLockIoPfnTree(v7);
  return 0LL;
}
