/*
 * XREFs of NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x140016280
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCleanupIrpContext @ 0x140005300 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleasePagingResourcePriv @ 0x14000B0E0 (NtfsReleasePagingResourcePriv.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsSetIrpContextVcb @ 0x140016250 (NtfsSetIrpContextVcb.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1400168C0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContextInternal @ 0x140018490 (NtfsInitializeIrpContextInternal.c)
 *     NtfsInitializeTopLevelIrp @ 0x1400188B0 (NtfsInitializeTopLevelIrp.c)
 *     __report_rangecheckfailure @ 0x140041C30 (__report_rangecheckfailure.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsGetNextFcbTableEntry @ 0x140178650 (NtfsGetNextFcbTableEntry.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x14017B010 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsReleaseFcbTable @ 0x140202220 (NtfsReleaseFcbTable.c)
 *     NtfsAcquireFcbTableShared @ 0x1402073C0 (NtfsAcquireFcbTableShared.c)
 *     NtfsCleanupFailedTransaction @ 0x140288E2C (NtfsCleanupFailedTransaction.c)
 */

void __fastcall NtfsFlushVolumeMultiThreadFcbWalkerWorker(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v2; // r15
  int j; // edi
  char v4; // r14
  _IRP *v5; // rbx
  __int64 v6; // rax
  char v7; // al
  char v8; // r14
  char v9; // cl
  __int64 v10; // rcx
  __int64 v11; // rcx
  int i; // r10d
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 NextFcbTableEntry; // rax
  int v16; // edx
  __int128 *v17; // rcx
  _QWORD *v18; // r8
  char v19; // al
  __int64 v20; // rbx
  int v21; // [rsp+6Ch] [rbp-3B4h]
  char v22; // [rsp+70h] [rbp-3B0h]
  char v23; // [rsp+71h] [rbp-3AFh]
  char v24; // [rsp+72h] [rbp-3AEh]
  __int64 v25; // [rsp+88h] [rbp-398h]
  _OWORD v26[2]; // [rsp+A0h] [rbp-380h] BYREF
  __int64 v27; // [rsp+C0h] [rbp-360h]
  _QWORD v28[82]; // [rsp+C8h] [rbp-358h] BYREF
  _QWORD v29[16]; // [rsp+358h] [rbp-C8h] BYREF
  __int128 v30; // [rsp+3D8h] [rbp-48h] BYREF

  v1 = a1;
  memset(v26, 0, sizeof(v26));
  v27 = 0LL;
  v2 = *(_QWORD *)a1;
  v21 = *(_DWORD *)(a1 + 100);
  memset(v28, 0, sizeof(v28));
  j = 16;
  v4 = 0;
  v24 = 0;
  v22 = 0;
  memset(v29, 0, sizeof(v29));
  v30 = 0LL;
  KeEnterCriticalRegion();
  v5 = *(_IRP **)(v1 + 152);
  memset(v28, 0, sizeof(v28));
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(v5) )
    WORD1(v28[0]) = 656;
  NtfsSetIrpContextVcb((__int64)v28, v2);
  v28[2] |= 0x40000000uLL;
  v6 = NtfsInitializeTopLevelIrp(v26, 0LL, v2);
  v25 = v6;
  while ( !v4 )
  {
    NtfsUpdateIrpContextWithTopLevel(v28, v6);
    v7 = 0;
    v23 = 0;
    v8 = 1;
    if ( !*(_DWORD *)(v1 + 96) )
    {
LABEL_15:
      while ( !v7 )
      {
        ExAcquireFastMutex((PFAST_MUTEX)(v1 + 40));
        if ( *(_BYTE *)(v1 + 32) )
        {
          v29[0] = v29[15];
          v29[15] = 0LL;
          LOBYTE(v30) = HIBYTE(v30);
          HIBYTE(v30) = 0;
          if ( v29[0] )
            v29[1] = 0LL;
        }
        else
        {
          NtfsAcquireFcbTableShared(v10, v2);
          for ( i = 0; i < 16; ++i )
          {
            if ( v8 )
            {
              NextFcbTableEntry = NtfsGetNextFcbTableEntry(v2, v1 + 24);
              v29[i] = NextFcbTableEntry;
              v8 = 0;
            }
            else if ( i )
            {
              v13 = NtfsGetNextFcbTableEntry(v2, v1 + 24);
              v29[i] = v13;
            }
            else
            {
              v29[0] = v29[15];
              v29[15] = 0LL;
              HIBYTE(v30) = 0;
              LOBYTE(v30) = 1;
            }
            v11 = i;
            v14 = v29[i];
            if ( !v14 )
            {
              *(_BYTE *)(v1 + 32) = 1;
              break;
            }
            if ( !*((_BYTE *)&v30 + i) )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v14 + 28));
              *((_BYTE *)&v30 + i) = 1;
            }
          }
          NtfsReleaseFcbTable(v11, v2);
        }
        ExReleaseFastMutex((PFAST_MUTEX)(v1 + 40));
        j = 0;
        v9 = BYTE1(v21);
        while ( 1 )
        {
          if ( j >= 15 )
          {
            v7 = v23;
            goto LABEL_15;
          }
          if ( *(_DWORD *)(v1 + 96) )
            goto LABEL_34;
          if ( !v29[j] )
            break;
          BYTE1(v21) = v9 & 0xFB | (4 * (*((_BYTE *)&v30 + j) & 1));
          NtfsFlushVolumeFlushSingleFcb((unsigned int)v28, *(_DWORD *)(v1 + 16), *(_QWORD *)(v1 + 8));
          v9 = BYTE1(v21);
          *((_BYTE *)&v30 + j++) = (v21 & 0x400) != 0;
        }
        v7 = 1;
        v23 = 1;
      }
      for ( j = 0; j < 16; ++j )
        v29[j] = 0LL;
    }
LABEL_34:
    v16 = 0;
    v17 = &v30;
    v18 = v29;
    while ( v16 < 16 )
    {
      if ( *(_BYTE *)v17 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(*v18 + 28LL));
        if ( (unsigned int)v16 >= 0x10 )
          _report_rangecheckfailure();
        *(_BYTE *)v17 = 0;
      }
      ++v16;
      ++v18;
      v17 = (__int128 *)((char *)v17 + 1);
    }
    v19 = BYTE1(v21);
    if ( (v21 & 0x2000) != 0 )
    {
      if ( j < 16 )
      {
        v20 = v29[j];
        NtfsReleasePagingResourcePriv((__int64)v17, v20);
        if ( v28[6] == v20 )
          v28[6] = 0LL;
        v19 = BYTE1(v21);
        if ( v28[7] == v20 )
          v28[7] = 0LL;
      }
      v19 &= ~0x20u;
      BYTE1(v21) = v19;
    }
    if ( (v19 & 0x10) != 0 )
    {
      if ( j < 16 )
      {
        NtfsReleaseFcbEx((__int64)v28, v29[j], 0);
        v19 = BYTE1(v21);
      }
      BYTE1(v21) = v19 & 0xEF;
    }
    NtfsCleanupIrpContext((__int64)v28, 1);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 20), 0xFFFFFFFF) == 1 )
      KeSetEvent((PRKEVENT)(v1 + 128), 0, 0);
    if ( v22 )
    {
      v1 = 0LL;
      v4 = 1;
      v24 = 1;
    }
    else
    {
      KeWaitForSingleObject((PVOID)(v1 + 104), Executive, 0, 0, 0LL);
      v22 = 1;
      v4 = v24;
    }
    v6 = v25;
  }
  KeLeaveCriticalRegion();
}
