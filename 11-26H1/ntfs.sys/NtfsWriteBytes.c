/*
 * XREFs of NtfsWriteBytes
 * Callers:
 *     NtfsAllocateClustersPriv
 *     NtfsChangeVolumeSize
 *     NtfsCreateNonresidentWithValue
 *     NtfsDeallocateClusters
 *     NtfsExtendDataStream
 *     NtfsSetSparse
 * Callees:
 *     memset
 *     NtfsBuildZeroMdl
 *     NtfsFreeIoContext
 *     NtfsInitializeIoContext
 *     NtfsNonCachedIo
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUserDataAccessExceptionFilter
 */

void __fastcall NtfsWriteBytes(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        LARGE_INTEGER a4,
        char *Buffer,
        int a6,
        __int16 a7)
{
  unsigned int v9; // r15d
  _MDL *v10; // rsi
  char v11; // r12
  char *v12; // r13
  PIRP v13; // rax
  __int64 v14; // rcx
  _IRP *v15; // rdi
  ULONG ByteCount; // r14d
  char *v17; // r13
  _MDL *Mdl; // rax
  unsigned int v19; // eax
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  __int16 v21; // ax
  bool v22; // cf
  int v23; // eax
  signed int Status; // edx
  _MDL *MdlAddress; // rcx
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
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0xC367Fu);
    }
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 800383LL);
  }
  --v13->CurrentLocation;
  --v13->Tail.Overlay.CurrentStackLocation;
  if ( !v12 )
  {
    v10 = NtfsBuildZeroMdl(v14, v9);
    if ( !v10 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0xC369Au);
      }
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 800410LL);
    }
    v15->UserBuffer = 0LL;
    v11 = 1;
  }
  while ( v9 )
  {
    ByteCount = v9;
    if ( v11 )
    {
      ByteCount = v10->ByteCount;
      if ( v9 < ByteCount )
      {
        ByteCount = v9;
      }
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
        {
          break;
        }
        ByteCount = (ByteCount >> 1) & 0x7FFFF000;
        if ( ByteCount <= 0x1000 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0xC36B9u);
          }
          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 800441LL);
        }
      }
      MmProbeAndLockPages(Mdl, v15->RequestorMode, IoReadAccess);
      v26 = 1;
      v19 = v29 - v9;
      v12 = Buffer;
    }
    if ( !v11 )
    {
      v15->UserBuffer = &v12[v19];
    }
    MmMdlPageContentsState(v10, MmMdlPageContentsInvariant);
    v15->MdlAddress = v10;
    CurrentStackLocation = v15->Tail.Overlay.CurrentStackLocation;
    CurrentStackLocation->DeviceObject = *(PDEVICE_OBJECT *)(*(_QWORD *)(a2 + 248) + 8LL);
    CurrentStackLocation->Parameters.Read.Length = ByteCount;
    CurrentStackLocation->Parameters.Read.ByteOffset = StartingOffset;
    v21 = a7;
    CurrentStackLocation->Flags |= a7;
    *(_BYTE *)(a1 + 32) = 4;
    v22 = (v21 & 0x100) != 0;
    v23 = v28;
    if ( v22 )
    {
      v23 = v28 | 4;
      v28 |= 4u;
    }
    NtfsNonCachedIo(a1, v15, a3, StartingOffset, ByteCount, v23);
    Status = v15->IoStatus.Status;
    if ( Status < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)Status < 0xFFFFFFED
        && Status != -1073741802
        && Status != -1073741807
        && (unsigned int)(Status + 2147483643) > 1
        && Status != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, Status, 0xC370Au);
      }
      NtfsRaiseStatusInternal(a1, v15->IoStatus.Status, 0, 0, 800522LL);
    }
    if ( v15->IoStatus.Information != ByteCount )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000E9, 0xC370Eu);
      }
      NtfsRaiseStatusInternal(a1, -1073741591, 0, 0, 800526LL);
    }
    if ( !v11 )
    {
      MmUnlockPages(v15->MdlAddress);
      v26 = 0;
      IoFreeMdl(v15->MdlAddress);
    }
    v15->MdlAddress = 0LL;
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
    MdlAddress = v15->MdlAddress;
    if ( MdlAddress )
    {
      if ( v26 )
      {
        MmUnlockPages(MdlAddress);
      }
      IoFreeMdl(v15->MdlAddress);
    }
  }
  IoFreeIrp(v15);
  if ( v11 )
  {
    if ( (v10->MdlFlags & 5) == 1 )
    {
      MmUnmapLockedPages(v10->MappedSystemVa, v10);
    }
    IoFreeMdl(v10);
  }
}
