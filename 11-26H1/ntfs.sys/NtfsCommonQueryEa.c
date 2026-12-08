/*
 * XREFs of NtfsCommonQueryEa
 * Callers:
 *     NtfsFsdDispatchSwitch
 *     NtfsFspDispatch
 * Callees:
 *     memset
 *     NtfsAcquireSharedFcb
 *     NtfsCleanupAttributeContext
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsLookupEasOnFile
 *     NtfsMapUserBuffer
 *     NtfsPrepareQueryEa
 *     NtfsQueryEaIndexSpecified
 *     NtfsQueryEaSimpleScan
 *     NtfsQueryEaUserEaList
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTelemetryEA
 *     NtfsTelemetryGuard
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall NtfsCommonQueryEa(__int64 a1, PIRP a2)
{
  PVOID PoolWithTag; // r12
  PFILE_OBJECT FileObject; // rsi
  __int64 FsContext; // rax
  __int64 FsContext2; // rsi
  __int64 v8; // r13
  int v9; // eax
  int v10; // edx
  int Ea; // edi
  __int64 EaLength; // rcx
  SIZE_T v13; // rdi
  UCHAR Flags; // al
  char v15; // al
  _OWORD *EaUserEaList; // rax
  IO_STATUS_BLOCK *p_IoStatus; // rdi
  PVOID v18; // rax
  unsigned int v19; // eax
  _OWORD *EaSimpleScan; // rax
  NTSTATUS Status; // eax
  unsigned int v22; // r8d
  KPROCESSOR_MODE RequestorMode; // al
  char v25; // [rsp+40h] [rbp-108h]
  char v26; // [rsp+41h] [rbp-107h]
  char v27; // [rsp+42h] [rbp-106h]
  unsigned int Length; // [rsp+48h] [rbp-100h]
  __int64 *v29; // [rsp+50h] [rbp-F8h] BYREF
  __int64 v30; // [rsp+58h] [rbp-F0h] BYREF
  PVOID Bcb; // [rsp+60h] [rbp-E8h] BYREF
  __int64 v32; // [rsp+68h] [rbp-E0h] BYREF
  PVOID v33; // [rsp+70h] [rbp-D8h]
  ULONG v34; // [rsp+78h] [rbp-D0h]
  __int64 v35; // [rsp+80h] [rbp-C8h]
  __int128 v36; // [rsp+88h] [rbp-C0h] BYREF
  volatile void *Destination; // [rsp+98h] [rbp-B0h]
  __int64 v38; // [rsp+A0h] [rbp-A8h]
  _QWORD v39[19]; // [rsp+B0h] [rbp-98h] BYREF
  __int64 v40; // [rsp+160h] [rbp+18h]
  char v41; // [rsp+160h] [rbp+18h]
  _IO_STACK_LOCATION *CurrentStackLocation; // [rsp+168h] [rbp+20h]
  char v43; // [rsp+168h] [rbp+20h]

  PoolWithTag = 0LL;
  v33 = 0LL;
  Destination = 0LL;
  v26 = 0;
  v30 = 0LL;
  Bcb = 0LL;
  memset(v39, 0, 0x58uLL);
  v25 = 0;
  v29 = 0LL;
  v32 = 0LL;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  FileObject = CurrentStackLocation->FileObject;
  FsContext = (__int64)FileObject->FsContext;
  v40 = FsContext;
  if ( FsContext )
  {
    FsContext2 = (__int64)FileObject->FsContext2;
    v38 = *(_QWORD *)(FsContext + 192);
    v8 = *(_QWORD *)(FsContext + 184);
    v35 = v8;
    v9 = *(_DWORD *)(v38 + 4);
    if ( (v9 & 1) == 0 && (!FsContext2 || *(_BYTE *)(FsContext2 + 88) != 4 || (v9 & 2) == 0) )
    {
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    }
    if ( FsContext2 )
    {
      v10 = *(unsigned __int8 *)(FsContext2 + 88);
    }
    else
    {
      v10 = 5;
    }
  }
  else
  {
    v38 = 0LL;
    FsContext2 = 0LL;
    v8 = 0LL;
    v35 = 0LL;
    v10 = 1;
  }
  Ea = NtfsPrepareQueryEa(FsContext2, v10);
  if ( Ea >= 0 )
  {
    NtfsAcquireSharedFcb((GUID *)a1, v8, v40, 0);
    if ( (*(_DWORD *)(v40 + 512) & 0x10000) != 0 )
    {
      Ea = -1073741202;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_50:
        if ( v25 )
        {
          NtfsCleanupAttributeContext(EaLength, v39);
        }
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        NtfsReleaseFcbEx(a1, v8, 0);
        if ( v26 )
        {
          ExFreePoolWithTag(PoolWithTag, 0);
        }
        if ( NtfsStatusDebugFlags
          && Ea
          && Ea != 294
          && (unsigned int)(Ea - 298) > 1
          && (unsigned int)Ea < 0xFFFFFFED
          && Ea != -1073741608
          && Ea != -1073741802
          && Ea != -1073741807
          && (unsigned int)(Ea + 2147483643) > 1
          && Ea != 259 )
        {
          NtfsStatusTraceAndDebugInternal(a1, Ea, 0xE021Du);
        }
        NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, Ea, a2 != 0LL, Ea >= 0);
        return (unsigned int)Ea;
      }
      v22 = 917806;
LABEL_30:
      NtfsStatusTraceAndDebugInternal(0LL, Ea, v22);
      goto LABEL_50;
    }
    if ( (*(_DWORD *)(v8 + 4) & 1) != 0 )
    {
      Ea = -1073741533;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_50;
      }
      v22 = 917816;
      goto LABEL_30;
    }
    v13 = CurrentStackLocation->Parameters.Read.Length;
    Length = v13;
    *(_QWORD *)&v36 = CurrentStackLocation->Parameters.QueryDirectory.FileName;
    EaLength = CurrentStackLocation->Parameters.Create.EaLength;
    v34 = CurrentStackLocation->Parameters.Create.EaLength;
    Flags = CurrentStackLocation->Flags;
    LOBYTE(EaLength) = Flags & 1;
    v27 = Flags & 1;
    v41 = (Flags & 2) != 0;
    v15 = Flags & 4;
    v43 = v15;
    if ( (_DWORD)v13 )
    {
      v18 = NtfsMapUserBuffer(a2, 16);
      PoolWithTag = v18;
      v33 = v18;
      if ( a2->RequestorMode )
      {
        Destination = v18;
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v13, 'EFtN');
        v33 = PoolWithTag;
        v26 = 1;
      }
      memset(PoolWithTag, 0, v13);
      v15 = v43;
      LOBYTE(EaLength) = v27;
    }
    if ( !(_QWORD)v36
      && *(_DWORD *)(FsContext2 + 36)
      && !v15
      && !(_BYTE)EaLength
      && (*(_DWORD *)(v8 + 4) & 0x20100) == 0
      && *(_WORD *)(v8 + 34) != *(_WORD *)(FsContext2 + 34) )
    {
      Ea = -1073741741;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_50;
      }
      v22 = 917876;
      goto LABEL_30;
    }
    v25 = 1;
    if ( !NtfsLookupEasOnFile(a1, v8, (__int64)v39, (__int64)&v29, &v30, &Bcb) )
    {
      v30 = 0LL;
      v32 = 0LL;
      v29 = &v32;
    }
    if ( (_QWORD)v36 )
    {
      EaUserEaList = (_OWORD *)NtfsQueryEaUserEaList(
                                 (__int64)&v36,
                                 v30,
                                 (__int64)v29,
                                 (__int64)PoolWithTag,
                                 v13,
                                 (unsigned int *)v36,
                                 v41);
    }
    else
    {
      if ( !v43 )
      {
        v19 = 0;
        if ( !v27 )
        {
          v19 = *(_DWORD *)(FsContext2 + 36);
        }
        EaSimpleScan = (_OWORD *)NtfsQueryEaSimpleScan(
                                   (__int64)&v36,
                                   FsContext2,
                                   v30,
                                   (__int64)v29,
                                   (__int64)PoolWithTag,
                                   v13,
                                   v41,
                                   v19);
        p_IoStatus = &a2->IoStatus;
        *(_OWORD *)&a2->IoStatus.Status = *EaSimpleScan;
        Status = a2->IoStatus.Status;
        if ( !Status || Status == STATUS_BUFFER_OVERFLOW )
        {
          *(_WORD *)(FsContext2 + 34) = *(_WORD *)(v8 + 34);
        }
        goto LABEL_15;
      }
      EaUserEaList = NtfsQueryEaIndexSpecified(&v36, FsContext2, v30, (__int64)v29, (__int64)PoolWithTag, v13, v34, v41);
    }
    p_IoStatus = &a2->IoStatus;
    *(_OWORD *)&a2->IoStatus.Status = *EaUserEaList;
LABEL_15:
    Ea = p_IoStatus->Status;
    EaLength = Length;
    if ( Length && Destination )
    {
      if ( a2->MdlAddress )
      {
        RequestorMode = 0;
      }
      else
      {
        RequestorMode = a2->RequestorMode;
      }
      if ( RequestorMode )
      {
        RtlCopyToUser(Destination, PoolWithTag, Length);
      }
      else
      {
        RtlCopyVolatileMemory(Destination, PoolWithTag, Length);
      }
    }
    if ( Ea >= 0 && NtfsTelemetryGuard(0x200u) )
    {
      NtfsTelemetryEA(v38, 0);
    }
    goto LABEL_50;
  }
  if ( NtfsStatusDebugFlags
    && (unsigned int)Ea < 0xFFFFFFED
    && Ea != -1073741802
    && Ea != -1073741807
    && (unsigned int)(Ea + 2147483643) > 1
    && Ea != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(a1, Ea, 0xE0117u);
  }
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, Ea, a2 != 0LL, Ea >= 0);
  return (unsigned int)Ea;
}
