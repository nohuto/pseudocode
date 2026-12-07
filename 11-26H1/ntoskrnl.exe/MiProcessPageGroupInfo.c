/*
 * XREFs of MiProcessPageGroupInfo
 * Callers:
 *     MiAllocateLargeZeroPages
 *     MiZeroAndReleasePages
 * Callees:
 *     MiDereferencePageChains
 *     MiGetPfnPageSizeIndex
 *     MiSimpleInsertPage
 *     MiSimpleUnlinkPageEx
 *     MiUseThreads
 */

void __fastcall MiProcessPageGroupInfo(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebp
  __int64 *v5; // rdi
  __int64 v6; // rcx
  unsigned int PfnPageSizeIndex; // eax
  __int64 v8; // rsi

  *(_DWORD *)(a1 + 16) |= 0x200u;
  *(_QWORD *)(a1 + 504) = MiZeroChainWorker;
  MiUseThreads(a1);
  v4 = 0;
  if ( *(_DWORD *)(a1 + 24) )
  {
    v5 = (__int64 *)(a1 + 656);
    do
    {
      while ( 1 )
      {
        v8 = *v5;
        if ( *v5 == 0x3FFFFFFFFFLL )
        {
          break;
        }
        MiSimpleUnlinkPageEx((__int64)v5, *v5);
        v6 = 48 * v8 - 0x220000000000LL;
        if ( (*(_QWORD *)(v6 + 40) & 0x10000000000LL) != 0 )
        {
          PfnPageSizeIndex = MiGetPfnPageSizeIndex(v6);
        }
        else
        {
          PfnPageSizeIndex = 3;
        }
        MiSimpleInsertPage(a2 + 24LL * PfnPageSizeIndex, v8, 2);
      }
      ++v4;
      v5 += 17;
    }
    while ( v4 < *(_DWORD *)(a1 + 24) );
  }
  MiDereferencePageChains((volatile signed __int32 *)a1);
}
