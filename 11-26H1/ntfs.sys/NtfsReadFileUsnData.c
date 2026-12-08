/*
 * XREFs of NtfsReadFileUsnData
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     NtfsAcquireSharedFcb
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsRaiseStatusInternal
 *     NtfsReadUsnWorker
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUserDataAccessExceptionFilter
 *     RtlReadUShortFromUser
 */

__int64 __fastcall NtfsReadFileUsnData(__int64 a1, PIRP a2)
{
  int v4; // esi
  unsigned __int16 UShortFromUser; // r12
  __int16 v6; // dx
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  PFILE_OBJECT FileObject; // r13
  __int64 FsContext; // r10
  _DWORD *FsContext2; // r13
  int v11; // eax
  SIZE_T Options; // rax
  int v13; // edi
  unsigned int Length; // r8d
  unsigned int v15; // esi
  PVOID v16; // rcx
  unsigned int v18; // r8d
  PNAMED_PIPE_CREATE_PARAMETERS Parameters; // rcx
  unsigned __int16 *v20; // rdi
  unsigned __int16 v21; // ax
  __int64 v22; // [rsp+40h] [rbp-98h]
  __int64 v23; // [rsp+48h] [rbp-90h]
  char *UserBuffer; // [rsp+70h] [rbp-68h] BYREF
  ULONG v25; // [rsp+78h] [rbp-60h]
  unsigned int v26; // [rsp+7Ch] [rbp-5Ch]
  __m128i si128; // [rsp+80h] [rbp-58h]
  __int64 v28; // [rsp+90h] [rbp-48h]
  __int16 v29; // [rsp+98h] [rbp-40h]
  unsigned __int16 v30; // [rsp+9Ah] [rbp-3Eh]
  KPROCESSOR_MODE RequestorMode; // [rsp+9Ch] [rbp-3Ch]
  __int16 v32; // [rsp+9Dh] [rbp-3Bh]
  char v33; // [rsp+9Fh] [rbp-39h]
  __int16 v34; // [rsp+F0h] [rbp+18h]
  _IO_STACK_LOCATION *v35; // [rsp+F8h] [rbp+20h]

  v4 = 0;
  v28 = 0LL;
  v32 = 0;
  v33 = 0;
  UShortFromUser = 2;
  v6 = 2;
  v34 = 2;
  *(_DWORD *)(a1 + 12) |= 1u;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v35 = CurrentStackLocation;
  FileObject = CurrentStackLocation->FileObject;
  FsContext = (__int64)FileObject->FsContext;
  v22 = FsContext;
  if ( FsContext )
  {
    FsContext2 = FileObject->FsContext2;
    v23 = *(_QWORD *)(FsContext + 184);
    if ( !FsContext2 )
    {
LABEL_41:
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x122FC9u);
      }
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225485LL;
      }
      v18 = 1191882;
LABEL_84:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v18);
      return 3221225485LL;
    }
    v11 = *((unsigned __int8 *)FsContext2 + 88);
  }
  else
  {
    FsContext2 = 0LL;
    v23 = 0LL;
    v11 = 1;
  }
  if ( (unsigned int)(v11 - 2) > 1 )
  {
    goto LABEL_41;
  }
  Options = CurrentStackLocation->Parameters.Create.Options;
  if ( (unsigned int)Options < 4 )
  {
    v13 = -1073741592;
LABEL_7:
    Length = CurrentStackLocation->Parameters.Read.Length;
    if ( Length < 0x40 || UShortFromUser >= 3u && Length < 0x50 )
    {
      v13 = -1073741789;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x123014u);
      }
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741789, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x123015u);
      }
      return (unsigned int)v13;
    }
    if ( !FsContext2 || (FsContext2[1] & 0x2000) == 0 )
    {
      v25 = CurrentStackLocation->Parameters.Read.Length;
      UserBuffer = (char *)a2->UserBuffer;
      v15 = 0;
      v26 = 0;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      v29 = v6;
      v30 = UShortFromUser;
      RequestorMode = a2->RequestorMode;
      NtfsAcquireSharedFcb((GUID *)a1, *(_QWORD *)(FsContext + 184), FsContext, 0);
      if ( (*(_DWORD *)(v22 + 512) & 0x10000) != 0 )
      {
        v13 = -1073741202;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x12303Bu);
        }
        goto LABEL_21;
      }
      v16 = a2->UserBuffer;
      if ( a2->RequestorMode )
      {
        ProbeForWrite(v16, v35->Parameters.Read.Length, 4u);
      }
      else if ( v16 != (PVOID)(((unsigned __int64)v16 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, 0x123055u);
        }
        goto LABEL_21;
      }
      v13 = NtfsReadUsnWorker(a1, v23, &UserBuffer);
      v15 = v26;
LABEL_21:
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v22 + 184), 0);
      if ( v13 >= 0 )
      {
        a2->IoStatus.Information = v15;
      }
      if ( NtfsStatusDebugFlags
        && v13
        && v13 != 294
        && (unsigned int)(v13 - 298) > 1
        && (unsigned int)v13 < 0xFFFFFFED
        && v13 != -1073741608
        && v13 != -1073741802
        && v13 != -1073741807
        && (unsigned int)(v13 + 2147483643) > 1
        && v13 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v13, 0x123075u);
      }
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v13, a2 != 0LL, v13 >= 0);
      return (unsigned int)v13;
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x123020u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v18 = 1191969;
    goto LABEL_84;
  }
  Parameters = CurrentStackLocation->Parameters.CreatePipe.Parameters;
  if ( a2->RequestorMode )
  {
    ProbeForRead(Parameters, Options, 4u);
  }
  else if ( Parameters != (PNAMED_PIPE_CREATE_PARAMETERS)(((unsigned __int64)&Parameters->NamedPipeType + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
  {
    v13 = -1073741592;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, 0x122FE3u);
    }
    v4 = -1073741592;
    goto LABEL_68;
  }
  v20 = (unsigned __int16 *)v35->Parameters.CreatePipe.Parameters;
  if ( a2->RequestorMode )
  {
    UShortFromUser = RtlReadUShortFromUser(v20 + 1);
  }
  else
  {
    UShortFromUser = v20[1];
  }
  if ( a2->RequestorMode )
  {
    v21 = RtlReadUShortFromUser(v20);
  }
  else
  {
    v21 = *v20;
  }
  v34 = v21;
  if ( v21 <= UShortFromUser )
  {
    if ( v21 > 3u || UShortFromUser < 2u )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x122FFCu);
      }
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x122FFDu);
      }
      return 3221225485LL;
    }
  }
  else
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x122FF2u);
    }
    v4 = -1073741811;
  }
  v13 = -1073741592;
LABEL_68:
  CurrentStackLocation = v35;
  v6 = v34;
  FsContext = v22;
  if ( v4 >= 0 )
  {
    goto LABEL_7;
  }
  if ( NtfsStatusDebugFlags && (unsigned int)(v4 + 2147483643) > 1 )
  {
    NtfsStatusTraceAndDebugInternal(a1, v4, 0x123007u);
  }
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v4, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags && (unsigned int)(v4 + 2147483643) > 1 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v4, 0x123008u);
  }
  return (unsigned int)v4;
}
