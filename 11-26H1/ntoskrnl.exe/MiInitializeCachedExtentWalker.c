/*
 * XREFs of MiInitializeCachedExtentWalker
 * Callers:
 *     MiGetCachedExtentWalkerNextPage
 *     MiIssueHardFaultIo
 *     MiTransferFileExtent
 * Callees:
 *     ExAcquireSpinLockShared
 *     ExReleaseSpinLockShared
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     MiAllocateFileExtents
 *     MiLocateCachedExtent
 *     MiStartingOffset
 */

__int64 __fastcall MiInitializeCachedExtentWalker(__int64 a1, ULONG_PTR a2, __int64 a3, int a4)
{
  LONG *v5; // rbx
  unsigned __int64 v8; // rsi
  KIRQL v9; // bp
  char *CachedExtent; // rax
  char *v11; // rdi
  int v12; // r13d
  __int64 result; // rax
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rax
  __int64 v16; // rdx
  unsigned __int64 v17; // rcx
  int v18; // [rsp+30h] [rbp-48h]
  int v19; // [rsp+88h] [rbp+10h]

  v5 = (LONG *)(*(_QWORD *)a2 + 72LL);
  v19 = 1;
  v8 = 0x8000000000000000uLL;
  while ( 1 )
  {
    v9 = ExAcquireSpinLockShared(v5);
    CachedExtent = MiLocateCachedExtent(a2, a3);
    v11 = CachedExtent;
    if ( CachedExtent )
    {
      if ( *((_QWORD *)CachedExtent + 4) != 0x8000000000000000uLL )
      {
        break;
      }
    }
    v12 = *(_DWORD *)(a2 + 44);
    v18 = *(_DWORD *)(a2 + 52);
    if ( v9 == 17 )
    {
      ExReleaseSpinLockSharedFromDpcLevel(v5);
    }
    else
    {
      ExReleaseSpinLockShared(v5, v9);
    }
    if ( !a4 || !v19 )
    {
      result = 3221225626LL;
      if ( v11 )
      {
        if ( *((_QWORD *)v11 + 4) == 0x8000000000000000uLL )
        {
          return 3221227273LL;
        }
      }
      return result;
    }
    result = MiAllocateFileExtents(a2, 0, *(_QWORD *)(a2 + 8), v12 - v18, 2, 0LL);
    if ( (int)result < 0 )
    {
      if ( (_DWORD)result != -1073741302 )
      {
        return result;
      }
    }
    else
    {
      v19 = 0;
    }
  }
  v14 = *(_QWORD *)(a2 + 8);
  *(_DWORD *)(a1 + 32) = a4;
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a3;
  v15 = MiStartingOffset(a2, v14, 0xFFFFFFFF);
  v16 = *((_QWORD *)v11 + 4);
  if ( v16 == 0x8000000000000000uLL )
  {
    v17 = 0x8000000000000000uLL;
  }
  else
  {
    v8 = v16 + *((_QWORD *)v11 + 5);
    v17 = v16 + (unsigned int)((a3 - v15) >> 12) - (unsigned __int64)*((unsigned int *)v11 + 6);
  }
  *(_QWORD *)(a1 + 16) = v17;
  *(_QWORD *)(a1 + 24) = v8;
  if ( v9 == 17 )
  {
    ExReleaseSpinLockSharedFromDpcLevel(v5);
  }
  else
  {
    ExReleaseSpinLockShared(v5, v9);
  }
  return 0LL;
}
