/*
 * XREFs of MiFreeLargeZeroPages
 * Callers:
 *     MiAllocateFastAwePages
 *     MiAllocateFastLargePagesForMdl
 *     MiAllocateLargeProcessPagesFromCache
 *     MiCleanupPageTablePages
 *     MiCommitVadGetCharges
 *     MiCreateLargePfnList
 *     MiCreatePagingFileCleanup
 *     MiFreeCacheSlice
 *     MiPfnRangeIsZero
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiCanPfnOriginalPteBeLost
 *     MiInsertPageInFreeOrZeroedList
 *     MiInsertPossiblyBadPage
 *     MiReleaseFreshPage
 *     MiSetPfnShareCount
 *     MiSimpleUnlinkPageEx
 *     MiUpdateLargePageBitMap
 */

__int64 __fastcall MiFreeLargeZeroPages(__int64 a1, __int64 a2, int a3)
{
  char v3; // al
  __int64 v4; // rsi
  BOOL v5; // r14d
  __int64 v6; // rbp
  __int64 *v7; // r12
  __int64 v8; // rcx
  __int64 v10; // rdi
  __int64 v11; // rbx
  ULONG_PTR v12; // r15
  int v13; // edx
  unsigned __int8 v14; // di
  __int64 v15; // rax
  unsigned int v16; // edx
  int v17; // r10d
  unsigned __int8 CurrentIrql; // [rsp+20h] [rbp-58h]
  unsigned __int64 v19; // [rsp+28h] [rbp-50h]
  __int64 v21; // [rsp+88h] [rbp+10h]
  char v22; // [rsp+90h] [rbp+18h]
  _KSCHEDULING_GROUP_POLICY v23; // [rsp+98h] [rbp+20h] BYREF

  v21 = a2;
  v3 = 6;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    v3 = 2;
  }
  v22 = v3;
  v4 = 0LL;
  v5 = a3 != 0;
  v6 = 0LL;
  do
  {
    v7 = (__int64 *)(a2 + 8 * ((unsigned int)v6 + 2 * v6));
    v8 = *v7;
    if ( *v7 != 0x3FFFFFFFFFLL )
    {
      do
      {
        v10 = 48 * v8;
        v11 = 48 * v8 - 0x220000000000LL;
        MiSimpleUnlinkPageEx((__int64)v7, v8);
        MiSetPfnShareCount(v11, 1LL);
        if ( (_DWORD)v6 == 3 )
        {
          MiReleaseFreshPage(v11);
          v15 = 1LL;
        }
        else
        {
          v19 = MiPageSizes[v6];
          v12 = v10 / 48;
          MiUpdateLargePageBitMap(a1, v10 / 48, v19, v22);
          if ( CurrentIrql == 2 )
          {
            v14 = 2;
            v23.Value = 0;
            while ( _interlockedbittestandset64((volatile signed __int32 *)(v11 + 24), 0x3FuLL) )
            {
              do
              {
                KeYieldProcessorEx(&v23);
              }
              while ( *(__int64 *)(v11 + 24) < 0 );
            }
          }
          else
          {
            v14 = KeGetCurrentIrql();
            if ( v14 != 2 )
            {
              __writecr8(2uLL);
            }
            if ( KiIrqlFlags )
            {
              LOBYTE(v13) = 2;
              KiRaiseIrqlProcessIrqlFlags(v14, v13);
            }
            v23.Value = 0;
            while ( _interlockedbittestandset64((volatile signed __int32 *)(v11 + 24), 0x3FuLL) )
            {
              do
              {
                KeYieldProcessorEx(&v23);
              }
              while ( *(__int64 *)(v11 + 24) < 0 );
            }
          }
          if ( (*(_BYTE *)(v11 + 34) & 0x10) != 0 )
          {
            v17 = *(_DWORD *)(v11 + 32);
            if ( (v17 & 0x80000) != 0
              && MiCanPfnOriginalPteBeLost(v11)
              && (v17 & 0x100000) == 0
              && (*(_DWORD *)(v11 + 16) & 8LL) != 0 )
            {
              *(_QWORD *)(v11 + 16) &= ~8uLL;
            }
            *(_DWORD *)(v11 + 32) = v17 & 0xFFEFFFFF;
          }
          v16 = v5 + 1;
          *(_QWORD *)(v11 + 24) &= 0xC000000000000000uLL;
          *(_DWORD *)(v11 + 32) &= 0xFFFF0000;
          if ( (*(_QWORD *)(v11 + 40) & 0x20000000000LL) != 0 )
          {
            _InterlockedAnd64((volatile signed __int64 *)(v11 + 24), 0x7FFFFFFFFFFFFFFFuLL);
            MiInsertPossiblyBadPage(v12, v16);
          }
          else
          {
            MiInsertPageInFreeOrZeroedList(v12, v16);
            _InterlockedAnd64((volatile signed __int64 *)(v11 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          }
          if ( v14 < 2u )
          {
            if ( KiIrqlFlags )
            {
              KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v14);
            }
            __writecr8(v14);
          }
          v15 = v19;
        }
        v8 = *v7;
        v4 += v15;
      }
      while ( *v7 != 0x3FFFFFFFFFLL );
      a2 = v21;
    }
    v6 = (unsigned int)(v6 + 1);
  }
  while ( (unsigned int)v6 < 4 );
  return v4;
}
