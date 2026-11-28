/*
 * XREFs of NtfsWriteBytes @ 0x140159028
 * Callers:
 *     NtfsAllocateClustersPriv @ 0x140143940 (NtfsAllocateClustersPriv.c)
 *     NtfsDeallocateClusters @ 0x14014A5B0 (NtfsDeallocateClusters.c)
 *     NtfsExtendDataStream @ 0x140158CBC (NtfsExtendDataStream.c)
 *     NtfsCreateNonresidentWithValue @ 0x140224368 (NtfsCreateNonresidentWithValue.c)
 *     NtfsSetSparse @ 0x1402260F4 (NtfsSetSparse.c)
 *     NtfsChangeVolumeSize @ 0x140278B2C (NtfsChangeVolumeSize.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsFreeIoContext @ 0x140016D10 (NtfsFreeIoContext.c)
 *     NtfsInitializeIoContext @ 0x14001B920 (NtfsInitializeIoContext.c)
 *     NtfsBuildZeroMdl @ 0x140032594 (NtfsBuildZeroMdl.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1400360B4 (NtfsUserDataAccessExceptionFilter.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsNonCachedIo @ 0x1401595D0 (NtfsNonCachedIo.c)
 */

void __fastcall NtfsWriteBytes(__int64 a1, __int64 a2, int a3, LARGE_INTEGER a4, char *Buffer, int a6, __int16 a7)
{
  ULONG v9; // r15d
  PMDL v10; // rsi
  char v11; // r12
  char *v12; // r13
  PIRP v13; // rax
  __int64 v14; // rcx
  PIRP v15; // rdi
  unsigned int ByteCount; // r14d
  char *v17; // r13
  struct _MDL *Mdl; // rax
  ULONG v19; // eax
  __int64 v20; // rdx
  __int16 v21; // ax
  bool v22; // cf
  int v23; // eax
  signed int v24; // edx
  struct _MDL *v25; // rcx
  char v26; // [rsp+30h] [rbp-E8h]
  char v27; // [rsp+32h] [rbp-E6h]
  int v28; // [rsp+34h] [rbp-E4h]
  int v29; // [rsp+48h] [rbp-D0h]
  int v30; // [rsp+4Ch] [rbp-CCh]
  int v31; // [rsp+50h] [rbp-C8h]
  __int64 v32; // [rsp+70h] [rbp-A8h]
  _OWORD v33[9]; // [rsp+80h] [rbp-98h] BYREF
  LARGE_INTEGER StartingOffset; // [rsp+138h] [rbp+20h] BYREF

  StartingOffset = a4;
  v27 = *(_BYTE *)(a1 + 32);
  v26 = 0;
  v9 = a6;
  v29 = a6;
  v30 = a6;
  v28 = 0;
  v10 = 0LL;
  memset(v33, 0, 0x5CuLL);
  v11 = 0;
  v31 = *(_DWORD *)(a1 + 12) | 1;
  v32 = *(_QWORD *)(a1 + 208);
  *(_QWORD *)(a1 + 208) = 0LL;
  *(_DWORD *)(a1 + 12) = v31 & 0x7FFFFFCF;
  NtfsInitializeIoContext(a1, v33, 0);
  v12 = Buffer;
  v13 = IoBuildAsynchronousFsdRequest(
          4u,
          *(PDEVICE_OBJECT *)(*(_QWORD *)(a2 + 248) + 8LL),
          Buffer,
          v9,
          &StartingOffset,
          0LL);
  v15 = v13;
  if ( !v13 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0xC367Fu);
    NtfsRaiseStatusInternal(a1, 3221225626LL, 0LL, 0LL, 800383LL);
  }
  --*((_BYTE *)v13 + 67);
  *((_QWORD *)v13 + 23) -= 72LL;
  if ( !v12 )
  {
    v10 = NtfsBuildZeroMdl(v14, v9);
    if ( !v10 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0xC369Au);
      NtfsRaiseStatusInternal(a1, 3221225626LL, 0LL, 0LL, 800410LL);
    }
    *((_QWORD *)v15 + 14) = 0LL;
    v11 = 1;
  }
  while ( v9 )
  {
    ByteCount = v9;
    if ( v11 )
    {
      ByteCount = v10->ByteCount;
      if ( v9 < ByteCount )
        ByteCount = v9;
      v19 = v30 - v9;
    }
    else
    {
      v17 = &v12[v29 - v9];
      while ( 1 )
      {
        Mdl = IoAllocateMdl(v17, ByteCount, 0, 0, 0LL);
        v10 = Mdl;
        if ( Mdl )
          break;
        ByteCount = (ByteCount >> 1) & 0x7FFFF000;
        if ( ByteCount <= 0x1000 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0xC36B9u);
          NtfsRaiseStatusInternal(a1, 3221225626LL, 0LL, 0LL, 800441LL);
        }
      }
      MmProbeAndLockPages(Mdl, *((_BYTE *)v15 + 64), IoReadAccess);
      v26 = 1;
      v19 = v29 - v9;
      v12 = Buffer;
    }
    if ( !v11 )
      *((_QWORD *)v15 + 14) = &v12[v19];
    MmMdlPageContentsState(v10, 1LL);
    *((_QWORD *)v15 + 1) = v10;
    v20 = *((_QWORD *)v15 + 23);
    *(_QWORD *)(v20 + 40) = *(_QWORD *)(*(_QWORD *)(a2 + 248) + 8LL);
    *(_DWORD *)(v20 + 8) = ByteCount;
    *(LARGE_INTEGER *)(v20 + 24) = StartingOffset;
    v21 = a7;
    *(_BYTE *)(v20 + 2) |= a7;
    *(_BYTE *)(a1 + 32) = 4;
    v22 = (v21 & 0x100) != 0;
    v23 = v28;
    if ( v22 )
    {
      v23 = v28 | 4;
      v28 |= 4u;
    }
    NtfsNonCachedIo(a1, v15, a3, ByteCount, v23);
    v24 = *((_DWORD *)v15 + 12);
    if ( v24 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v24 < 0xFFFFFFED
        && v24 != -1073741802
        && v24 != -1073741807
        && (unsigned int)(v24 + 2147483643) > 1
        && v24 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v24, 0xC370Au);
      }
      NtfsRaiseStatusInternal(a1, *((unsigned int *)v15 + 12), 0LL, 0LL, 800522LL);
    }
    if ( *((_QWORD *)v15 + 7) != ByteCount )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000E9, 0xC370Eu);
      NtfsRaiseStatusInternal(a1, 3221225705LL, 0LL, 0LL, 800526LL);
    }
    if ( !v11 )
    {
      MmUnlockPages(*((PMDL *)v15 + 1));
      v26 = 0;
      IoFreeMdl(*((PMDL *)v15 + 1));
    }
    *((_QWORD *)v15 + 1) = 0LL;
    v9 -= ByteCount;
    a6 = v9;
    StartingOffset.QuadPart += ByteCount;
    v12 = Buffer;
  }
  NtfsFreeIoContext(a1);
  *(_QWORD *)(a1 + 208) = v32;
  *(_DWORD *)(a1 + 12) |= v31 & 0x80000030;
  *(_BYTE *)(a1 + 32) = v27;
  if ( !v11 )
  {
    v25 = (struct _MDL *)*((_QWORD *)v15 + 1);
    if ( v25 )
    {
      if ( v26 )
        MmUnlockPages(v25);
      IoFreeMdl(*((PMDL *)v15 + 1));
    }
  }
  IoFreeIrp(v15);
  if ( v11 )
  {
    if ( (v10->MdlFlags & 5) == 1 )
      MmUnmapLockedPages(v10->MappedSystemVa, v10);
    IoFreeMdl(v10);
  }
}
