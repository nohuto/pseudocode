/*
 * XREFs of MiCreateUltraThreadContextHelper
 * Callers:
 *     MiGetUltraMdlContext
 * Callees:
 *     MiChargeCommit
 *     MiChargePartitionResidentAvailable
 *     MiGetPage
 *     MiGetSlabPage
 *     MiReleaseFreshPage
 *     MiReleaseNonPagedResources
 *     MiReplenishUltraPageTables
 *     MiReturnCommit
 */

__int64 __fastcall MiCreateUltraThreadContextHelper(__int64 a1, unsigned int a2, __int64 a3, char a4)
{
  signed __int32 v4; // eax
  signed __int32 v8; // ett
  unsigned __int64 v9; // rsi
  struct _KPRCB *CurrentPrcb; // rdx
  unsigned __int32 CachedResidentAvailable; // eax
  unsigned __int32 v12; // ett
  __int64 v13; // r14
  int v14; // r12d
  int v15; // r15d
  int v16; // edx
  unsigned int v17; // ebx
  __int64 SlabPage; // rdx
  int v20; // r9d

  v4 = dword_140E34FA4;
  do
  {
    if ( v4 == dword_140E34FA0 )
    {
      return 0LL;
    }
    v8 = v4;
    v4 = _InterlockedCompareExchange(&dword_140E34FA4, v4 + 1, v4);
  }
  while ( v8 != v4 );
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = -1LL;
  *(_QWORD *)(a1 + 16) = -1LL;
  if ( !a2 )
  {
LABEL_19:
    *(_WORD *)(a1 + 24) = 1;
    return 1LL;
  }
  v9 = a2;
  if ( a2 > 2 )
  {
    v9 = 2LL;
  }
  if ( (unsigned int)MiChargeCommit(&MiSystemPartition, (unsigned int)v9, 0) )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    CachedResidentAvailable = CurrentPrcb->CachedResidentAvailable;
    while ( v9 <= CachedResidentAvailable && CachedResidentAvailable != -1 )
    {
      v12 = CachedResidentAvailable;
      CachedResidentAvailable = _InterlockedCompareExchange(
                                  (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                                  CachedResidentAvailable - v9,
                                  CachedResidentAvailable);
      if ( v12 == CachedResidentAvailable )
      {
        goto LABEL_12;
      }
    }
    if ( !(unsigned int)MiChargePartitionResidentAvailable((__int64)&MiSystemPartition, v9, 0LL) )
    {
      MiReturnCommit((__int64)&MiSystemPartition, v9, 0);
      goto LABEL_22;
    }
LABEL_12:
    if ( byte_140E2DADA )
    {
      MiReplenishUltraPageTables((*(_DWORD *)(a3 + 8) >> 9) & 0x3F, a4);
    }
    v13 = 0LL;
    v14 = a4 & 8;
    v15 = a4 & 4;
    while ( (unsigned int)v13 < v9 )
    {
      v16 = *(_DWORD *)(a3 + 8);
      v17 = (v16 ^ (unsigned __int8)(_InterlockedExchangeAdd(*(volatile signed __int32 **)a3, 1u) ^ v16)) & 0xFFF3FFFF | 0x40000;
      if ( !v14 )
      {
        goto LABEL_34;
      }
      v20 = 28;
      if ( !v15 )
      {
        v20 = 12;
      }
      SlabPage = MiGetSlabPage((__int64)&MiSystemPartition, 7, v17, v20, 0LL, 0);
      if ( SlabPage == -1 )
      {
LABEL_34:
        SlabPage = MiGetPage((__int64)&MiSystemPartition, v17, (unsigned int)(v15 != 0) + 176);
        if ( SlabPage == -1 )
        {
          _InterlockedDecrement(&dword_140E34FA4);
          for ( ; (_DWORD)v13; *(_QWORD *)(a1 + 8 * v13 + 8) = -1LL )
          {
            v13 = (unsigned int)(v13 - 1);
            MiReleaseFreshPage(48LL * *(_QWORD *)(a1 + 8 * v13 + 8) - 0x220000000000LL);
          }
          MiReleaseNonPagedResources((__int64)&MiSystemPartition, v9);
          return 0LL;
        }
      }
      *(_QWORD *)(48 * SlabPage - 0x21FFFFFFFFF0LL) = 0LL;
      *(_QWORD *)(a1 + 8 * v13 + 8) = SlabPage;
      v13 = (unsigned int)(v13 + 1);
    }
    goto LABEL_19;
  }
LABEL_22:
  _InterlockedDecrement(&dword_140E34FA4);
  return 0LL;
}
