/*
 * XREFs of NtfsCommonSetEa @ 0x1402975D0
 * Callers:
 *     NtfsFspDispatch @ 0x1400259E0 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x140123FA0 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsPostRequest @ 0x1400047D0 (NtfsPostRequest.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireFcbWithPaging @ 0x14000F260 (NtfsAcquireFcbWithPaging.c)
 *     NtfsCleanupTransaction @ 0x140011450 (NtfsCleanupTransaction.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x140011BE0 (NtfsDecodeFileObject.c)
 *     NtfsMapUserBuffer @ 0x14001CD20 (NtfsMapUserBuffer.c)
 *     NtfsTelemetryGuard @ 0x14001E910 (NtfsTelemetryGuard.c)
 *     RtlCopyFromUser @ 0x140041CC8 (RtlCopyFromUser.c)
 *     Feature_1951382843__private_IsEnabledDeviceUsageNoInline @ 0x140046D38 (Feature_1951382843__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_3479162170__private_IsEnabledDeviceUsageNoInline @ 0x140046E40 (Feature_3479162170__private_IsEnabledDeviceUsageNoInline.c)
 *     RtlCopyVolatileMemory @ 0x14005A220 (RtlCopyVolatileMemory.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsMapExistingEas @ 0x140161DA0 (NtfsMapExistingEas.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x140187E2C (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsReplaceFileEas @ 0x14021667C (NtfsReplaceFileEas.c)
 *     NtfsBuildEaList @ 0x140216E80 (NtfsBuildEaList.c)
 *     NtfsTelemetryEA @ 0x1402232E0 (NtfsTelemetryEA.c)
 */

__int64 __fastcall NtfsCommonSetEa(_DWORD *a1, __int64 a2)
{
  unsigned __int16 *v4; // r14
  __int64 v5; // r12
  int v6; // eax
  __int64 v7; // rax
  unsigned int v8; // edi
  unsigned int v9; // r8d
  unsigned int v10; // eax
  unsigned int v11; // r8d
  __int64 v12; // rdi
  _DWORD *v13; // r13
  SIZE_T v14; // r12
  unsigned int v15; // r8d
  _FILE_FULL_EA_INFORMATION *v16; // rdi
  PVOID PoolWithTag; // rcx
  char v18; // al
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
  __int64 v43; // [rsp+B0h] [rbp-A8h]
  __int64 v44; // [rsp+B8h] [rbp-A0h]
  _QWORD v45[19]; // [rsp+C0h] [rbp-98h] BYREF
  __int64 ErrorOffset; // [rsp+168h] [rbp+10h] BYREF
  _DWORD *v47; // [rsp+170h] [rbp+18h] BYREF
  int v48; // [rsp+178h] [rbp+20h] BYREF

  ErrorOffset = a2;
  v44 = a2;
  v41 = 0LL;
  v47 = 0LL;
  v37 = 0LL;
  v42 = 0LL;
  v4 = 0LL;
  P = 0LL;
  v48 = 0;
  v32 = 0LL;
  NumberOfBytes = 0LL;
  Bcb = 0LL;
  memset(v45, 0, 0x58uLL);
  v5 = *(_QWORD *)(a2 + 184);
  v43 = v5;
  v6 = NtfsDecodeFileObject((__int64)a1, *(_QWORD *)(v5 + 48), &v41, &v47, &v37, &v42, 1);
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_DWORD *)(a2 + 48) = 0;
  if ( v42 && (*(_DWORD *)(v42 + 4) & 2) != 0 && (unsigned int)(v6 - 2) <= 1 )
  {
    v7 = *(_QWORD *)(v42 + 80);
    if ( v7 && *(_QWORD *)(v7 + 56) )
    {
      v8 = -1073741745;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000004F, 0xE0288u);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_11;
      v9 = 918158;
LABEL_10:
      NtfsStatusTraceAndDebugInternal((__int64)a1, v8, v9);
LABEL_11:
      NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v8, a2 != 0, 0);
      return v8;
    }
    if ( (*(_DWORD *)(v41 + 4) & 0x2000000) != 0 )
    {
      v8 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0xE0298u);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_11;
      v9 = 918169;
      goto LABEL_10;
    }
    if ( (a1[3] & 1) == 0 )
    {
      v10 = NtfsPostRequest(a1, a2, 1, 0);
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
    a1[1] |= 0x10000u;
    v12 = v37;
    v13 = v47;
    NtfsAcquireFcbWithPaging((__int64)a1, (__int64)v47, v37, 8);
    EaBuffer = 0LL;
    v40 = 0LL;
    v14 = *(unsigned int *)(v5 + 8);
    if ( (*(_DWORD *)(v12 + 512) & 0x10000) != 0 )
    {
      v8 = -1073741202;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_94:
        if ( EaBuffer )
          ExFreePoolWithTag(EaBuffer, 0);
        v29 = Bcb;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        NtfsCleanupAttributeContext((__int64)v29, v45);
        if ( P )
          ExFreePoolWithTag(P, 0);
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
          NtfsStatusTraceAndDebugInternal((__int64)a1, v8, 0xE0416u);
        }
        NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v8, v44 != 0, (v8 & 0x80000000) == 0);
        return v8;
      }
      v15 = 918220;
