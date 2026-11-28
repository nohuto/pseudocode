/*
 * XREFs of NtfsRepairDeleteIndexEntryByName @ 0x1400EF214
 * Callers:
 *     NtfsRepairClearInUse @ 0x1400EED4C (NtfsRepairClearInUse.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x14017C260 (NtfsProcessRepairVerbIndexEntry.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x14000C9C0 (ClearFlagInterlocked.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     SetFlagInterlocked @ 0x140015190 (SetFlagInterlocked.c)
 *     NtfsGetNextChildLcb @ 0x1400313A0 (NtfsGetNextChildLcb.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memcmp @ 0x14005AB60 (memcmp.c)
 *     NtfsTryOpenFcb @ 0x14014D9D0 (NtfsTryOpenFcb.c)
 *     NtfsDeleteIndexEntry @ 0x140152450 (NtfsDeleteIndexEntry.c)
 *     NtfsCreateScb @ 0x14015F330 (NtfsCreateScb.c)
 *     NtfsTeardownStructures @ 0x14017D030 (NtfsTeardownStructures.c)
 *     NtfsRemovePrefix @ 0x14017FCA0 (NtfsRemovePrefix.c)
 *     NtfsRemoveHashEntry @ 0x140200CC0 (NtfsRemoveHashEntry.c)
 *     NtfsRepairLogAddMsg @ 0x14021B6A0 (NtfsRepairLogAddMsg.c)
 */

char __fastcall NtfsRepairDeleteIndexEntryByName(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3,
        unsigned __int8 *a4,
        _QWORD *a5,
        __int64 a6)
{
  _QWORD *v7; // rdi
  __int64 Scb; // rsi
  char v10; // r13
  char *v11; // r15
  __int64 v12; // rcx
  __int64 v13; // rcx
  _QWORD *NextChildLcb; // rax
  unsigned int *v15; // rbx
  size_t v16; // r8
  __int64 v17; // rbx
  char *PoolWithTag; // rax
  size_t v19; // rbx
  char v21; // [rsp+40h] [rbp-48h] BYREF
  __int16 v22; // [rsp+41h] [rbp-47h] BYREF
  __int64 v23; // [rsp+48h] [rbp-40h]
  __int64 v24; // [rsp+50h] [rbp-38h]
  char *v25; // [rsp+58h] [rbp-30h]

  v7 = a2;
  v23 = 0LL;
  Scb = 0LL;
  v24 = 0LL;
  v10 = 0;
  v22 = 0;
  v21 = 0;
  v11 = 0LL;
  v25 = 0LL;
  if ( a2 )
  {
    Scb = a2[3];
    v24 = Scb;
  }
  else
  {
    if ( (int)NtfsTryOpenFcb(a1, *a3) < 0 )
      goto LABEL_26;
    Scb = NtfsCreateScb(a1, v23, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
    v24 = Scb;
  }
  NtfsAcquireExclusiveScbEx(a1, Scb, 0);
  v10 = 1;
  HIBYTE(v22) = 1;
  NtfsDeleteIndexEntry(a1, Scb, (int)a4, (__int64)a5, 0, (__int64)&v22);
  if ( !v7 )
  {
    FsRtlAcquireHeaderMutex(Scb + 120, Scb + 160);
    while ( 1 )
    {
      NextChildLcb = NtfsGetNextChildLcb(v13, (_WORD *)Scb, v7);
      v7 = NextChildLcb;
      if ( !NextChildLcb )
        break;
      v15 = (unsigned int *)NextChildLcb + 1;
      if ( (*((_DWORD *)NextChildLcb + 1) & 2) == 0 && NextChildLcb[3] == Scb )
      {
        v16 = *((unsigned __int16 *)NextChildLcb + 36);
        if ( v16 == 2LL * a4[64] )
        {
          v13 = NextChildLcb[24];
          if ( *(_BYTE *)(v13 + 65) == a4[65] && !memcmp(a4 + 66, (const void *)NextChildLcb[10], v16) )
          {
            NtfsRemovePrefix(v13, v7);
            if ( (*v15 & 0x20) != 0 )
            {
              NtfsRemoveHashEntry(a1, *(_QWORD *)(v7[6] + 96LL) + 4968LL, *((unsigned int *)v7 + 46), v7);
              *((_DWORD *)v7 + 46) = 0;
              ClearFlagInterlocked(v15, 32);
            }
            SetFlagInterlocked(v15, 2u);
            *((_DWORD *)v7 + 45) = 0;
            *((_DWORD *)v7 + 39) = 0;
            break;
          }
        }
      }
    }
    FsRtlReleaseHeaderMutex(Scb + 120, Scb + 160);
    v7 = 0LL;
  }
  if ( (_BYTE)v22 )
  {
    if ( a6 )
    {
      v17 = a4[64];
      *(_DWORD *)(a6 + 12) |= 1u;
      PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 2LL * (unsigned int)(v17 + 1), 0x4846744Eu);
      v11 = PoolWithTag;
      v25 = PoolWithTag;
      if ( PoolWithTag )
      {
        v19 = 2 * v17;
        memmove(PoolWithTag, a4 + 66, v19);
        *(_WORD *)&v11[v19] = 0;
        *(_QWORD *)(a6 + 96) |= 0x100uLL;
        NtfsRepairLogAddMsg(a6, 26065LL, L"%I64x%I64x%ls", *a5, *(_QWORD *)(*(_QWORD *)(Scb + 184) + 8LL), v11);
      }
    }
  }
  if ( v7 )
  {
    NtfsRemovePrefix(v12, v7);
    if ( (*((_DWORD *)v7 + 1) & 0x20) != 0 )
    {
      NtfsRemoveHashEntry(a1, *(_QWORD *)(v7[6] + 96LL) + 4968LL, *((unsigned int *)v7 + 46), v7);
      *((_DWORD *)v7 + 46) = 0;
      ClearFlagInterlocked((unsigned int *)v7 + 1, 32);
    }
    SetFlagInterlocked((unsigned int *)v7 + 1, 2u);
    *((_DWORD *)v7 + 45) = 0;
    *((_DWORD *)v7 + 39) = 0;
  }
LABEL_26:
  if ( v11 )
    ExFreePoolWithTag(v11, 0);
  if ( v10 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(Scb + 184), 0);
  if ( v23 )
  {
    ExAcquirePushLockSharedEx(*(_QWORD *)(v23 + 96) + 656LL, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(v23 + 28));
    ExReleasePushLockEx(*(_QWORD *)(v23 + 96) + 656LL, 0LL);
    NtfsTeardownStructures(a1, v23, (__int64)&v21);
    if ( !v21 )
      NtfsReleaseFcbEx(a1, v23, 0);
  }
  return v22;
}
