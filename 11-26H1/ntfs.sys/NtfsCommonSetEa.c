/*
 * XREFs of NtfsCommonSetEa
 * Callers:
 *     NtfsFsdDispatchSwitch
 *     NtfsFspDispatch
 * Callees:
 *     Feature_1951382843__private_IsEnabledDeviceUsageNoInline
 *     Feature_3479162170__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     memset
 *     NtfsAcquireFcbWithPaging
 *     NtfsBuildEaList
 *     NtfsCleanupAttributeContext
 *     NtfsCleanupTransaction
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsLookupInFileRecord
 *     NtfsMapExistingEas
 *     NtfsMapUserBuffer
 *     NtfsPostRequest
 *     NtfsRaiseStatusInternal
 *     NtfsReplaceFileEas
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTelemetryEA
 *     NtfsTelemetryGuard
 *     NtfsUpdateFileTimestampsForChange
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall NtfsCommonSetEa(__int64 a1, PIRP Irp)
{
  unsigned __int16 *v4; // r14
  _IO_STACK_LOCATION *CurrentStackLocation; // r12
  int v6; // eax
  __int64 v7; // rax
  unsigned int v8; // edi
  unsigned int v9; // r8d
  unsigned int v10; // eax
  unsigned int v11; // r8d
  __int64 v12; // rdi
  _DWORD *Pointer; // r13
  SIZE_T Length; // r12
  unsigned int v15; // r8d
  _FILE_FULL_EA_INFORMATION *v16; // rdi
  PVOID PoolWithTag; // rcx
  KPROCESSOR_MODE RequestorMode; // al
  NTSTATUS v19; // eax
  unsigned int v20; // r8d
  char v21; // cl
  unsigned int v22; // edi
  PVOID v23; // r14
  PFILE_FULL_EA_INFORMATION v24; // r14
  __int64 NextEntryOffset; // r12
  unsigned int v26; // eax
  __int64 v27; // r14
  unsigned int v28; // r8d
  PVOID v29; // rcx
  NTSTATUS v31; // [rsp+50h] [rbp-108h]
  __int64 v32; // [rsp+58h] [rbp-100h] BYREF
  SIZE_T NumberOfBytes; // [rsp+60h] [rbp-F8h] BYREF
  PFILE_FULL_EA_INFORMATION EaBuffer; // [rsp+68h] [rbp-F0h]
  PVOID Bcb; // [rsp+70h] [rbp-E8h] BYREF
  unsigned int v36; // [rsp+78h] [rbp-E0h]
  __int64 v37; // [rsp+80h] [rbp-D8h] BYREF
  PVOID P; // [rsp+88h] [rbp-D0h]
  PFILE_FULL_EA_INFORMATION v39; // [rsp+90h] [rbp-C8h]
  PVOID v40; // [rsp+98h] [rbp-C0h]
  __int64 v41; // [rsp+A0h] [rbp-B8h] BYREF
  __int64 v42; // [rsp+A8h] [rbp-B0h] BYREF
  _IO_STACK_LOCATION *v43; // [rsp+B0h] [rbp-A8h]
  PIRP v44; // [rsp+B8h] [rbp-A0h]
  _QWORD v45[19]; // [rsp+C0h] [rbp-98h] BYREF
  PIRP ErrorOffset; // [rsp+168h] [rbp+10h] BYREF
  _IO_STATUS_BLOCK v47; // [rsp+170h] [rbp+18h] BYREF

  ErrorOffset = Irp;
  v44 = Irp;
  v41 = 0LL;
  v47.Pointer = 0LL;
  v37 = 0LL;
  v42 = 0LL;
  v4 = 0LL;
  P = 0LL;
  LODWORD(v47.Information) = 0;
  v32 = 0LL;
  NumberOfBytes = 0LL;
  Bcb = 0LL;
  memset(v45, 0, 0x58uLL);
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  v43 = CurrentStackLocation;
  v6 = NtfsDecodeFileObject(a1, CurrentStackLocation->FileObject, &v41, &v47, &v37, &v42, 1);
  Irp->IoStatus.Information = 0LL;
  Irp->IoStatus.Status = 0;
  if ( v42 && (*(_DWORD *)(v42 + 4) & 2) != 0 && (unsigned int)(v6 - 2) <= 1 )
  {
    v7 = *(_QWORD *)(v42 + 80);
    if ( v7 && *(_QWORD *)(v7 + 56) )
    {
      v8 = -1073741745;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000004F, 0xE0288u);
      }
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_11;
      }
      v9 = 918158;
LABEL_10:
      NtfsStatusTraceAndDebugInternal(a1, v8, v9);
LABEL_11:
      NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, v8, Irp != 0LL, 0);
      return v8;
    }
    if ( (*(_DWORD *)(v41 + 4) & 0x2000000) != 0 )
    {
      v8 = -1073741662;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0xE0298u);
      }
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_11;
      }
      v9 = 918169;
      goto LABEL_10;
    }
    if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
    {
      v10 = NtfsPostRequest((char *)a1, Irp, 1, 0);
      v8 = v10;
      if ( NtfsStatusDebugFlags
        && v10
        && v10 != 294
        && v10 - 298 > 1
        && v10 < 0xFFFFFFED
        && v10 != -1073741802
        && v10 + 2147483643 > 1
        && v10 != -1073741807
        && v10 != 259
        && v10 != -1073741608 )
      {
        v11 = 918180;
LABEL_116:
        NtfsStatusTraceAndDebugInternal(0LL, v8, v11);
        return v8;
      }
      return v8;
    }
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    v12 = v37;
    Pointer = v47.Pointer;
    NtfsAcquireFcbWithPaging(a1, (__int64)v47.Pointer, v37, 8);
    EaBuffer = 0LL;
    v40 = 0LL;
    Length = CurrentStackLocation->Parameters.Read.Length;
    if ( (*(_DWORD *)(v12 + 512) & 0x10000) != 0 )
    {
      v8 = -1073741202;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_94:
        if ( EaBuffer )
        {
          ExFreePoolWithTag(EaBuffer, 0);
        }
        v29 = Bcb;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        NtfsCleanupAttributeContext((__int64)v29, v45);
        if ( P )
        {
          ExFreePoolWithTag(P, 0);
        }
        if ( NtfsStatusDebugFlags
          && v8
          && v8 != 294
          && v8 - 298 > 1
          && v8 < 0xFFFFFFED
          && v8 != -1073741802
          && v8 + 2147483643 > 1
          && v8 != -1073741807
          && v8 != 259
          && v8 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v8, 0xE0416u);
        }
        NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, v8, v44 != 0LL, (v8 & 0x80000000) == 0);
        return v8;
      }
      v15 = 918220;
LABEL_32:
      NtfsStatusTraceAndDebugInternal(0LL, v8, v15);
      goto LABEL_94;
    }
    if ( (Pointer[1] & 1) != 0 )
    {
      v8 = -1073741533;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_94;
      }
      v15 = 918230;
      goto LABEL_32;
    }
    v16 = (_FILE_FULL_EA_INFORMATION *)NtfsMapUserBuffer(Irp, 16);
    v40 = v16;
    if ( (_DWORD)Length && Irp->RequestorMode )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), Length, 'EFtN');
      P = PoolWithTag;
      if ( Irp->MdlAddress )
      {
        RequestorMode = 0;
        LODWORD(v37) = 0;
      }
      else
      {
        RequestorMode = Irp->RequestorMode;
        LODWORD(v37) = RequestorMode;
      }
      if ( RequestorMode )
      {
        RtlCopyFromUser(PoolWithTag, v16, Length);
      }
      else
      {
        RtlCopyVolatileMemory(PoolWithTag, v16, Length);
      }
      v16 = (_FILE_FULL_EA_INFORMATION *)P;
      v40 = P;
      v4 = 0LL;
    }
    LODWORD(ErrorOffset) = 0;
    v19 = IoCheckEaBufferValidity(v16, Length, (PULONG)&ErrorOffset);
    v8 = v19;
    if ( v19 < 0 )
    {
      Irp->IoStatus.Information = (unsigned int)ErrorOffset;
      if ( NtfsStatusDebugFlags
        && (unsigned int)v19 < 0xFFFFFFED
        && v19 != STATUS_MORE_PROCESSING_REQUIRED
        && (unsigned int)(v19 + 2147483643) > 1
        && v19 != STATUS_END_OF_FILE
        && v19 != STATUS_CANT_WAIT )
      {
        v20 = 918281;
LABEL_54:
        NtfsStatusTraceAndDebugInternal(0LL, v8, v20);
        goto LABEL_92;
      }
      goto LABEL_92;
    }
    if ( NtfsLookupInFileRecord(a1, (__int64)Pointer, Pointer + 2, 208LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v45) )
    {
      v21 = 1;
      v4 = (unsigned __int16 *)(v45[0] + *(unsigned __int16 *)(v45[0] + 20LL));
    }
    else
    {
      v21 = 0;
    }
    if ( v21 )
    {
      v39 = 0LL;
      v47.Status = 0;
      v22 = 0;
      v36 = 0;
      LODWORD(v32) = *v4;
      WORD2(v32) = v4[1];
      LODWORD(NumberOfBytes) = *((_DWORD *)v4 + 1);
      v23 = NtfsMapExistingEas(a1, (__int64)Pointer, &Bcb, (_DWORD *)&NumberOfBytes + 1);
      if ( (unsigned int)Feature_3479162170__private_IsEnabledDeviceUsageNoInline()
        && (unsigned int)NumberOfBytes > HIDWORD(NumberOfBytes) )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000053, 0xE0348u);
        }
        NtfsRaiseStatusInternal(a1, -1073741741, 0, (int)Pointer, 918344LL);
      }
      EaBuffer = (PFILE_FULL_EA_INFORMATION)ExAllocatePoolWithTag(
                                              (POOL_TYPE)(PoolType | 0x10),
                                              HIDWORD(NumberOfBytes),
                                              'EFtN');
      memmove(EaBuffer, v23, HIDWORD(NumberOfBytes));
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      v24 = EaBuffer;
      v39 = EaBuffer;
      if ( (unsigned int)Feature_1951382843__private_IsEnabledDeviceUsageNoInline() )
      {
        while ( 1 )
        {
          NextEntryOffset = v24->NextEntryOffset;
          if ( !(_DWORD)NextEntryOffset || (unsigned int)NextEntryOffset >= HIDWORD(NumberOfBytes) - v22 )
          {
            break;
          }
          v22 += NextEntryOffset;
          v36 = v22;
          v24 = (PFILE_FULL_EA_INFORMATION)((char *)v24 + NextEntryOffset);
          v39 = v24;
        }
      }
      else
      {
        while ( 1 )
        {
          NextEntryOffset = v24->NextEntryOffset;
          if ( !(_DWORD)NextEntryOffset )
          {
            break;
          }
          v26 = NextEntryOffset + v22;
          v22 = v26;
          if ( v26 >= HIDWORD(NumberOfBytes) )
          {
            break;
          }
          v36 = v26;
          v24 = (PFILE_FULL_EA_INFORMATION)((char *)v24 + NextEntryOffset);
          v39 = v24;
        }
      }
      v24->NextEntryOffset = 0;
      v31 = IoCheckEaBufferValidity(EaBuffer, HIDWORD(NumberOfBytes), (PULONG)&v47);
      v24->NextEntryOffset = NextEntryOffset;
      v8 = v31;
      if ( v31 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v31 < 0xFFFFFFED
          && v31 != STATUS_MORE_PROCESSING_REQUIRED
          && (unsigned int)(v31 + 2147483643) > 1
          && v31 != STATUS_END_OF_FILE
          && v31 != STATUS_CANT_WAIT )
        {
          v20 = 918417;
          goto LABEL_54;
        }
LABEL_92:
        NtfsCleanupTransaction(a1, v8, 0);
        if ( (v8 & 0x80000000) == 0 )
        {
          NtfsUpdateFileTimestampsForChange((__int64)Pointer, v42, 0x400000);
        }
        goto LABEL_94;
      }
    }
    else
    {
      LODWORD(v32) = 0;
      WORD2(v32) = 0;
      NumberOfBytes = 0LL;
      EaBuffer = 0LL;
    }
    v27 = v41;
    v8 = NtfsBuildEaList(
           a1,
           v41,
           &v32,
           (__int64)v40,
           v43->MinorFunction == 4,
           &Irp->IoStatus.Information,
           &v47.Information);
    if ( (v8 & 0x80000000) != 0 )
    {
      goto LABEL_92;
    }
    if ( (v47.Information & 6) != 0 && (Pointer[1] & 0x20100) != 0 )
    {
      v8 = -1073741401;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_92;
      }
      v28 = 918461;
    }
    else
    {
      if ( (v47.Information & 4) == 0 || (Pointer[44] & 0x10000000) == 0 )
      {
        NtfsReplaceFileEas((_DWORD *)a1, (__int64)Pointer, (int *)&v32, v47.Information);
        Irp->IoStatus.Information = 0LL;
        v8 = 0;
        if ( NtfsTelemetryGuard(0x200u) )
        {
          NtfsTelemetryEA(v27, 1);
        }
        goto LABEL_92;
      }
      v8 = -1073740676;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_92;
      }
      v28 = 918472;
    }
    NtfsStatusTraceAndDebugInternal(0LL, v8, v28);
    goto LABEL_92;
  }
  v8 = -1073741811;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0xE027Bu);
  }
  NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, -1073741811, Irp != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    v11 = 918140;
    goto LABEL_116;
  }
  return v8;
}