LABEL_32:
      NtfsStatusTraceAndDebugInternal(0LL, v8, v15);
      goto LABEL_94;
    }
    if ( (v13[1] & 1) != 0 )
    {
      v8 = -1073741533;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_94;
      v15 = 918230;
      goto LABEL_32;
    }
    v16 = (_FILE_FULL_EA_INFORMATION *)NtfsMapUserBuffer(a2, 16);
    v40 = v16;
    if ( (_DWORD)v14 && *(_BYTE *)(a2 + 64) )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v14, 0x4546744Eu);
      P = PoolWithTag;
      if ( *(_QWORD *)(a2 + 8) )
      {
        v18 = 0;
        LODWORD(v37) = 0;
      }
      else
      {
        v18 = *(_BYTE *)(a2 + 64);
        LODWORD(v37) = v18;
      }
      if ( v18 )
        RtlCopyFromUser(PoolWithTag, v16, v14);
      else
        RtlCopyVolatileMemory(PoolWithTag, v16, v14);
      v16 = (_FILE_FULL_EA_INFORMATION *)P;
      v40 = P;
      v4 = 0LL;
    }
    LODWORD(ErrorOffset) = 0;
    v19 = IoCheckEaBufferValidity(v16, v14, (PULONG)&ErrorOffset);
    v8 = v19;
    if ( v19 < 0 )
    {
      *(_QWORD *)(a2 + 56) = (unsigned int)ErrorOffset;
      if ( NtfsStatusDebugFlags
        && (unsigned int)v19 < 0xFFFFFFED
        && v19 != -1073741802
        && (unsigned int)(v19 + 2147483643) > 1
        && v19 != -1073741807
        && v19 != -1073741608 )
      {
        v20 = 918281;
LABEL_54:
        NtfsStatusTraceAndDebugInternal(0LL, v8, v20);
        goto LABEL_92;
      }
      goto LABEL_92;
    }
    if ( NtfsLookupInFileRecord((__int64)a1, (__int64)v13, v13 + 2, 208, 0LL, 0LL, 0, 0LL, 0, (__int64)v45) )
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
      LODWORD(v47) = 0;
      v22 = 0;
      v36 = 0;
      LODWORD(v32) = *v4;
      WORD2(v32) = v4[1];
      LODWORD(NumberOfBytes) = *((_DWORD *)v4 + 1);
      v23 = NtfsMapExistingEas((__int64)a1, (__int64)v13, &Bcb, (_DWORD *)&NumberOfBytes + 1);
      if ( (unsigned int)Feature_3479162170__private_IsEnabledDeviceUsageNoInline()
        && (unsigned int)NumberOfBytes > HIDWORD(NumberOfBytes) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000053, 0xE0348u);
        NtfsRaiseStatusInternal((__int64)a1, 3221225555LL, 0LL, (__int64)v13, 918344LL);
      }
      EaBuffer = (PFILE_FULL_EA_INFORMATION)ExAllocatePoolWithTag(
                                              (POOL_TYPE)(PoolType | 0x10),
                                              HIDWORD(NumberOfBytes),
                                              0x4546744Eu);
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
            break;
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
            break;
          v26 = NextEntryOffset + v22;
          v22 = v26;
          if ( v26 >= HIDWORD(NumberOfBytes) )
            break;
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
          && v31 != -1073741802
          && (unsigned int)(v31 + 2147483643) > 1
          && v31 != -1073741807
          && v31 != -1073741608 )
        {
          v20 = 918417;
          goto LABEL_54;
        }
LABEL_92:
        NtfsCleanupTransaction((__int64)a1, v8, 0);
        if ( (v8 & 0x80000000) == 0 )
          NtfsUpdateFileTimestampsForChange((__int64)v13, v42, 0x400000);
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
    v8 = NtfsBuildEaList((__int64)a1, v41, &v32, (__int64)v40, *(_BYTE *)(v43 + 1) == 4, (_QWORD *)(a2 + 56), &v48);
    if ( (v8 & 0x80000000) != 0 )
      goto LABEL_92;
    if ( (v48 & 6) != 0 && (v13[1] & 0x20100) != 0 )
    {
      v8 = -1073741401;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_92;
      v28 = 918461;
    }
    else
    {
      if ( (v48 & 4) == 0 || (v13[44] & 0x10000000) == 0 )
      {
        NtfsReplaceFileEas((__int64)a1, (__int64)v13, (int *)&v32, v48);
        *(_QWORD *)(a2 + 56) = 0LL;
        v8 = 0;
        if ( NtfsTelemetryGuard(0x200u) )
          NtfsTelemetryEA(v27, 1);
        goto LABEL_92;
      }
      v8 = -1073740676;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_92;
      v28 = 918472;
    }
    NtfsStatusTraceAndDebugInternal(0LL, v8, v28);
    goto LABEL_92;
  }
  v8 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0xE027Bu);
  NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, a2 != 0, 0);
  if ( NtfsStatusDebugFlags )
  {
    v11 = 918140;
    goto LABEL_116;
  }
  return v8;
}
