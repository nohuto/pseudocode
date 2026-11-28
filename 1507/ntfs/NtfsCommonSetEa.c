/*
 * XREFs of NtfsCommonSetEa @ 0x1C0099950
 * Callers:
 *     NtfsFspDispatch @ 0x1C0003E20 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00CBC50 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsPostRequest @ 0x1C0002ECC (NtfsPostRequest.c)
 *     NtfsMapUserBuffer @ 0x1C0006C18 (NtfsMapUserBuffer.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000F720 (NtfsAcquireFcbWithPaging.c)
 *     NtfsDecodeFileObject @ 0x1C00150E4 (NtfsDecodeFileObject.c)
 *     NtfsTelemetryGuard @ 0x1C0015154 (NtfsTelemetryGuard.c)
 *     NtfsCleanupTransaction @ 0x1C001B0FC (NtfsCleanupTransaction.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsMapExistingEas @ 0x1C00993DC (NtfsMapExistingEas.c)
 *     NtfsBuildEaList @ 0x1C00996B4 (NtfsBuildEaList.c)
 *     NtfsReplaceFileEas @ 0x1C009BE0C (NtfsReplaceFileEas.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsTelemetryEA @ 0x1C00E51B8 (NtfsTelemetryEA.c)
 */

__int64 __fastcall NtfsCommonSetEa(_DWORD *a1, __int64 a2)
{
  __int64 v4; // rdi
  int v5; // edx
  int v6; // r8d
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 v9; // r15
  SIZE_T v10; // r12
  _FILE_FULL_EA_INFORMATION *v11; // rdi
  signed int v12; // edi
  char v13; // cl
  unsigned __int16 *v14; // rdx
  __int64 v15; // r12
  const void *v16; // rdi
  unsigned int v17; // ebx
  PFILE_FULL_EA_INFORMATION v18; // r12
  unsigned int v19; // ecx
  __int64 NextEntryOffset; // rax
  ULONG v21; // ebx
  PVOID v22; // rcx
  unsigned __int32 v23; // ebx
  int v25; // r8d
  NTSTATUS v26; // [rsp+50h] [rbp-118h]
  PVOID Bcb; // [rsp+58h] [rbp-110h] BYREF
  int v28; // [rsp+60h] [rbp-108h] BYREF
  unsigned __int16 v29; // [rsp+64h] [rbp-104h]
  SIZE_T NumberOfBytes; // [rsp+68h] [rbp-100h] BYREF
  PFILE_FULL_EA_INFORMATION EaBuffer; // [rsp+70h] [rbp-F8h]
  unsigned int v32; // [rsp+78h] [rbp-F0h]
  PVOID P; // [rsp+80h] [rbp-E8h]
  __int64 v34; // [rsp+88h] [rbp-E0h] BYREF
  PVOID v35; // [rsp+90h] [rbp-D8h]
  __int64 v36; // [rsp+98h] [rbp-D0h] BYREF
  __int64 v37; // [rsp+A0h] [rbp-C8h] BYREF
  __int64 v38; // [rsp+A8h] [rbp-C0h]
  ULONG v39; // [rsp+B0h] [rbp-B8h] BYREF
  __int64 v40; // [rsp+B8h] [rbp-B0h] BYREF
  PFILE_FULL_EA_INFORMATION v41; // [rsp+C0h] [rbp-A8h]
  _QWORD v42[19]; // [rsp+D0h] [rbp-98h] BYREF
  int v43; // [rsp+180h] [rbp+18h] BYREF
  ULONG ErrorOffset; // [rsp+188h] [rbp+20h] BYREF

  P = 0LL;
  v43 = 0;
  Bcb = 0LL;
  memset(v42, 0, 0x58uLL);
  v4 = *(_QWORD *)(a2 + 184);
  v38 = v4;
  v5 = NtfsDecodeFileObject((int)a1, *(_QWORD *)(v4 + 48), (__int64)&v34, &v37, (__int64)&v40, (__int64)&v36, 1);
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_DWORD *)(a2 + 48) = 0;
  if ( !v36 || (*(_DWORD *)(v36 + 4) & 2) == 0 || (unsigned int)(v5 - 2) > 1 )
  {
    v23 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741811, 918198);
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, 1u, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 918199);
    return v23;
  }
  v7 = *(_QWORD *)(v36 + 80);
  if ( v7 && *(_QWORD *)(v7 + 56) )
  {
    v23 = -1073741745;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741745, 918211);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_63;
    v25 = 918217;
LABEL_62:
    NtfsStatusTraceAndDebugInternal((__int64)a1, v23, v25);
