/*
 * XREFs of NtfsEnumerateUsnData
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0ppwwd_EtwWriteTransfer
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsIterateMft
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUserDataAccessExceptionFilter
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     RtlReadULong64FromUser
 *     RtlReadUShortFromUser
 *     RtlWriteULong64ToUser
 */

__int64 __fastcall NtfsEnumerateUsnData(__int64 a1, PIRP a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r14
  unsigned __int16 *Parameters; // rbx
  unsigned __int16 v6; // r12
  unsigned __int16 UShortFromUser; // r13
  PFILE_OBJECT FileObject; // rdx
  _QWORD *FsContext; // r15
  __int64 v10; // r15
  const signed __int16 *FsContext2; // rdx
  unsigned int v12; // ebx
  unsigned int v13; // r8d
  __int64 ULong64FromUser; // rax
  __int64 v16; // rax
  unsigned int v17; // eax
  _QWORD *UserBuffer; // rcx
  int v19; // r9d
  __int64 v20; // rcx
  unsigned __int16 v21; // ax
  __int128 v22; // [rsp+58h] [rbp-60h] BYREF
  __int128 v23; // [rsp+68h] [rbp-50h]
  __int128 Destination; // [rsp+78h] [rbp-40h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v22 = 0LL;
  v23 = 0LL;
  Destination = 0LL;
  Parameters = (unsigned __int16 *)CurrentStackLocation->Parameters.CreatePipe.Parameters;
  v6 = 2;
  UShortFromUser = 2;
  *(_DWORD *)(a1 + 12) |= 1u;
  FileObject = CurrentStackLocation->FileObject;
  FsContext = FileObject->FsContext;
  if ( FsContext )
  {
    v10 = FsContext[24];
    FsContext2 = (const signed __int16 *)FileObject->FsContext2;
  }
  else
  {
    v10 = 0LL;
    FsContext2 = 0LL;
  }
  if ( !FsContext2 || !_bittest16(FsContext2 + 52, 9u) )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
    {
      if ( FsContext2 )
      {
        v19 = *((unsigned __int16 *)FsContext2 + 52);
      }
      else
      {
        v19 = 0;
      }
      v20 = *(_QWORD *)(v10 + 248);
      v21 = *(_WORD *)(v20 + 6);
      if ( v21 > 0x40u || (v21 & 1) != 0 )
      {
        v21 = 0;
      }
      McTemplateU0ppwwd_EtwWriteTransfer(
        v20 + 32,
        &fsctrl_c11472,
        KeGetCurrentThread(),
        v10,
        *(unsigned __int16 *)(v10 + 7872) >> 1,
        *(_QWORD *)(v10 + 7880),
        v21 >> 1,
        v20 + 32,
        v19);
    }
    v12 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x122CDBu);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741790, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v12;
    }
    v13 = 1191132;
    goto LABEL_87;
  }
  if ( CurrentStackLocation->Parameters.Create.Options < 0x18 )
  {
    v12 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x122CE5u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v12;
    }
    v13 = 1191142;
LABEL_87:
    NtfsStatusTraceAndDebugInternal(0LL, v12, v13);
    return v12;
  }
  if ( CurrentStackLocation->Parameters.Read.Length < 8 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x122CEBu);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741789, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x122CECu);
    }
    return 3221225507LL;
  }
  if ( a2->RequestorMode )
  {
    ProbeForRead(Parameters, CurrentStackLocation->Parameters.Create.Options, 4u);
    ProbeForWrite(a2->UserBuffer, CurrentStackLocation->Parameters.Read.Length, 4u);
  }
  else if ( CurrentStackLocation->Parameters.CreatePipe.Parameters != (PNAMED_PIPE_CREATE_PARAMETERS)(((unsigned __int64)&CurrentStackLocation->Parameters.CreatePipe.Parameters->NamedPipeType + 3) & 0xFFFFFFFFFFFFFFFCuLL)
         || a2->UserBuffer != (PVOID)(((unsigned __int64)a2->UserBuffer + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
  {
    v12 = -1073741592;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, 0x122D03u);
    }
    goto LABEL_62;
  }
  if ( CurrentStackLocation->Parameters.Create.Options < 0x20 )
  {
    goto LABEL_91;
  }
  if ( a2->RequestorMode )
  {
    UShortFromUser = RtlReadUShortFromUser(Parameters + 12);
  }
  else
  {
    UShortFromUser = Parameters[12];
  }
  if ( a2->RequestorMode )
  {
    v6 = RtlReadUShortFromUser(Parameters + 13);
  }
  else
  {
    v6 = Parameters[13];
  }
  if ( UShortFromUser > v6 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x122D14u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x122D15u);
    }
    return 3221225485LL;
  }
  if ( UShortFromUser <= 3u && v6 >= 2u )
  {
LABEL_91:
    if ( a2->RequestorMode )
    {
      RtlCopyFromUser(&Destination, Parameters, 8uLL);
    }
    else
    {
      RtlCopyVolatileMemory(&Destination, Parameters, 8uLL);
    }
    if ( ((unsigned __int64)Destination & 0xFFFFFFFFFFFFLL) < 0x10 )
    {
      WORD2(Destination) = 0;
      LODWORD(Destination) = 16;
    }
    DWORD2(v22) = CurrentStackLocation->Parameters.Read.Length - 8;
    *(_QWORD *)&v22 = (char *)a2->UserBuffer + 8;
    HIDWORD(v22) = 8;
    if ( a2->RequestorMode )
    {
      ULong64FromUser = RtlReadULong64FromUser(Parameters + 4);
    }
    else
    {
      ULong64FromUser = *((_QWORD *)Parameters + 1);
    }
    *(_QWORD *)&v23 = ULong64FromUser;
    if ( a2->RequestorMode )
    {
      v16 = RtlReadULong64FromUser(Parameters + 8);
    }
    else
    {
      v16 = *((_QWORD *)Parameters + 2);
    }
    *((_QWORD *)&v23 + 1) = v16;
    WORD4(Destination) = UShortFromUser;
    WORD5(Destination) = v6;
    BYTE12(Destination) = a2->RequestorMode;
    v17 = NtfsIterateMft(
            a1,
            v10,
            (__int64 *)&Destination,
            0,
            (__int64 (__fastcall *)(__int64, _QWORD, __int64))NtfsReadUsnWorker,
            (__int64)&v22);
    v12 = v17;
    if ( v17 == -1073741789 || v17 == -1073741807 && HIDWORD(v22) != 8 )
    {
      v12 = 0;
    }
    if ( (v12 & 0x80000000) == 0 )
    {
      a2->IoStatus.Information = HIDWORD(v22);
      UserBuffer = a2->UserBuffer;
      if ( a2->RequestorMode )
      {
        RtlWriteULong64ToUser(UserBuffer, Destination);
      }
      else
      {
        RtlCopyVolatileMemory(UserBuffer, &Destination, 8uLL);
      }
    }
LABEL_62:
    if ( NtfsStatusDebugFlags
      && v12
      && v12 != 294
      && v12 - 298 > 1
      && v12 < 0xFFFFFFED
      && v12 != -1073741802
      && v12 + 2147483643 > 1
      && v12 != -1073741807
      && v12 != 259
      && v12 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v12, 0x122D65u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v12, a2 != 0LL, (v12 & 0x80000000) == 0);
    return v12;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x122D1Eu);
  }
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x122D1Fu);
  }
  return 3221225485LL;
}
