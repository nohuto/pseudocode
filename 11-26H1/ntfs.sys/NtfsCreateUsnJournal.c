/*
 * XREFs of NtfsCreateUsnJournal
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0jmztzzzzzqjqtzsiii_EtwWriteTransfer
 *     McTemplateU0ppwwdd_EtwWriteTransfer
 *     NtfsAcquireExclusiveVcb
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCheckpointForLogFileFull
 *     NtfsExceptionFilter
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFillVcbVolumeGuid
 *     NtfsFlushVolume
 *     NtfsInitializeUsnJournal
 *     NtfsPreRequestProcessingExtend
 *     NtfsProcessException
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseAllResources
 *     NtfsReleaseVcb
 *     NtfsRepairGetVolumeId
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUserDataAccessExceptionFilter
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall NtfsCreateUsnJournal(__int64 a1, _KPROCESS *Irp)
{
  int v4; // r15d
  _IO_STACK_LOCATION *v5; // rbx
  PFILE_OBJECT FileObject; // rcx
  _QWORD *FsContext; // r13
  unsigned __int16 *FsContext2; // rcx
  __int64 v9; // r13
  int v10; // eax
  int v11; // r9d
  __int64 v12; // r10
  unsigned __int16 v13; // cx
  unsigned int v14; // ebx
  unsigned int v15; // r8d
  int v17; // eax
  PNAMED_PIPE_CREATE_PARAMETERS Parameters; // rcx
  PNAMED_PIPE_CREATE_PARAMETERS v19; // rdx
  char v20; // bl
  NTSTATUS ActivityIdIrp; // eax
  _BYTE *v22; // rcx
  LPCGUID ActivityIdThread; // rax
  const wchar_t *v24; // rcx
  const wchar_t *v25; // rdx
  int v26; // edx
  const wchar_t *v27; // rdx
  const wchar_t *v28; // rdx
  const wchar_t *v29; // rdx
  const wchar_t *v30; // rdx
  __int64 v31; // rax
  __int64 v32; // rax
  const GUID *v33; // rdi
  int v34; // ebx
  const char *ProcessImageFileName; // rax
  char v36[7]; // [rsp+B1h] [rbp-E7h] BYREF
  __int64 v37; // [rsp+B8h] [rbp-E0h]
  int v38; // [rsp+C0h] [rbp-D8h]
  __int64 v39; // [rsp+C8h] [rbp-D0h]
  __int64 v40; // [rsp+D0h] [rbp-C8h]
  const wchar_t *v41; // [rsp+D8h] [rbp-C0h]
  const wchar_t *v42; // [rsp+E0h] [rbp-B8h]
  PEPROCESS CurrentProcess; // [rsp+E8h] [rbp-B0h]
  UNICODE_STRING DestinationString; // [rsp+F0h] [rbp-A8h] BYREF
  const wchar_t *v45; // [rsp+100h] [rbp-98h]
  __int64 v46; // [rsp+108h] [rbp-90h]
  const wchar_t *v47; // [rsp+110h] [rbp-88h]
  const wchar_t *v48; // [rsp+118h] [rbp-80h]
  const wchar_t *v49; // [rsp+120h] [rbp-78h]
  const wchar_t *v50; // [rsp+128h] [rbp-70h]
  const wchar_t *v51; // [rsp+130h] [rbp-68h]
  PIRP v52; // [rsp+138h] [rbp-60h]
  _BYTE Guid[24]; // [rsp+140h] [rbp-58h] BYREF
  __int128 Destination; // [rsp+158h] [rbp-40h] BYREF

  v37 = a1;
  CurrentProcess = Irp;
  v52 = (PIRP)Irp;
  v4 = 0;
  v38 = 0;
  Destination = 0LL;
  *(_DWORD *)(a1 + 12) |= 1u;
  v5 = (_IO_STACK_LOCATION *)*((_QWORD *)Irp + 23);
  FileObject = v5->FileObject;
  FsContext = FileObject->FsContext;
  if ( FsContext )
  {
    FsContext2 = (unsigned __int16 *)FileObject->FsContext2;
    v9 = FsContext[24];
    v39 = v9;
    v10 = *(_DWORD *)(v9 + 4);
    if ( (v10 & 1) == 0 && (!FsContext2 || *((_BYTE *)FsContext2 + 88) != 4 || (v10 & 2) == 0) )
    {
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    }
  }
  else
  {
    v9 = 0LL;
    v39 = 0LL;
    FsContext2 = 0LL;
  }
  if ( *((_BYTE *)Irp + 64) && (!FsContext2 || !_bittest16((const signed __int16 *)FsContext2 + 52, 9u)) )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
    {
      if ( FsContext2 )
      {
        v11 = FsContext2[52];
      }
      else
      {
        v11 = 0;
      }
      v12 = *(_QWORD *)(v9 + 248);
      v13 = *(_WORD *)(v12 + 6);
      if ( v13 > 0x40u || (v13 & 1) != 0 )
      {
        v13 = 0;
      }
      McTemplateU0ppwwdd_EtwWriteTransfer(
        v13 >> 1,
        &fsctrl_c10151,
        KeGetCurrentThread(),
        v9,
        *(unsigned __int16 *)(v9 + 7872) >> 1,
        *(_QWORD *)(v9 + 7880),
        v13 >> 1,
        v12 + 32,
        v11,
        *((char *)Irp + 64));
    }
    v14 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x1227B3u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, -1073741790, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v14;
    }
    v15 = 1189812;
LABEL_24:
    NtfsStatusTraceAndDebugInternal(0LL, v14, v15);
    return v14;
  }
  if ( (*(_DWORD *)(v9 + 4) & 0x2000000) != 0 )
  {
    v14 = -1073741662;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x1227B9u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, -1073741662, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v14;
    }
    v15 = 1189818;
    goto LABEL_24;
  }
  if ( !*(_QWORD *)(v9 + 96) )
  {
    v14 = -1073741156;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000029C, 0x1227BFu);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, -1073741156, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v14;
    }
    v15 = 1189824;
    goto LABEL_24;
  }
  if ( v5->Parameters.Create.Options < 0x10 )
  {
    v14 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1227C8u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, -1073741811, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v14;
    }
    v15 = 1189833;
    goto LABEL_24;
  }
  NtfsAcquireExclusiveVcb(a1, v9, 1);
  v17 = *(_DWORD *)(v9 + 4);
  if ( (v17 & 1) == 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x1227D9u);
    }
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 1189849LL);
  }
  if ( (v17 & 0x100000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC00002B7, 0x1227E2u);
    }
    NtfsRaiseStatusInternal(a1, -1073741129, 0, 0, 1189858LL);
  }
  if ( *(int *)(v9 + 24) < 0 && *((_BYTE *)Irp + 64) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC00002B7, 0x1227EDu);
    }
    NtfsRaiseStatusInternal(a1, -1073741129, 0, 0, 1189869LL);
  }
  Parameters = v5->Parameters.CreatePipe.Parameters;
  if ( *((_BYTE *)Irp + 64) )
  {
    ProbeForRead(Parameters, v5->Parameters.Create.Options, 4u);
  }
  else if ( Parameters != (PNAMED_PIPE_CREATE_PARAMETERS)(((unsigned __int64)&Parameters->NamedPipeType + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
  {
    v4 = -1073741592;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, 0x1227FFu);
    }
    v38 = -1073741592;
    goto LABEL_54;
  }
  v19 = v5->Parameters.CreatePipe.Parameters;
  if ( *((_BYTE *)Irp + 64) )
  {
    RtlCopyFromUser(&Destination, v19, 0x10uLL);
  }
  else
  {
    RtlCopyVolatileMemory(&Destination, v19, 0x10uLL);
  }
LABEL_54:
  NtfsInitializeUsnJournal((_QWORD *)a1, v9, 1, 0, (__int64 *)&Destination);
  v46 = *(_QWORD *)(v9 + 1896);
  v40 = v46;
  v45 = *(const wchar_t **)(v9 + 1904);
  v41 = v45;
  v47 = *(const wchar_t **)(v9 + 1912);
  v42 = v47;
  NtfsCheckpointCurrentTransaction(a1);
  NtfsReleaseAllResources(a1);
  NtfsReleaseVcb(a1, v9);
  v20 = 0;
  *(_DWORD *)(a1 + 12) |= 0x10000u;
  do
  {
    if ( (v4 == -1073741432 || v4 == -1073741608) && v20 )
    {
      NtfsReleaseVcb(a1, v9);
      v20 = 0;
    }
    if ( v4 == -1073741432 )
    {
      NtfsCheckpointForLogFileFull(a1);
    }
    else if ( v4 != -1073741608 )
    {
      goto LABEL_64;
    }
    if ( a1 )
    {
      NtfsPreRequestProcessingExtend(a1, v4);
    }
LABEL_64:
    if ( !v20 )
    {
      NtfsAcquireExclusiveVcb(a1, v9, 1);
      v20 = 1;
    }
    v4 = NtfsFlushVolume(a1);
    v38 = v4;
  }
  while ( v4 == -1073741432 || v4 == -1073741608 );
  *(_DWORD *)(a1 + 12) &= ~0x10000u;
  NtfsReleaseVcb(a1, v9);
  if ( v4 >= 0 )
  {
    memset(Guid, 0, sizeof(Guid));
    v36[0] = 0;
    DestinationString = 0LL;
    CurrentProcess = IoGetCurrentProcess();
    if ( v4 == 259 || !Irp )
    {
      ActivityIdThread = IoGetActivityIdThread();
      if ( ActivityIdThread )
      {
        *(GUID *)&Guid[8] = *ActivityIdThread;
        *(_QWORD *)Guid = &Guid[8];
      }
      else
      {
        *(_QWORD *)Guid = 0LL;
      }
    }
    else
    {
      ActivityIdIrp = IoGetActivityIdIrp((PIRP)Irp, (LPGUID)&Guid[8]);
      v22 = &Guid[8];
      if ( ActivityIdIrp < 0 )
      {
        v22 = 0LL;
      }
      *(_QWORD *)Guid = v22;
    }
    if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(v9 + 2160))
      || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v9 + 2160)) )
    {
      NtfsFillVcbVolumeGuid(a1);
    }
    NtfsRepairGetVolumeId(a1, v9, 0, (__int64)&DestinationString, v36);
    if ( !DestinationString.Length )
    {
      RtlInitUnicodeString(&DestinationString, L"??");
    }
    if ( (Microsoft_Windows_NtfsEnableBits & 0x800) != 0 )
    {
      v24 = &word_140066E08;
      v25 = &word_140066E08;
      if ( *(_QWORD *)(v9 + 6736) )
      {
        v25 = *(const wchar_t **)(v9 + 6736);
      }
      v42 = v25;
      LODWORD(v39) = (*(_DWORD *)(v9 + 28) >> 2) & 1;
      v26 = *(_DWORD *)(v9 + 6660);
      if ( (unsigned int)(v26 - 1) > 0x13 )
      {
        v26 = 0;
      }
      LODWORD(v37) = v26;
      v27 = &word_140066E08;
      if ( *(_QWORD *)(v9 + 6720) )
      {
        v27 = *(const wchar_t **)(v9 + 6720);
      }
      v41 = v27;
      v28 = &word_140066E08;
      if ( *(_QWORD *)(v9 + 6704) )
      {
        v28 = *(const wchar_t **)(v9 + 6704);
      }
      v48 = v28;
      v29 = &word_140066E08;
      if ( *(_QWORD *)(v9 + 6688) )
      {
        v29 = *(const wchar_t **)(v9 + 6688);
      }
      v49 = v29;
      v30 = &word_140066E08;
      if ( *(_QWORD *)(v9 + 6672) )
      {
        v30 = *(const wchar_t **)(v9 + 6672);
      }
      v50 = v30;
      if ( *(_QWORD *)(v9 + 7864) )
      {
        v24 = *(const wchar_t **)(v9 + 7864);
      }
      v51 = v24;
      if ( (*(_DWORD *)(v9 + 4) & 0xC00) != 0x800
        && (v31 = *(_QWORD *)(v9 + 248)) != 0
        && (v32 = *(_QWORD *)(v31 + 16)) != 0 )
      {
        LODWORD(v40) = (*(_DWORD *)(v32 + 48) >> 8) & 1;
      }
      else
      {
        LODWORD(v40) = 0;
      }
      v33 = *(const GUID **)Guid;
      v34 = *(_DWORD *)(v9 + 6792);
      ProcessImageFileName = (const char *)PsGetProcessImageFileName((__int64)CurrentProcess);
      McTemplateK0jmztzzzzzqjqtzsiii_EtwWriteTransfer(
        v9 + 7808,
        v9 + 8528,
        v33,
        v9 + 7824,
        v9 + 8528,
        DestinationString.Buffer,
        v40,
        v51,
        v50,
        v49,
        v48,
        v41,
        v37,
        v9 + 7808,
        v34,
        v39,
        v42,
        ProcessImageFileName,
        (char)v47,
        v46,
        (char)v45);
    }
    if ( v36[0] )
    {
      RtlFreeUnicodeString(&DestinationString);
    }
  }
  if ( NtfsStatusDebugFlags
    && v4
    && v4 != 294
    && (unsigned int)(v4 - 298) > 1
    && (unsigned int)v4 < 0xFFFFFFED
    && v4 != -1073741802
    && (unsigned int)(v4 + 2147483643) > 1
    && v4 != -1073741807
    && v4 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(a1, v4, 0x1228B6u);
  }
  NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, v4, v52 != 0LL, v4 >= 0);
  return (unsigned int)v4;
}
