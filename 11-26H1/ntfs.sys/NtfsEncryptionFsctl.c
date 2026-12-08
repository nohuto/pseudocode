/*
 * XREFs of NtfsEncryptionFsctl
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     _guard_dispatch_icall
 *     ClearFlagInterlocked
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsCleanupTransaction
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsMapUserBuffer
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUserDataAccessExceptionFilter
 *     SetFlagInterlocked
 *     TxfIsCurrentHandleInTransaction
 */

__int64 __fastcall NtfsEncryptionFsctl(__int64 a1, PIRP a2)
{
  _IO_STACK_LOCATION *v4; // r12
  PFILE_OBJECT FileObject; // rbx
  __int64 FsContext; // r15
  __int64 FsContext2; // rbx
  __int64 v8; // rdi
  __int64 v9; // r13
  int v10; // eax
  __int64 v11; // rcx
  PNAMED_PIPE_CREATE_PARAMETERS Parameters; // rax
  SIZE_T Options; // rcx
  int v14; // r12d
  unsigned int i; // eax
  __int64 v16; // rcx
  int v17; // ecx
  int v18; // eax
  int v19; // eax
  unsigned int v20; // ebx
  _QWORD *v21; // rax
  unsigned int *v22; // rcx
  __int64 v23; // rdx
  __int64 v25; // r8
  unsigned int v26; // r8d
  bool v27; // [rsp+E4h] [rbp-94h]
  ULONG Length; // [rsp+E8h] [rbp-90h] BYREF
  unsigned int Length_4; // [rsp+ECh] [rbp-8Ch]
  int v30; // [rsp+F0h] [rbp-88h]
  ULONG v31; // [rsp+F4h] [rbp-84h]
  __int64 v32; // [rsp+F8h] [rbp-80h]
  volatile void *Address; // [rsp+100h] [rbp-78h]
  unsigned int *v34; // [rsp+108h] [rbp-70h]
  _IO_STACK_LOCATION *CurrentStackLocation; // [rsp+118h] [rbp-60h]
  PNAMED_PIPE_CREATE_PARAMETERS v36; // [rsp+120h] [rbp-58h]
  __int64 (__fastcall *v37)(PNAMED_PIPE_CREATE_PARAMETERS, _QWORD, volatile void *, ULONG *, int, _DWORD, int, ULONG, __int64, _QWORD, __int64, __int64, __int64, __int64, bool, char, __int64, __int64, bool, bool, __int64, char *, char *, __int64, char *, __int64); // [rsp+128h] [rbp-50h]
  __int64 v38; // [rsp+130h] [rbp-48h]
  _QWORD *v39; // [rsp+138h] [rbp-40h]
  char v40; // [rsp+188h] [rbp+10h] BYREF
  char v41; // [rsp+190h] [rbp+18h] BYREF
  char v42; // [rsp+198h] [rbp+20h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v4 = CurrentStackLocation;
  v40 = 0;
  v42 = 0;
  v27 = 0;
  v41 = 0;
  *(_DWORD *)(a1 + 12) |= 1u;
  FileObject = v4->FileObject;
  FsContext = (__int64)FileObject->FsContext;
  if ( FsContext )
  {
    FsContext2 = (__int64)FileObject->FsContext2;
    v8 = *(_QWORD *)(FsContext + 192);
    v9 = *(_QWORD *)(FsContext + 184);
    if ( !FsContext2 )
    {
LABEL_74:
      v20 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x123847u);
      }
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v20;
      }
      v26 = 1194056;
      goto LABEL_73;
    }
    v10 = *(unsigned __int8 *)(FsContext2 + 88);
  }
  else
  {
    v8 = 0LL;
    FsContext2 = 0LL;
    v9 = 0LL;
    v10 = 1;
  }
  if ( (unsigned int)(v10 - 2) > 1 )
  {
    goto LABEL_74;
  }
  v34 = (unsigned int *)(FsContext + 200);
  if ( (*(_DWORD *)(FsContext + 200) & 0x80000) != 0 )
  {
    goto LABEL_74;
  }
  if ( *(_BYTE *)(v8 + 778) < 2u )
  {
    v20 = -1073741156;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000029C, 0x123851u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741156, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v20;
    }
    v26 = 1194066;
    goto LABEL_73;
  }
  if ( !FsContext2 || (*(_DWORD *)(FsContext2 + 4) & 0x2000) == 0 )
  {
    v11 = *(_QWORD *)(v9 + 328);
    if ( !v11 )
    {
      goto LABEL_9;
    }
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v11 + 136), 1u);
    v25 = *(_QWORD *)(v9 + 328);
    if ( (*(_DWORD *)(v25 + 4) & 1) == 0 && !TxfIsCurrentHandleInTransaction(a1, FsContext2) )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v25 + 136));
