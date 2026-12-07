/*
 * XREFs of InitializeBusesWithVmLunsBitmap
 * Callers:
 *     RaidAdapterStartMiniport
 * Callees:
 *     RaidAllocatePool
 */

__int64 __fastcall InitializeBusesWithVmLunsBitmap(__int64 a1)
{
  ULONG **v1; // rsi
  unsigned int v2; // ebx
  unsigned int v4; // edi
  ULONG *Pool; // rax

  v1 = (ULONG **)(a1 + 4944);
  v2 = 0;
  v4 = (*(unsigned __int8 *)(a1 + 456) >> 5) + 1;
  if ( (*(_BYTE *)(a1 + 456) & 0x1F) == 0 )
  {
    v4 = *(unsigned __int8 *)(a1 + 456) >> 5;
  }
  if ( *(char *)(a1 + 110) < 0 && (Pool = *v1) != 0LL
    || (Pool = (ULONG *)RaidAllocatePool(POOL_FLAG_NON_PAGED, 4LL * v4, 0x4D566152u, *(void **)(a1 + 8)),
        (*v1 = Pool) != 0LL) )
  {
    RtlInitializeBitMap((PRTL_BITMAP)(a1 + 4928), Pool, 32 * v4);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v2;
}
