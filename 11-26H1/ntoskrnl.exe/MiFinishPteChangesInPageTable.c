/*
 * XREFs of MiFinishPteChangesInPageTable
 * Callers:
 *     MiWriteAwePtes
 *     MiWriteAwePtesNewPageTable
 * Callees:
 *     memset_0
 *     MiApplyLazyStampToAwePtes
 *     MiFlushTbList
 *     MiGetLeafVa
 *     MiPteHasShadow
 *     MiReleaseProcessorFlushList
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiUpdateAwePageTable
 *     MiWalkAllBitmapRanges
 */

__int64 __fastcall MiFinishPteChangesInPageTable(__int64 **a1)
{
  __int64 *v2; // rcx
  __int64 result; // rax
  int v4; // edi
  __int64 v5; // rax
  __int64 v6; // rdx
  unsigned __int64 LeafVa; // rax
  unsigned __int64 *v8; // r11
  __int64 *v9; // rcx
  unsigned __int64 v10; // r10
  __int64 v11; // rdi

  v2 = a1[8];
  if ( v2 )
  {
    MiFlushTbList((__int64)v2);
    MiReleaseProcessorFlushList();
    a1[8] = 0LL;
  }
  if ( (a1[31][1] & 8) != 0 && (*((_DWORD *)a1 + 5) & 1) != 0 && a1[6] )
  {
    MiApplyLazyStampToAwePtes((__int64)a1);
  }
  MiWalkAllBitmapRanges((unsigned __int64 *)a1 + 19, (__int64)MiApplyBreakMakeToAwePtes, (__int64)a1);
  result = MiUpdateAwePageTable(*a1, (__int64)a1[1], *((_DWORD *)a1 + 4));
  v4 = result;
  if ( a1[6] )
  {
    if ( a1[3] )
    {
      a1[3] = 0LL;
    }
    v5 = **a1;
    if ( (unsigned __int64)*a1 >= 0xFFFFF6FB7DBED000uLL
      && (unsigned __int64)*a1 <= 0xFFFFF6FB7DBED7F8uLL
      && (v5 & 1) != 0
      && ((v5 & 0x20) == 0 || (v5 & 0x42) == 0) )
    {
      MiPteHasShadow();
    }
    MiUnlockPageTableInternal((__int64)a1[5], (unsigned __int64)*a1);
    if ( ((_DWORD)a1[29] & 1) != 0 && !*((_DWORD *)a1 + 59) && (v4 == 1 || v4 == 2 && (*((_DWORD *)a1 + 5) & 2) == 0) )
    {
      if ( *a1[7] )
      {
        LeafVa = MiGetLeafVa((unsigned __int64)*a1);
        v9 = a1[6];
        v6 = *((unsigned int *)v9 + 6);
        v10 = LeafVa - ((v6 & 0xFFFFFFFFFFFFFE00uLL | ((unsigned __int64)*((unsigned __int8 *)v9 + 32) << 32)) << 12);
        if ( v10 >> 21 < *v8 )
        {
          v6 = v8[1];
          _InterlockedOr((volatile signed __int32 *)(v6 + 4 * (v10 >> 26)), 1 << ((v10 >> 21) & 0x1F));
        }
      }
    }
    LOBYTE(v6) = *((_BYTE *)a1 + 256);
    MiUnlockWorkingSetShared((__int64)a1[5], v6);
    *((_DWORD *)a1 + 5) &= ~4u;
    v11 = 0LL;
    *a1 = 0LL;
    a1[1] = 0LL;
    *((_DWORD *)a1 + 4) = 0;
    do
    {
      result = (__int64)memset_0(
                          a1[10 * v11 + 10],
                          0,
                          4
                        * ((((unsigned __int8)a1[10 * v11 + 9] & 0x1F) != 0) + ((unsigned __int64)a1[10 * v11 + 9] >> 5)));
      ++v11;
    }
    while ( v11 != 2 );
  }
  return result;
}
