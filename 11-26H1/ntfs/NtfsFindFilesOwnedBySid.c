/*
 * XREFs of NtfsFindFilesOwnedBySid @ 0x14027F0CC
 * Callers:
 *     NtfsUserFsRequest @ 0x1401DA400 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1400360B4 (NtfsUserDataAccessExceptionFilter.c)
 *     RtlCopyFromUser @ 0x140041CC8 (RtlCopyFromUser.c)
 *     McTemplateU0ppwwdd_EtwWriteTransfer @ 0x140044780 (McTemplateU0ppwwdd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwdddd_EtwWriteTransfer @ 0x140044974 (McTemplateU0ppwwdddd_EtwWriteTransfer.c)
 *     RtlCopyVolatileMemory @ 0x14005A220 (RtlCopyVolatileMemory.c)
 *     NtfsGetCallersUserId @ 0x14011F860 (NtfsGetCallersUserId.c)
 *     NtfsGetOwnerId @ 0x14011FD00 (NtfsGetOwnerId.c)
 *     NtfsIterateMft @ 0x14014D570 (NtfsIterateMft.c)
 *     NtfsEffectiveMode @ 0x1401ADCD0 (NtfsEffectiveMode.c)
 *     NtfsAcquireSharedVcb @ 0x1401BECE0 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsFindFilesOwnedBySid(__int64 a1, __int64 a2)
{
  __int64 v4; // r13
  void *v5; // rbx
  _DWORD *PoolWithTag; // r12
  __int64 v7; // rsi
  __int64 v8; // rax
  __int64 v9; // rsi
  __int64 v10; // r14
  int v11; // eax
  int v12; // eax
  __int64 v13; // r10
  unsigned __int16 v14; // cx
  int v15; // ebx
  unsigned int v16; // r8d
  volatile void *v17; // rcx
  unsigned int v18; // r8d
  char v19; // r13
  size_t v20; // r8
  _QWORD *v21; // rbx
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
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+A0h] [rbp-68h] BYREF
  __int128 v35; // [rsp+C0h] [rbp-48h]
  __int64 v36; // [rsp+118h] [rbp+10h]
  __int64 v37; // [rsp+120h] [rbp+18h] BYREF
  __int64 v38; // [rsp+128h] [rbp+20h]

  v4 = *(_QWORD *)(a2 + 184);
  v37 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v5 = *(void **)(v4 + 32);
  PoolWithTag = 0LL;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  *(_DWORD *)(a1 + 12) |= 1u;
  v7 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL);
  v8 = *(_QWORD *)(v7 + 24);
  if ( v8 )
  {
    v9 = *(_QWORD *)(v7 + 32);
    v10 = *(_QWORD *)(v8 + 192);
    v38 = v10;
    v36 = *(_QWORD *)(v8 + 184);
    v11 = *(_DWORD *)(v10 + 4);
    if ( (v11 & 1) == 0 && (!v9 || *(_BYTE *)(v9 + 88) != 4 || (v11 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, 3221226094LL, 0LL, 0LL, 0LL);
    if ( !v9 )
      goto LABEL_100;
    v12 = *(unsigned __int8 *)(v9 + 88);
  }
  else
  {
    v10 = 0LL;
    v38 = 0LL;
    v9 = 0LL;
    v36 = 0LL;
    v12 = 1;
  }
  if ( v12 != 3 || !v9 )
  {
LABEL_100:
    v15 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x122E53u);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_105;
    v16 = 1191508;
    goto LABEL_104;
  }
  if ( (*(_WORD *)(v9 + 104) & 0x208) == 0 && (*(_DWORD *)(v9 + 4) & 0x80u) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
    {
      v13 = *(_QWORD *)(v10 + 248);
      v14 = *(_WORD *)(v13 + 6);
      if ( v14 > 0x40u || (v14 & 1) != 0 )
        v14 = 0;
      McTemplateU0ppwwdd_EtwWriteTransfer(
        v14 >> 1,
        &fsctrl_c11873,
        KeGetCurrentThread(),
        v10,
        *(unsigned __int16 *)(v10 + 7872) >> 1,
        *(_QWORD *)(v10 + 7880),
        v14 >> 1,
        v13 + 32,
        *(unsigned __int16 *)(v9 + 104),
        *(_DWORD *)(v9 + 4));
    }
    v15 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x122E6Eu);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_105;
    v16 = 1191535;
LABEL_104:
    NtfsStatusTraceAndDebugInternal(a1, v15, v16);
LABEL_105:
    NtfsExtendedCompleteRequestInternal(a1, a2, v15, a2 != 0, 0);
    return (unsigned int)v15;
  }
  NtfsAcquireSharedVcb(a1, v10, 1);
  v17 = *(volatile void **)(v4 + 32);
  if ( *(_BYTE *)(a2 + 64) )
  {
    ProbeForRead(v17, *(unsigned int *)(v4 + 16), 4u);
    ProbeForWrite(*(volatile void **)(a2 + 112), *(unsigned int *)(v4 + 8), 4u);
  }
  else if ( v17 != (volatile void *)(((unsigned __int64)v17 + 3) & 0xFFFFFFFFFFFFFFFCuLL)
         || *(_QWORD *)(a2 + 112) != ((*(_QWORD *)(a2 + 112) + 3LL) & 0xFFFFFFFFFFFFFFFCuLL) )
  {
    v15 = -1073741592;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_81;
    v28 = 1191558;
    goto LABEL_80;
  }
  if ( (*(_DWORD *)(v10 + 4) & 1) != 0 )
  {
    if ( !*(_QWORD *)(v10 + 144) )
    {
      v15 = -1073741156;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_31;
      v18 = 1191568;
      goto LABEL_30;
    }
    if ( *(_DWORD *)(v4 + 16) < 4u )
    {
      v15 = -1073741592;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_31;
      v18 = 1191574;
      goto LABEL_30;
    }
    if ( (*(_DWORD *)(v10 + 4504) & 0x10) == 0 )
    {
      v15 = 269;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_31;
      v18 = 1191585;
      goto LABEL_30;
    }
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), *(unsigned int *)(v4 + 16), 0x6646744Eu);
    v30 = PoolWithTag;
    v20 = *(unsigned int *)(v4 + 16);
    if ( *(_BYTE *)(a2 + 64) )
      RtlCopyFromUser(PoolWithTag, v5, v20);
    else
      RtlCopyVolatileMemory(PoolWithTag, v5, v20);
    if ( *(_QWORD *)(v4 + 32) == ((*(_QWORD *)(v4 + 32) + 3LL) & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      v21 = (_QWORD *)(a2 + 112);
      if ( *(_QWORD *)(a2 + 112) == ((*(_QWORD *)(a2 + 112) + 3LL) & 0xFFFFFFFFFFFFFFFCuLL)
        && *(_DWORD *)(v4 + 8) >= 8u
        && *PoolWithTag <= 1u
        && (unsigned __int64)RtlLengthSid(PoolWithTag + 1) + 4 <= *(unsigned int *)(v4 + 16) )
      {
        if ( !*PoolWithTag )
        {
          v37 = *(_QWORD *)(v9 + 184);
          if ( (unsigned int)v37 >= 5 )
            goto LABEL_53;
          v21 = (_QWORD *)(a2 + 112);
        }
        WORD2(v37) = 0;
        LODWORD(v37) = 5;
LABEL_53:
        *((_QWORD *)&v32 + 1) = *(unsigned int *)(v4 + 8);
        *(_QWORD *)&v32 = *v21;
        LODWORD(v33) = NtfsGetOwnerId(a1, PoolWithTag + 1, 0, 0LL);
        if ( (_DWORD)v33 )
        {
          *(_QWORD *)((char *)&v33 + 4) = *(_QWORD *)(v36 + 8);
          BYTE12(v33) = *(_BYTE *)(a2 + 64);
          NtfsReleaseVcb(a1, v10);
          v19 = 0;
          if ( NtfsEffectiveMode(a2) == 1 && (*(_WORD *)(v9 + 104) & 0x208) == 0 )
          {
            CallersUserId = *(_DWORD *)(v9 + 92);
            if ( !CallersUserId )
              CallersUserId = NtfsGetCallersUserId(a1);
            if ( (_DWORD)v33 != CallersUserId )
            {
              SeCaptureSubjectContext(&SubjectContext);
              PrimaryToken = SubjectContext.PrimaryToken;
              if ( SubjectContext.ClientToken )
                PrimaryToken = SubjectContext.ClientToken;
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
                    LOWORD(v26) = 0;
                  *(_QWORD *)&v31 = (unsigned __int16)v26;
                  *((_QWORD *)&v31 + 1) = v25 + 32;
                  v35 = v31;
                  McTemplateU0ppwwdddd_EtwWriteTransfer(
                    *(unsigned __int16 *)(v9 + 104),
                    &fsctrl_c12073,
                    KeGetCurrentThread(),
                    v10,
                    *(unsigned __int16 *)(v10 + 7872) >> 1,
                    *(_QWORD *)(v10 + 7880),
                    (unsigned __int16)v26 >> 1,
                    v25 + 32,
                    *(unsigned __int16 *)(v9 + 104),
                    *(_DWORD *)(v9 + 4),
                    CallersUserId,
                    (_DWORD)v33,
                    0);
                }
                v15 = -1073741790;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x122F38u);
                goto LABEL_84;
              }
            }
          }
          v15 = NtfsIterateMft(
                  a1,
                  v10,
                  &v37,
                  0LL,
                  (__int64 (__fastcall *)(__int64, _QWORD, __int64))NtfsFindBySidWorker,
                  (__int64)&v32);
          v27 = HIDWORD(v32);
          *(_QWORD *)(a2 + 56) = HIDWORD(v32);
          if ( v15 < 0 )
          {
            if ( (v15 != -1073741789 || !v27) && v15 != -1073741807 )
              goto LABEL_84;
            v15 = 0;
          }
          *(_QWORD *)(v9 + 184) = v37;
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
    NtfsReleaseVcb(a1, v10);
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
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
  NtfsExtendedCompleteRequestInternal(a1, a2, v15, a2 != 0, v15 >= 0);
  return (unsigned int)v15;
}
