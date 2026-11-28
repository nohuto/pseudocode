/*
 * XREFs of NtfsAttachRepairInfo_IndexCycle @ 0x1400C91D4
 * Callers:
 *     FindFirstIndexEntry @ 0x1401313F0 (FindFirstIndexEntry.c)
 *     FindNextIndexEntry2 @ 0x1401511B0 (FindNextIndexEntry2.c)
 *     NtfsGrowLookupStack @ 0x140200F90 (NtfsGrowLookupStack.c)
 * Callees:
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_IndexCycle @ 0x1400C8DCC (NtfsAttachCorruption_IndexCycle.c)
 *     NtfsAttachCorruption_IndexOrder @ 0x14027C908 (NtfsAttachCorruption_IndexOrder.c)
 */

void __fastcall NtfsAttachRepairInfo_IndexCycle(
        __int64 a1,
        __int64 a2,
        _LIST_ENTRY *a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7,
        unsigned __int64 a8)
{
  char v10; // si
  __int64 v11; // r14
  void *v12; // rbx
  unsigned __int64 v13; // rdx
  __int64 v14; // r8
  unsigned __int64 i; // rcx
  unsigned __int64 j; // rdi
  _QWORD *PoolWithTag; // rax
  _QWORD *v18; // rdi

  v10 = 0;
  LODWORD(v11) = 0;
  v12 = 0LL;
  v13 = a8;
  if ( !a8 )
    v13 = *(_QWORD *)(a7 + 304);
  v14 = *(_QWORD *)(a7 + 96);
  for ( i = v14 + 128; i <= v13; i += 64LL )
  {
    for ( j = v14 + 64; j < i; j += 64LL )
    {
      if ( *(_QWORD *)(j + 32) == *(_QWORD *)(i + 32) )
      {
        v10 = 1;
        break;
      }
    }
    if ( v10 )
    {
      v11 = (unsigned int)((__int64)(i - j) >> 6);
      PoolWithTag = ExAllocatePoolWithTag(PoolType, 8 * v11, 0x6346744Eu);
      v12 = PoolWithTag;
      if ( PoolWithTag )
      {
        if ( (_DWORD)v11 )
        {
          v18 = (_QWORD *)(j + 32);
          v13 = (unsigned int)v11;
          do
          {
            *PoolWithTag = *v18;
            v18 += 8;
            ++PoolWithTag;
            --v13;
          }
          while ( v13 );
        }
      }
      else
      {
        v10 = 0;
      }
      break;
    }
  }
  if ( v10 )
    NtfsAttachCorruption_IndexCycle(a1, v13, (int)a3, a4, a6, v11, v12);
  else
    NtfsAttachCorruption_IndexOrder(
      a1,
      *(_QWORD *)(a6 + 184) + 8,
      (int)a3,
      1,
      *(_QWORD *)(a6 + 184) + 8LL,
      *(_QWORD *)(a6 + 184),
      *(_DWORD *)(a6 + 256),
      *(_WORD *)(a6 + 264) >> 1,
      *(void **)(a6 + 272));
  NtfsAttachRepairInfoPriv(a1, 0, 0LL, a3);
  if ( v12 )
    ExFreePoolWithTag(v12, 0);
}
