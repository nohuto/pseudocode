/*
 * XREFs of NtfsFindFilesOwnedBySid @ 0x1C017B750
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00BDBF0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C00150E4 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C003A9C4 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsIterateMft @ 0x1C008D698 (NtfsIterateMft.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A13E0 (NtfsAcquireSharedVcb.c)
 *     NtfsGetOwnerId @ 0x1C0107EE8 (NtfsGetOwnerId.c)
 *     NtfsGetCallersUserId @ 0x1C0192A18 (NtfsGetCallersUserId.c)
 */

__int64 __fastcall NtfsFindFilesOwnedBySid(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  int v5; // edi
  __int64 v6; // r12
  __int64 v7; // r13
  volatile void *v9; // rcx
  SIZE_T v10; // rdx
  int v11; // r8d
  _DWORD *PoolWithTag; // r14
  int CallersUserId; // eax
  PACCESS_TOKEN PrimaryToken; // rcx
  unsigned int v15; // ebx
  char v16; // [rsp+40h] [rbp-A8h]
  NTSTATUS v17; // [rsp+44h] [rbp-A4h]
  __int64 v18; // [rsp+48h] [rbp-A0h] BYREF
  PVOID P; // [rsp+50h] [rbp-98h]
  _QWORD v20[2]; // [rsp+58h] [rbp-90h] BYREF
  int v21; // [rsp+68h] [rbp-80h]
  unsigned int v22; // [rsp+6Ch] [rbp-7Ch]
  int OwnerId; // [rsp+70h] [rbp-78h]
  __int64 v24; // [rsp+74h] [rbp-74h]
  __int64 v25; // [rsp+80h] [rbp-68h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+88h] [rbp-60h] BYREF
  __int64 v27; // [rsp+A8h] [rbp-40h] BYREF
  BOOLEAN IsAdmin; // [rsp+F8h] [rbp+10h]
  __int64 v29; // [rsp+108h] [rbp+20h] BYREF

  v4 = *(_QWORD *)(a2 + 184);
  v5 = 0;
  v6 = *(_QWORD *)(v4 + 32);
  P = 0LL;
  *(_DWORD *)(a1 + 8) |= 1u;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL),
                       (__int64)&v29,
                       &v25,
                       (__int64)&v27,
                       (__int64)v20,
                       1) != 3
    || (v7 = v20[0]) == 0 )
  {
    v15 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 1200949);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1200950);
    goto LABEL_76;
  }
  if ( (*(_WORD *)(v20[0] + 104LL) & 0x208) != 0 || (*(_DWORD *)(v20[0] + 4LL) & 0x80u) == 0 )
  {
    NtfsAcquireSharedVcb(a1, v29, 1);
    v16 = 1;
    v9 = *(volatile void **)(v4 + 32);
    if ( *(_BYTE *)(a2 + 64) )
    {
      ProbeForRead(v9, *(unsigned int *)(v4 + 16), 4u);
      ProbeForWrite(*(volatile void **)(a2 + 112), *(unsigned int *)(v4 + 8), 4u);
    }
    else if ( v9 != (volatile void *)(((unsigned __int64)v9 + 3) & 0xFFFFFFFFFFFFFFFCuLL)
           || *(_QWORD *)(a2 + 112) != ((*(_QWORD *)(a2 + 112) + 3LL) & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v11 = 1200987;
        goto LABEL_62;
      }
      goto LABEL_63;
    }
    if ( (*(_DWORD *)(v29 + 4) & 1) == 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 1200992);
      v17 = -1073741202;
      goto LABEL_64;
    }
    if ( !*(_QWORD *)(v29 + 144) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741156, 1200997);
      v17 = -1073741156;
      goto LABEL_64;
    }
    v10 = *(unsigned int *)(v4 + 16);
    if ( (unsigned int)v10 >= 4 )
    {
      if ( (*(_DWORD *)(v29 + 4456) & 0x10) == 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 269, 1201014);
        v17 = 269;
        goto LABEL_64;
      }
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v10, 0x6646744Eu);
      P = PoolWithTag;
      memmove(PoolWithTag, (const void *)v6, *(unsigned int *)(v4 + 16));
      if ( *(_QWORD *)(v4 + 32) == ((*(_QWORD *)(v4 + 32) + 3LL) & 0xFFFFFFFFFFFFFFFCuLL)
        && *(_QWORD *)(a2 + 112) == ((*(_QWORD *)(a2 + 112) + 3LL) & 0xFFFFFFFFFFFFFFFCuLL)
        && *(_DWORD *)(v4 + 8) >= 8u
        && *PoolWithTag <= 1u
        && (unsigned __int64)RtlLengthSid((PSID)(v6 + 4)) + 4 <= *(unsigned int *)(v4 + 16)
        && (unsigned __int64)RtlLengthSid(PoolWithTag + 1) + 4 <= *(unsigned int *)(v4 + 16) )
      {
        if ( *PoolWithTag || (v18 = *(_QWORD *)(v7 + 184), (unsigned int)v18 < 5) )
        {
          WORD2(v18) = 0;
          LODWORD(v18) = 5;
        }
        v21 = *(_DWORD *)(v4 + 8);
        v20[1] = *(_QWORD *)(a2 + 112);
        v22 = 0;
        OwnerId = NtfsGetOwnerId(a1, PoolWithTag + 1, 0, 0LL);
        if ( OwnerId )
        {
          v24 = *(_QWORD *)(v25 + 8);
          ExReleaseResourceLite((PERESOURCE)(v29 + 2176));
          v16 = 0;
          if ( (*(_BYTE *)(a2 + 64) || *(_BYTE *)(v4 + 1) != 4) && (*(_WORD *)(v7 + 104) & 0x208) == 0 )
          {
            CallersUserId = *(_DWORD *)(v7 + 92);
            if ( !CallersUserId )
              CallersUserId = NtfsGetCallersUserId(a1);
            if ( OwnerId != CallersUserId )
            {
              SeCaptureSubjectContext(&SubjectContext);
              PrimaryToken = SubjectContext.PrimaryToken;
              if ( SubjectContext.ClientToken )
                PrimaryToken = SubjectContext.ClientToken;
              IsAdmin = SeTokenIsAdmin(PrimaryToken);
              SeReleaseSubjectContext(&SubjectContext);
              if ( !IsAdmin )
              {
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 1201160);
                v17 = -1073741790;
                goto LABEL_64;
              }
            }
          }
          v17 = NtfsIterateMft(a1, v29, &v18);
          *(_QWORD *)(a2 + 56) = v22;
          if ( v17 < 0 )
          {
            if ( (v17 != -1073741789 || !v22) && v17 != -1073741807 )
              goto LABEL_64;
            v17 = 0;
          }
          *(_QWORD *)(v20[0] + 184LL) = v18;
        }
        else
        {
          v17 = 0;
        }
LABEL_64:
        if ( v16 )
          ExReleaseResourceLite((PERESOURCE)(v29 + 2176));
        if ( P )
          ExFreePoolWithTag(P, 0);
        if ( (_BYTE)NtfsStatusDebugFlags && v17 )
          NtfsStatusTraceAndDebugInternal(a1, v17, 1201226);
        v15 = v17;
        LOBYTE(v5) = v17 >= 0;
LABEL_76:
        NtfsExtendedCompleteRequestInternal(a1, a2, v15, 1u, v5);
        return v15;
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v11 = 1201078;
        goto LABEL_62;
      }
    }
    else if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v11 = 1201003;
LABEL_62:
      NtfsStatusTraceAndDebugInternal(0LL, -1073741592, v11);
    }
LABEL_63:
    v17 = -1073741592;
    goto LABEL_64;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 1200963);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, -1073741790, 1200964);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, 1u, 0);
  return 3221225506LL;
}
