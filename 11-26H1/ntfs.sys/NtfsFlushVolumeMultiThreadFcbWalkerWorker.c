/*
 * XREFs of NtfsFlushVolumeMultiThreadFcbWalkerWorker
 * Callers:
 *     <none>
 * Callees:
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     memset
 *     NtfsAcquireFcbTableShared
 *     NtfsCleanupFailedTransaction
 *     NtfsCleanupIrpContext
 *     NtfsFlushVolumeFlushSingleFcb
 *     NtfsGetNextFcbTableEntry
 *     NtfsInitializeIrpContextInternal
 *     NtfsInitializeTopLevelIrp
 *     NtfsReleaseFcbEx
 *     NtfsReleaseFcbTable
 *     NtfsReleasePagingResourcePriv
 *     NtfsSetIrpContextVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateIrpContextWithTopLevel
 */

void __fastcall NtfsFlushVolumeMultiThreadFcbWalkerWorker(__int64 a1)
{
  __int64 v1; // rsi
  GUID *v2; // r15
  int j; // edi
  char v4; // r14
  _IRP *v5; // rbx
  GUID *v6; // rax
  char v7; // al
  char v8; // r14
  char v9; // cl
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rcx
  int i; // r10d
  unsigned __int64 v14; // rax
  __int64 v15; // rax
  unsigned __int64 NextFcbTableEntry; // rax
  int v17; // edx
  __int128 *v18; // rcx
  _QWORD *v19; // r8
  char v20; // al
  __int64 v21; // rbx
  int v22; // [rsp+6Ch] [rbp-3B4h] BYREF
  char v23; // [rsp+70h] [rbp-3B0h]
  char v24; // [rsp+71h] [rbp-3AFh]
  char v25; // [rsp+72h] [rbp-3AEh]
  int v26; // [rsp+74h] [rbp-3ACh]
  char v27; // [rsp+78h] [rbp-3A8h]
  __int64 v28; // [rsp+80h] [rbp-3A0h]
  GUID *v29[3]; // [rsp+88h] [rbp-398h] BYREF
  _OWORD v30[2]; // [rsp+A0h] [rbp-380h] BYREF
  __int64 v31; // [rsp+C0h] [rbp-360h]
  _QWORD v32[82]; // [rsp+C8h] [rbp-358h] BYREF
  _QWORD v33[16]; // [rsp+358h] [rbp-C8h] BYREF
  __int128 v34; // [rsp+3D8h] [rbp-48h] BYREF

  v1 = a1;
  v28 = a1;
  memset(v30, 0, sizeof(v30));
  v31 = 0LL;
  v2 = *(GUID **)a1;
  v29[2] = *(GUID **)a1;
  v22 = *(_DWORD *)(a1 + 100);
  memset(v32, 0, sizeof(v32));
  v29[1] = (GUID *)v32;
  j = 16;
  v26 = 16;
  v4 = 0;
  v25 = 0;
  v23 = 0;
  memset(v33, 0, sizeof(v33));
  v34 = 0LL;
  KeEnterCriticalRegion();
  v5 = *(_IRP **)(v1 + 152);
  v29[0] = (GUID *)v32;
  memset(v32, 0, sizeof(v32));
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(v5, 1, 0, v29) )
  {
    HIWORD(v29[0]->Data1) = 656;
  }
  NtfsSetIrpContextVcb((__int64)v32, (__int64)v2);
  v32[2] |= 0x40000000uLL;
  v6 = (GUID *)NtfsInitializeTopLevelIrp((__int64)v30, 0, (__int64)v2);
  v29[0] = v6;
  while ( !v4 )
  {
    NtfsUpdateIrpContextWithTopLevel((__int64)v32, (__int64)v6);
    v7 = 0;
    v24 = 0;
    v8 = 1;
    v27 = 1;
    if ( !*(_DWORD *)(v1 + 96) )
    {
LABEL_15:
      while ( !v7 )
      {
        ExAcquireFastMutex((PFAST_MUTEX)(v1 + 40));
        if ( *(_BYTE *)(v1 + 32) )
        {
          v33[0] = v33[15];
          v33[15] = 0LL;
          LOBYTE(v34) = HIBYTE(v34);
          HIBYTE(v34) = 0;
          if ( v33[0] )
          {
            v33[1] = 0LL;
          }
        }
        else
        {
          NtfsAcquireFcbTableShared(v11, (__int64)v2);
          for ( i = 0; ; ++i )
          {
            v26 = i;
            if ( i >= 16 )
            {
              break;
            }
            if ( v8 )
            {
              NextFcbTableEntry = NtfsGetNextFcbTableEntry((__int64)v2, (_IO_STATUS_BLOCK *)(v1 + 24));
              v33[i] = NextFcbTableEntry;
              v8 = 0;
              v27 = 0;
            }
            else if ( i )
            {
              v14 = NtfsGetNextFcbTableEntry((__int64)v2, (_IO_STATUS_BLOCK *)(v1 + 24));
              v33[i] = v14;
            }
            else
            {
              v33[0] = v33[15];
              v33[15] = 0LL;
              HIBYTE(v34) = 0;
              LOBYTE(v34) = 1;
            }
            v12 = i;
            v15 = v33[i];
            if ( !v15 )
            {
              *(_BYTE *)(v1 + 32) = 1;
              break;
            }
            if ( !*((_BYTE *)&v34 + i) )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v15 + 28));
              *((_BYTE *)&v34 + i) = 1;
            }
          }
          NtfsReleaseFcbTable(v12, (__int64)v2);
        }
        ExReleaseFastMutex((PFAST_MUTEX)(v1 + 40));
        j = 0;
        v26 = 0;
        v9 = BYTE1(v22);
        while ( 1 )
        {
          if ( j >= 15 )
          {
            v7 = v24;
            goto LABEL_15;
          }
          if ( *(_DWORD *)(v1 + 96) )
          {
            goto LABEL_34;
          }
          v10 = v33[j];
          if ( !v10 )
          {
            break;
          }
          BYTE1(v22) = v9 & 0xFB | (4 * (*((_BYTE *)&v34 + j) & 1));
          NtfsFlushVolumeFlushSingleFcb(
            (__int64)v32,
            (__int64)v2,
            v10,
            (__int64)&v22,
            *(_DWORD *)(v1 + 16),
            *(volatile signed __int32 **)(v1 + 8));
          v9 = BYTE1(v22);
          *((_BYTE *)&v34 + j++) = (v22 & 0x400) != 0;
          v26 = j;
        }
        v7 = 1;
        v24 = 1;
      }
      for ( j = 0; ; ++j )
      {
        v26 = j;
        if ( j >= 16 )
        {
          break;
        }
        v33[j] = 0LL;
      }
    }
