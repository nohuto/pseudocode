/*
 * XREFs of KiPopulateSubNodes
 * Callers:
 *     KiPerformGroupConfiguration
 * Callees:
 *     ExAllocatePool2
 */

__int64 KiPopulateSubNodes()
{
  unsigned __int16 v0; // bx
  unsigned __int16 i; // cx
  __int64 v2; // rax
  _WORD *Pool2; // rsi
  __int64 result; // rax
  bool v5; // cf
  unsigned __int16 v6; // r10
  _QWORD *v7; // rcx
  unsigned __int16 v8; // r8
  unsigned __int16 j; // r9
  __int16 v10; // dx
  __int64 v11; // rcx

  v0 = 0;
  for ( i = 0; i < (unsigned __int16)KeNumberNodes; v0 += *(_WORD *)(KeNodeBlock[v2] + 40) )
  {
    v2 = i++;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, 24LL * v0, 'ANSK');
  if ( !Pool2 || (result = (__int64)ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, 8LL * v0, 'ANSK')) == 0 )
  {
    KeBugCheckEx(0x32u, 0xFFFFFFFFC000009AuLL, 0LL, 0LL, 0LL);
  }
  v5 = KeNumberNodes != 0;
  v6 = 0;
  v7 = (_QWORD *)KiSubNodes;
  v8 = 0;
  KiSubNodes = result;
  KiSubNodeConfigBlock = (__int64)Pool2;
  *(_QWORD *)result = *v7;
  if ( v5 )
  {
    do
    {
      result = KeNodeBlock[v8];
      for ( j = *(_WORD *)(result + 8); j; j -= v10 )
      {
        v10 = j;
        if ( j > (unsigned __int16)KiMaximumSubNodeSize )
        {
          v10 = KiMaximumSubNodeSize;
        }
        result = v6;
        v11 = 3LL * v6;
        Pool2[4 * v11] = v6++;
        Pool2[4 * v11 + 1] = v8;
        LOBYTE(Pool2[4 * v11 + 2]) = v10;
      }
      ++v8;
    }
    while ( v8 < (unsigned __int16)KeNumberNodes );
  }
  KiSubNodeCount = v0;
  return result;
}