LABEL_9:
      Address = NtfsMapUserBuffer(a2, 16);
      Length = v4->Parameters.Read.Length;
      Parameters = v4->Parameters.CreatePipe.Parameters;
      v36 = Parameters;
      Options = v4->Parameters.Create.Options;
      v31 = v4->Parameters.Create.Options;
      v14 = 0;
      if ( a2->RequestorMode )
      {
        ProbeForRead(Parameters, Options, 1u);
        ProbeForWrite(Address, Length, 1u);
      }
      if ( *(_QWORD *)(v9 + 112) && NtfsAcquirePagingResourceExclusive(a1, v9, 1u) )
      {
        Length_4 = 0;
        for ( i = 0; ; ++i )
        {
          Length_4 = i;
          if ( i >= 2 )
          {
            break;
          }
          v16 = *(_QWORD *)(a1 + 8LL * i + 48);
          if ( !v16 || v16 == v9 )
          {
            *(_QWORD *)(a1 + 8LL * i + 48) = v9;
            break;
          }
        }
      }
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, FsContext, 0);
      v17 = *(_DWORD *)(FsContext + 256);
      if ( v17 == 128 )
      {
        v27 = *(_QWORD *)(FsContext + 632) == -1LL;
      }
      v18 = *(_DWORD *)(FsContext + 512);
      if ( (v18 & 0x10000) != 0 )
      {
        v20 = -1073741202;
      }
      else
      {
        if ( (v18 & 0x1000000) == 0 )
        {
          v39 = (_QWORD *)(FsContext + 504);
          v38 = *(_QWORD *)(FsContext + 504);
          v37 = (__int64 (__fastcall *)(PNAMED_PIPE_CREATE_PARAMETERS, _QWORD, volatile void *, ULONG *, int, _DWORD, int, ULONG, __int64, _QWORD, __int64, __int64, __int64, __int64, bool, char, __int64, __int64, bool, bool, __int64, char *, char *, __int64, char *, __int64))qword_140099938;
          if ( !qword_140099938 )
          {
            v20 = -1073741808;
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 0x123934u);
            }
            a2->IoStatus.Information = 0LL;
            goto LABEL_43;
          }
          v30 = 0;
          v32 = 0LL;
          if ( (*(_DWORD *)(v9 + 176) & 0x4000) != 0 )
          {
            v14 = 2;
            v30 = 2;
            if ( (*(_WORD *)(FsContext + 460) & 0x4000) != 0 )
            {
              v14 = 3;
            }
            v30 = v14;
          }
          if ( v8 )
          {
            v32 = *(_QWORD *)(v8 + 224);
          }
          v19 = v37(
                  v36,
                  v31,
                  Address,
                  &Length,
                  v14,
                  *(unsigned __int16 *)(FsContext2 + 104),
                  (*(_DWORD *)(v8 + 4) >> 25) & 1,
                  CurrentStackLocation->Parameters.Read.ByteOffset.LowPart,
                  v9,
                  *(_QWORD *)(a1 + 112),
                  a1,
                  v8 - 384,
                  v32,
                  FsContext,
                  v17 == 160,
                  1,
                  *(_QWORD *)(v9 + 208) + 28LL,
                  FsContext + 264,
                  v27,
                  *(int *)(FsContext + 200) < 0,
                  v8 + 24,
                  &v40,
                  &v42,
                  FsContext + 516,
                  &v41,
                  FsContext + 504);
          v20 = v19;
          if ( v19 < 0 )
          {
            NtfsRaiseStatusInternal(a1, v19, 0, 0, 0LL);
          }
          v23 = v38;
          if ( v38 )
          {
            v21 = v39;
          }
          else
          {
            v21 = (_QWORD *)(FsContext + 504);
            if ( *(_QWORD *)(FsContext + 504) )
            {
              v22 = (unsigned int *)(FsContext + 200);
              *(_DWORD *)(FsContext + 200) &= ~0x1000000u;
LABEL_39:
              if ( v23 && !*v21 )
              {
                ClearFlagInterlocked(v22, 0x80000000);
              }
              if ( v40 )
              {
                SetFlagInterlocked(v22, 0x80000000);
              }
              a2->IoStatus.Information = Length;
LABEL_43:
              NtfsCleanupTransaction(a1, v20, 1);
LABEL_52:
              if ( NtfsStatusDebugFlags
                && v20
                && v20 != 294
                && v20 - 298 > 1
                && v20 < 0xFFFFFFED
                && v20 != -1073741608
                && v20 != -1073741802
                && v20 != -1073741807
                && v20 + 2147483643 > 1
                && v20 != 259 )
              {
                NtfsStatusTraceAndDebugInternal(a1, v20, 0x123948u);
              }
              NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v20, a2 != 0LL, (v20 & 0x80000000) == 0);
              return v20;
            }
          }
          v22 = v34;
          goto LABEL_39;
        }
        v20 = -1073741816;
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v20, 0x1238C1u);
      }
      goto LABEL_52;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v25 + 136));
    v20 = -1072103362;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC019003E, 0x123870u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1072103362, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v20;
    }
    v26 = 1194097;
LABEL_73:
    NtfsStatusTraceAndDebugInternal(0LL, v20, v26);
    return v20;
  }
  v20 = -1073741811;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12385Du);
  }
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    v26 = 1194078;
    goto LABEL_73;
  }
  return v20;
}
