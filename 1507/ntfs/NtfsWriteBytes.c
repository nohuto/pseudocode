/*
 * XREFs of NtfsWriteBytes @ 0x1C001FAF0
 * Callers:
 *     NtfsAllocateClustersPriv @ 0x1C00B6740 (NtfsAllocateClustersPriv.c)
 *     NtfsDeallocateClusters @ 0x1C00B8CAC (NtfsDeallocateClusters.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C00DCDE8 (NtfsCreateNonresidentWithValue.c)
 *     NtfsSetSparse @ 0x1C00E7B34 (NtfsSetSparse.c)
 *     NtfsExtendDataStream @ 0x1C00FE670 (NtfsExtendDataStream.c)
 *     NtfsChangeVolumeSize @ 0x1C0176E64 (NtfsChangeVolumeSize.c)
 * Callees:
 *     NtfsInitializeIoContext @ 0x1C00049E8 (NtfsInitializeIoContext.c)
 *     NtfsFreeIoContext @ 0x1C0004AF8 (NtfsFreeIoContext.c)
 *     NtfsNonCachedIo @ 0x1C0009D00 (NtfsNonCachedIo.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsBuildZeroMdl @ 0x1C0020038 (NtfsBuildZeroMdl.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 */

void __fastcall NtfsWriteBytes(__int64 a1, __int64 a2, __int64 a3, LARGE_INTEGER a4, char *Buffer, int a6, __int16 a7)
{
  char v9; // r13
  ULONG v10; // r15d
  __int64 v11; // rsi
  char v12; // r12
  PIRP v13; // rax
  PIRP v14; // rdi
  ULONG v15; // r14d
  __int64 v16; // rdx
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rax
  char *v20; // rcx
  char *v21; // r13
  struct _MDL *Mdl; // rax
  struct _MDL *v23; // rcx
  char v24; // [rsp+33h] [rbp-C5h]
  int v25; // [rsp+34h] [rbp-C4h]
  int v26; // [rsp+38h] [rbp-C0h]
  int v27; // [rsp+48h] [rbp-B0h]
  __int64 v28; // [rsp+58h] [rbp-A0h]
  _DWORD v29[34]; // [rsp+70h] [rbp-88h] BYREF
  LARGE_INTEGER StartingOffset; // [rsp+118h] [rbp+20h] BYREF

  StartingOffset = a4;
  v24 = *(_BYTE *)(a1 + 24);
  v9 = 0;
  v10 = a6;
  v25 = a6;
  v26 = 0;
  v11 = 0LL;
  v29[0] = 0;
  memset(&v29[2], 0, 0x48uLL);
  v12 = 0;
  v27 = *(_DWORD *)(a1 + 8) | 1;
  v28 = *(_QWORD *)(a1 + 168);
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_DWORD *)(a1 + 8) = v27 & 0x7FFFFFCF;
  NtfsInitializeIoContext(a1, (__int64)v29, 0);
  v13 = IoBuildAsynchronousFsdRequest(
          4u,
          *(PDEVICE_OBJECT *)(*(_QWORD *)(a2 + 232) + 8LL),
          Buffer,
          v10,
          &StartingOffset,
          0LL);
  v14 = v13;
  if ( !v13 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 799037LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 799037LL);
  }
  --*((_BYTE *)v13 + 67);
  *((_QWORD *)v13 + 23) -= 72LL;
  v20 = Buffer;
  if ( Buffer )
    goto LABEL_16;
  v11 = NtfsBuildZeroMdl(0LL, v10);
  if ( !v11 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 799064LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 799064LL);
  }
  *((_QWORD *)v14 + 14) = 0LL;
  v12 = 1;
  while ( 1 )
  {
    v20 = Buffer;
LABEL_16:
    if ( !v10 )
      break;
    v15 = v10;
    if ( v12 )
    {
      v15 = *(_DWORD *)(v11 + 40);
      if ( v10 < v15 )
        v15 = v10;
    }
    else
    {
      v21 = &v20[v25 - v10];
      while ( 1 )
      {
        Mdl = IoAllocateMdl(v21, v15, 0, 0, 0LL);
        v11 = (__int64)Mdl;
        if ( Mdl )
          break;
        v15 = (v15 >> 1) & 0x7FFFF000;
        if ( v15 <= 0x1000 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 799095LL);
          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 799095LL);
        }
      }
      MmProbeAndLockPages(Mdl, *((_BYTE *)v14 + 64), IoReadAccess);
      v9 = 1;
    }
    if ( !v12 )
      *((_QWORD *)v14 + 14) = &Buffer[v25 - v10];
    MmMdlPageContentsState(v11, 1LL);
    *((_QWORD *)v14 + 1) = v11;
    v16 = *((_QWORD *)v14 + 23);
    *(_QWORD *)(v16 + 40) = *(_QWORD *)(*(_QWORD *)(a2 + 232) + 8LL);
    *(_DWORD *)(v16 + 8) = v15;
    *(LARGE_INTEGER *)(v16 + 24) = StartingOffset;
    *(_BYTE *)(v16 + 2) |= a7;
    *(_BYTE *)(a1 + 24) = 4;
    v17 = v26;
    if ( (a7 & 0x100) != 0 )
    {
      v17 = v26 | 4;
      v26 |= 4u;
    }
    NtfsNonCachedIo(a1, v14, a3, StartingOffset.QuadPart, v15, v17);
    v18 = *((unsigned int *)v14 + 12);
    if ( (int)v18 < 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, v18, 799180LL);
      NtfsRaiseStatusInternal(a1, *((_DWORD *)v14 + 12), 0, 0, 799180LL);
    }
    v19 = v15;
    if ( *((_QWORD *)v14 + 7) != v15 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225705LL, 799184LL);
      NtfsRaiseStatusInternal(a1, -1073741591, 0, 0, 799184LL);
    }
    if ( !v12 )
    {
      MmUnlockPages(*((PMDL *)v14 + 1));
      v9 = 0;
      IoFreeMdl(*((PMDL *)v14 + 1));
      v19 = v15;
    }
    *((_QWORD *)v14 + 1) = 0LL;
    v10 -= v15;
    a6 = v10;
    StartingOffset.QuadPart += v19;
  }
  NtfsFreeIoContext(a1);
  *(_QWORD *)(a1 + 168) = v28;
  *(_DWORD *)(a1 + 8) |= v27 & 0x80000030;
  *(_BYTE *)(a1 + 24) = v24;
  if ( !v12 )
  {
    v23 = (struct _MDL *)*((_QWORD *)v14 + 1);
    if ( v23 )
    {
      if ( v9 )
        MmUnlockPages(v23);
      IoFreeMdl(*((PMDL *)v14 + 1));
    }
  }
  IoFreeIrp(v14);
  if ( v12 )
  {
    if ( (*(_BYTE *)(v11 + 10) & 5) == 1 )
      MmUnmapLockedPages(*(PVOID *)(v11 + 24), (PMDL)v11);
    IoFreeMdl((PMDL)v11);
  }
}