LABEL_63:
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v23, 1u, 0);
    return v23;
  }
  if ( (*(_DWORD *)(v34 + 4) & 0x2000000) != 0 )
  {
    v23 = -1073741662;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741662, 918227);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_63;
    v25 = 918228;
    goto LABEL_62;
  }
  if ( (a1[2] & 1) != 0 )
  {
    a1[1] |= 0x10000u;
    v8 = v40;
    v9 = v37;
    NtfsAcquireFcbWithPaging((__int64)a1, v37, v40, 8);
    v10 = *(unsigned int *)(v4 + 8);
    Bcb = 0LL;
    EaBuffer = 0LL;
    if ( (*(_DWORD *)(v8 + 496) & 0x10000) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 918279);
      v26 = -1073741202;
      goto LABEL_48;
    }
    v11 = (_FILE_FULL_EA_INFORMATION *)NtfsMapUserBuffer(a2, 16);
    v35 = v11;
    if ( (_DWORD)v10 && *(_BYTE *)(a2 + 64) )
    {
      P = ExAllocatePoolWithTag((POOL_TYPE)17, v10, 0x4546744Eu);
      memmove(P, v11, v10);
      v11 = (_FILE_FULL_EA_INFORMATION *)P;
      v35 = P;
    }
    v12 = IoCheckEaBufferValidity(v11, v10, &ErrorOffset);
    v26 = v12;
    if ( v12 < 0 )
    {
      *(_QWORD *)(a2 + 56) = ErrorOffset;
    }
    else
    {
      if ( (unsigned __int8)NtfsLookupInFileRecord((_DWORD)a1, v9, 0LL, 0LL, 0, 0LL, 0, (__int64)v42) )
      {
        v13 = 1;
        v14 = (unsigned __int16 *)(v42[0] + *(unsigned __int16 *)(v42[0] + 20LL));
      }
      else
      {
        v13 = 0;
        v14 = 0LL;
      }
      if ( v13 )
      {
        v32 = 0;
        v28 = *v14;
        v29 = v14[1];
        LODWORD(NumberOfBytes) = *((_DWORD *)v14 + 1);
        v16 = (const void *)NtfsMapExistingEas((__int64)a1, v9, (__int64)&Bcb, (int)&NumberOfBytes + 4);
        v17 = HIDWORD(NumberOfBytes);
        EaBuffer = (PFILE_FULL_EA_INFORMATION)ExAllocatePoolWithTag((POOL_TYPE)17, HIDWORD(NumberOfBytes), 0x4546744Eu);
        memmove(EaBuffer, v16, v17);
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        v18 = EaBuffer;
        v41 = EaBuffer;
        v19 = v32;
        while ( 1 )
        {
          NextEntryOffset = v18->NextEntryOffset;
          if ( !(_DWORD)NextEntryOffset )
            break;
          v19 += NextEntryOffset;
          if ( v19 >= HIDWORD(NumberOfBytes) )
            break;
          v32 = v19;
          v18 = (PFILE_FULL_EA_INFORMATION)((char *)v18 + NextEntryOffset);
          v41 = v18;
        }
        v21 = v18->NextEntryOffset;
        v18->NextEntryOffset = 0;
        v12 = IoCheckEaBufferValidity(EaBuffer, HIDWORD(NumberOfBytes), &v39);
        v26 = v12;
        v18->NextEntryOffset = v21;
        if ( v12 < 0 )
          goto LABEL_28;
      }
      else
      {
        v28 = 0;
        v29 = 0;
        NumberOfBytes = 0LL;
        EaBuffer = 0LL;
      }
      v15 = v34;
      v12 = NtfsBuildEaList(
              (__int64)&v43,
              v34,
              (__int64)&v28,
              (__int64)v35,
              *(_BYTE *)(v38 + 1) == 4,
              (_QWORD *)(a2 + 56),
              &v43);
      v26 = v12;
      if ( v12 >= 0 )
      {
        if ( (v43 & 3) != 0 && (*(_DWORD *)(v9 + 4) & 0x20100) != 0 )
        {
          v12 = -1073741401;
        }
        else
        {
          if ( (v43 & 1) == 0 || (*(_DWORD *)(v9 + 160) & 0x10000000) == 0 )
          {
            NtfsReplaceFileEas((_DWORD)a1, v9);
            ++*(_WORD *)(v9 + 34);
            if ( (*(_DWORD *)(v9 + 160) & 0x400) == 0 )
            {
              *(_WORD *)(v9 + 166) = 0;
              if ( (_DWORD)NumberOfBytes )
                *(_WORD *)(v9 + 164) = v28;
              else
                *(_WORD *)(v9 + 164) = 0;
            }
            if ( (_DWORD)NumberOfBytes )
              *(_DWORD *)(v9 + 160) |= 0x40000u;
            else
              *(_DWORD *)(v9 + 160) &= ~0x40000u;
            *(_QWORD *)(a2 + 56) = 0LL;
            v12 = 0;
            v26 = 0;
            if ( NtfsTelemetryGuard(0x200u) )
              NtfsTelemetryEA(v15, 1LL);
            goto LABEL_28;
          }
          v12 = -1073740676;
        }
        v26 = v12;
      }
    }
LABEL_28:
    NtfsCleanupTransaction((__int64)a1, v12, 0);
    if ( v12 >= 0 )
      *(_DWORD *)(v36 + 4) |= 0x600000u;
LABEL_48:
    if ( EaBuffer )
      ExFreePoolWithTag(EaBuffer, 0);
    v22 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsCleanupAttributeContext(v22, v42);
    if ( P )
      ExFreePoolWithTag(P, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      if ( v26 )
        NtfsStatusTraceAndDebugInternal((__int64)a1, v26, 918596);
    }
    v23 = v26;
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v26, a2 != 0, v26 >= 0);
    return v23;
  }
  LOBYTE(v6) = 1;
  return NtfsPostRequest(a1, a2, v6, 0);
}