LABEL_34:
    v17 = 0;
    v18 = &v34;
    v19 = v33;
    while ( v17 < 16 )
    {
      if ( *(_BYTE *)v18 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(*v19 + 28LL));
        if ( (unsigned int)v17 >= 0x10 )
        {
          _report_rangecheckfailure();
        }
        *(_BYTE *)v18 = 0;
      }
      ++v17;
      ++v19;
      v18 = (__int128 *)((char *)v18 + 1);
    }
    v20 = BYTE1(v22);
    if ( (v22 & 0x2000) != 0 )
    {
      if ( j < 16 )
      {
        v21 = v33[j];
        NtfsReleasePagingResourcePriv((__int64)v18, v21);
        if ( v32[6] == v21 )
        {
          v32[6] = 0LL;
        }
        v20 = BYTE1(v22);
        if ( v32[7] == v21 )
        {
          v32[7] = 0LL;
        }
      }
      v20 &= ~0x20u;
      BYTE1(v22) = v20;
    }
    if ( (v20 & 0x10) != 0 )
    {
      if ( j < 16 )
      {
        NtfsReleaseFcbEx((__int64)v32, v33[j], 0);
        v20 = BYTE1(v22);
      }
      BYTE1(v22) = v20 & 0xEF;
    }
    NtfsCleanupIrpContext((__int64)v32, 1);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 20), 0xFFFFFFFF) == 1 )
    {
      KeSetEvent((PRKEVENT)(v1 + 128), 0, 0);
    }
    if ( v23 )
    {
      v1 = 0LL;
      v28 = 0LL;
      v4 = 1;
      v25 = 1;
    }
    else
    {
      KeWaitForSingleObject((PVOID)(v1 + 104), Executive, 0, 0, 0LL);
      v23 = 1;
      v4 = v25;
    }
    v6 = v29[0];
  }
  KeLeaveCriticalRegion();
}
