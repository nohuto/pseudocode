/*
 * XREFs of NtfsFindFilesOwnedBySid
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0ppwwdd_EtwWriteTransfer
 *     McTemplateU0ppwwdddd_EtwWriteTransfer
 *     NtfsAcquireSharedVcb
 *     NtfsEffectiveMode
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsGetCallersUserId
 *     NtfsGetOwnerId
 *     NtfsIterateMft
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUserDataAccessExceptionFilter
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall NtfsFindFilesOwnedBySid(__int64 a1, PIRP a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r13
  PNAMED_PIPE_CREATE_PARAMETERS Parameters; // rbx
  _DWORD *PoolWithTag; // r12
  PFILE_OBJECT FileObject; // rsi
  _QWORD *FsContext; // rax
  _BYTE *FsContext2; // rsi
  __int64 v10; // r14
  int v11; // eax
  int v12; // eax
  __int64 v13; // r10
  unsigned __int16 v14; // cx
  int v15; // ebx
  unsigned int v16; // r8d
  PNAMED_PIPE_CREATE_PARAMETERS v17; // rcx
  unsigned int v18; // r8d
  char v19; // r13
  size_t Options; // r8
  PVOID *p_UserBuffer; // rbx
  int CallersUserId; // r12d
  PACCESS_TOKEN PrimaryToken; // rcx
  BOOLEAN IsAdmin; // bl
  __int64 v25; // r10
  unsigned int v26; // eax
  int v27; // eax
  unsigned int v28; // r8d
  _DWORD *v30; // [rsp+68h] [rbp-A0h]
  __int128 v31; // [rsp+70h] [rbp-98h]
  __int128 v32; // [rsp+80h] [rbp-88h] BYREF
  __int128 v33; // [rsp+90h] [rbp-78h]
  _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+A0h] [rbp-68h] BYREF
  __int128 v35; // [rsp+C0h] [rbp-48h]
  __int64 v36; // [rsp+118h] [rbp+10h]
  __int64 v37; // [rsp+120h] [rbp+18h] BYREF
  __int64 v38; // [rsp+128h] [rbp+20h]

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v37 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  Parameters = CurrentStackLocation->Parameters.CreatePipe.Parameters;
  PoolWithTag = 0LL;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  *(_DWORD *)(a1 + 12) |= 1u;
  FileObject = a2->Tail.Overlay.CurrentStackLocation->FileObject;
  FsContext = FileObject->FsContext;
  if ( FsContext )
  {
    FsContext2 = FileObject->FsContext2;
    v10 = FsContext[24];
    v38 = v10;
    v36 = FsContext[23];
    v11 = *(_DWORD *)(v10 + 4);
    if ( (v11 & 1) == 0 && (!FsContext2 || FsContext2[88] != 4 || (v11 & 2) == 0) )
    {
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    }
    if ( !FsContext2 )
    {
      goto LABEL_100;
    }
    v12 = (unsigned __int8)FsContext2[88];
  }
  else
  {
    v10 = 0LL;
    v38 = 0LL;
    FsContext2 = 0LL;
    v36 = 0LL;
    v12 = 1;
  }
  if ( v12 != 3 || !FsContext2 )
  {
LABEL_100:
    v15 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x122E53u);
    }
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_105;
    }
    v16 = 1191508;
    goto LABEL_104;
  }
  if ( (*((_WORD *)FsContext2 + 52) & 0x208) == 0 && (*((_DWORD *)FsContext2 + 1) & 0x80u) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
    {
      v13 = *(_QWORD *)(v10 + 248);
      v14 = *(_WORD *)(v13 + 6);
      if ( v14 > 0x40u || (v14 & 1) != 0 )
      {
        v14 = 0;
      }
      McTemplateU0ppwwdd_EtwWriteTransfer(
        v14 >> 1,
        &fsctrl_c11873,
        KeGetCurrentThread(),
        v10,
        *(unsigned __int16 *)(v10 + 7872) >> 1,
        *(_QWORD *)(v10 + 7880),
        v14 >> 1,
        v13 + 32,
        *((unsigned __int16 *)FsContext2 + 52),
        *((_DWORD *)FsContext2 + 1));
    }
    v15 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x122E6Eu);
    }
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_105;
    }
    v16 = 1191535;
LABEL_104:
    NtfsStatusTraceAndDebugInternal(a1, v15, v16);
LABEL_105:
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v15, a2 != 0LL, 0);
    return (unsigned int)v15;
  }
  NtfsAcquireSharedVcb(a1, v10, 1);
  v17 = CurrentStackLocation->Parameters.CreatePipe.Parameters;
  if ( a2->RequestorMode )
  {
    ProbeForRead(v17, CurrentStackLocation->Parameters.Create.Options, 4u);
    ProbeForWrite(a2->UserBuffer, CurrentStackLocation->Parameters.Read.Length, 4u);
  }
  else if ( v17 != (PNAMED_PIPE_CREATE_PARAMETERS)(((unsigned __int64)&v17->NamedPipeType + 3) & 0xFFFFFFFFFFFFFFFCuLL)
         || a2->UserBuffer != (PVOID)(((unsigned __int64)a2->UserBuffer + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
  {
    v15 = -1073741592;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_81;
    }
    v28 = 1191558;
    goto LABEL_80;
  }
  if ( (*(_DWORD *)(v10 + 4) & 1) != 0 )
  {
    if ( !*(_QWORD *)(v10 + 144) )
    {
      v15 = -1073741156;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_31;
      }
      v18 = 1191568;
      goto LABEL_30;
    }
    if ( CurrentStackLocation->Parameters.Create.Options < 4 )
    {
      v15 = -1073741592;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_31;
      }
      v18 = 1191574;
      goto LABEL_30;
    }
    if ( (*(_DWORD *)(v10 + 4504) & 0x10) == 0 )
    {
      v15 = 269;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_31;
      }
      v18 = 1191585;
      goto LABEL_30;
    }
    PoolWithTag = ExAllocatePoolWithTag(
                    (POOL_TYPE)(PoolType | 0x10),
                    CurrentStackLocation->Parameters.Create.Options,
                    'fFtN');
    v30 = PoolWithTag;
    Options = CurrentStackLocation->Parameters.Create.Options;
    if ( a2->RequestorMode )
    {
      RtlCopyFromUser(PoolWithTag, Parameters, Options);
    }
    else
    {
      RtlCopyVolatileMemory(PoolWithTag, Parameters, Options);
    }
    if ( CurrentStackLocation->Parameters.CreatePipe.Parameters == (PNAMED_PIPE_CREATE_PARAMETERS)(((unsigned __int64)&CurrentStackLocation->Parameters.CreatePipe.Parameters->NamedPipeType
                                                                                                  + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      p_UserBuffer = &a2->UserBuffer;
      if ( a2->UserBuffer == (PVOID)(((unsigned __int64)a2->UserBuffer + 3) & 0xFFFFFFFFFFFFFFFCuLL)
        && CurrentStackLocation->Parameters.Read.Length >= 8
        && *PoolWithTag <= 1u
        && (unsigned __int64)RtlLengthSid(PoolWithTag + 1) + 4 <= CurrentStackLocation->Parameters.Create.Options )
      {
        if ( !*PoolWithTag )
        {
          v37 = *((_QWORD *)FsContext2 + 23);
          if ( (unsigned int)v37 >= 5 )
          {
            goto LABEL_53;
          }
          p_UserBuffer = &a2->UserBuffer;
        }
        WORD2(v37) = 0;
        LODWORD(v37) = 5;
LABEL_53:
        *((_QWORD *)&v32 + 1) = CurrentStackLocation->Parameters.Read.Length;
        *(_QWORD *)&v32 = *p_UserBuffer;
        LODWORD(v33) = NtfsGetOwnerId((_QWORD *)a1, PoolWithTag + 1, 0, 0LL);
        if ( (_DWORD)v33 )
        {
          *(_QWORD *)((char *)&v33 + 4) = *(_QWORD *)(v36 + 8);
          BYTE12(v33) = a2->RequestorMode;
          NtfsReleaseVcb(a1, v10);
          v19 = 0;
          if ( NtfsEffectiveMode(a2) == 1 && (*((_WORD *)FsContext2 + 52) & 0x208) == 0 )
          {
            CallersUserId = *((_DWORD *)FsContext2 + 23);
            if ( !CallersUserId )
            {
              CallersUserId = NtfsGetCallersUserId((_QWORD *)a1);
            }
            if ( (_DWORD)v33 != CallersUserId )
            {
              SeCaptureSubjectContext(&SubjectContext);
              PrimaryToken = SubjectContext.PrimaryToken;
              if ( SubjectContext.ClientToken )
              {
                PrimaryToken = SubjectContext.ClientToken;
              }
              IsAdmin = SeTokenIsAdmin(PrimaryToken);
              SeReleaseSubjectContext(&SubjectContext);
              if ( !IsAdmin )
              {
                if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
                  && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
                {
                  v25 = *(_QWORD *)(v10 + 248);
                  v26 = *(unsigned __int16 *)(v25 + 6);
                  if ( v26 > 0x40 || (v26 & 1) != 0 )
                  {
                    LOWORD(v26) = 0;
                  }
                  *(_QWORD *)&v31 = (unsigned __int16)v26;
                  *((_QWORD *)&v31 + 1) = v25 + 32;
                  v35 = v31;
                  McTemplateU0ppwwdddd_EtwWriteTransfer(
                    *((unsigned __int16 *)FsContext2 + 52),
                    &fsctrl_c12073,
                    KeGetCurrentThread(),
                    v10,
                    *(unsigned __int16 *)(v10 + 7872) >> 1,
                    *(_QWORD *)(v10 + 7880),
                    (unsigned __int16)v26 >> 1,
                    v25 + 32,
                    *((unsigned __int16 *)FsContext2 + 52),
                    *((_DWORD *)FsContext2 + 1),
                    CallersUserId,
                    (_DWORD)v33,
                    0);
                }
                v15 = -1073741790;
                if ( NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x122F38u);
                }
                goto LABEL_84;
              }
            }
          }
          v15 = NtfsIterateMft(a1, v10, &v37, 0, NtfsFindBySidWorker, (__int64)&v32);
          v27 = HIDWORD(v32);
          a2->IoStatus.Information = HIDWORD(v32);
          if ( v15 < 0 )
          {
            if ( (v15 != -1073741789 || !v27) && v15 != -1073741807 )
            {
              goto LABEL_84;
            }
            v15 = 0;
          }
          *((_QWORD *)FsContext2 + 23) = v37;
        }
        else
        {
          v15 = 0;
          v19 = 1;
        }
LABEL_84:
        PoolWithTag = v30;
        goto LABEL_85;
      }
    }
    v15 = -1073741592;
    if ( !NtfsStatusDebugFlags )
    {
LABEL_81:
      v19 = 1;
      goto LABEL_85;
    }
    v28 = 1191642;
LABEL_80:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, v28);
    goto LABEL_81;
  }
  v15 = -1073741202;
  if ( NtfsStatusDebugFlags )
  {
    v18 = 1191563;
LABEL_30:
    NtfsStatusTraceAndDebugInternal(0LL, v15, v18);
  }
LABEL_31:
  v19 = 1;
LABEL_85:
  if ( v19 )
  {
    NtfsReleaseVcb(a1, v10);
  }
  if ( PoolWithTag )
  {
    ExFreePoolWithTag(PoolWithTag, 0);
  }
  if ( NtfsStatusDebugFlags
    && v15
    && v15 != 294
    && (unsigned int)(v15 - 298) > 1
    && (unsigned int)v15 < 0xFFFFFFED
    && v15 != -1073741802
    && (unsigned int)(v15 + 2147483643) > 1
    && v15 != 259
    && v15 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(a1, v15, 0x122F7Au);
  }
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v15, a2 != 0LL, v15 >= 0);
  return (unsigned int)v15;
}
