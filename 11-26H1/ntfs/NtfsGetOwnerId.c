/*
 * XREFs of NtfsGetOwnerId @ 0x14011FD00
 * Callers:
 *     NtfsCommonQueryQuota @ 0x1400E4C10 (NtfsCommonQueryQuota.c)
 *     NtfsFsQuotaSetInfo @ 0x1400E6AB4 (NtfsFsQuotaSetInfo.c)
 *     NtfsQueryQuotaUserSidList @ 0x1400E76C8 (NtfsQueryQuotaUserSidList.c)
 *     NtfsRepairPerFileQuota @ 0x1400E7820 (NtfsRepairPerFileQuota.c)
 *     NtfsGetCallersUserId @ 0x14011F860 (NtfsGetCallersUserId.c)
 *     NtfsMoveQuotaOwner @ 0x14011FA94 (NtfsMoveQuotaOwner.c)
 *     NtfsCreateNewFile @ 0x14024C620 (NtfsCreateNewFile.c)
 *     NtfsFindFilesOwnedBySid @ 0x14027F0CC (NtfsFindFilesOwnedBySid.c)
 *     NtfsInitializeQuotaIndex @ 0x1402915D0 (NtfsInitializeQuotaIndex.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireSharedFcb @ 0x1400108E0 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     Feature_850902330__private_IsEnabledDeviceUsageNoInline @ 0x14004D350 (Feature_850902330__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     NtOfsFindRecord @ 0x140120D20 (NtOfsFindRecord.c)
 *     NtOfsAddRecords @ 0x14018A870 (NtOfsAddRecords.c)
 *     NtfsMarkQuotaCorrupt @ 0x14027E184 (NtfsMarkQuotaCorrupt.c)
 *     NtOfsUpdateRecord @ 0x1402A7144 (NtOfsUpdateRecord.c)
 */

__int64 __fastcall NtfsGetOwnerId(__int64 a1, PSID Sid, char a3, __int64 a4)
{
  _OWORD *v8; // rdi
  __int64 v9; // rsi
  __int64 v10; // r13
  int Record; // r14d
  __int64 v12; // r14
  __int64 v14; // r13
  __int64 v15; // r14
  _OWORD *PoolWithTag; // rax
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rcx
  _OWORD *v20; // rax
  int v21; // esi
  int v22; // [rsp+20h] [rbp-118h]
  char v24; // [rsp+40h] [rbp-F8h]
  unsigned int v25; // [rsp+44h] [rbp-F4h] BYREF
  size_t v26; // [rsp+48h] [rbp-F0h]
  __int128 v27; // [rsp+50h] [rbp-E8h]
  size_t Size; // [rsp+60h] [rbp-D8h]
  void *Src; // [rsp+68h] [rbp-D0h]
  int v30; // [rsp+70h] [rbp-C8h] BYREF
  __int64 v31; // [rsp+78h] [rbp-C0h]
  int v32; // [rsp+80h] [rbp-B8h]
  int v33; // [rsp+84h] [rbp-B4h]
  int *v34; // [rsp+88h] [rbp-B0h]
  __int64 v35; // [rsp+90h] [rbp-A8h]
  int v36; // [rsp+98h] [rbp-A0h]
  __int64 v37[2]; // [rsp+A0h] [rbp-98h] BYREF
  PVOID Bcb[2]; // [rsp+B0h] [rbp-88h]
  void *v39; // [rsp+C0h] [rbp-78h]
  __int64 v40; // [rsp+C8h] [rbp-70h]
  __int64 v41; // [rsp+D0h] [rbp-68h]
  __int64 v42; // [rsp+D8h] [rbp-60h]
  _OWORD *v43; // [rsp+E0h] [rbp-58h]
  __int64 v44; // [rsp+E8h] [rbp-50h]
  __int64 v45[3]; // [rsp+F0h] [rbp-48h] BYREF

  v42 = a4;
  v39 = Sid;
  v31 = a1;
  v25 = 0;
  v30 = 0;
  v27 = 0LL;
  Size = 0LL;
  LODWORD(Src) = 0;
  v33 = 0;
  v36 = 0;
  *(_OWORD *)v37 = 0LL;
  *(_OWORD *)Bcb = 0LL;
  v8 = 0LL;
  v43 = 0LL;
  memset(v45, 0, sizeof(v45));
  v9 = *(_QWORD *)(a1 + 104);
  v10 = *(_QWORD *)(v9 + 144);
  v40 = v10;
  v44 = v10;
  LODWORD(v26) = RtlLengthSid(Sid);
  v32 = v26;
  v34 = (int *)Sid;
  v35 = 0LL;
  if ( a4 )
    goto LABEL_18;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(v10 + 184), v10, 0);
  Record = NtOfsFindRecord(a1, v10, (__int64)v37, 0LL);
  if ( Record >= 0 )
  {
    v25 = *(_DWORD *)Src;
    if ( Bcb[1] )
    {
      CcUnpinData(Bcb[1]);
      Bcb[1] = 0LL;
    }
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v10 + 184), 0);
  if ( Record >= 0 )
  {
    if ( (*(_DWORD *)(v9 + 4504) & 0x800) == 0 )
      return v25;
    v12 = *(_QWORD *)(v9 + 136);
    v41 = v12;
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(v12 + 184), v12, 0);
    v32 = 4;
    v34 = (int *)&v25;
    if ( (int)NtOfsFindRecord(a1, v12, (__int64)v37, 0LL) >= 0 )
    {
      if ( (*((_DWORD *)Src + 1) & 4) != 0 )
        v25 = 0;
      if ( Bcb[1] )
      {
        CcUnpinData(Bcb[1]);
        Bcb[1] = 0LL;
      }
    }
    else
    {
      NtfsMarkQuotaCorrupt(a1, v9);
      v25 = 0;
    }
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v12 + 184), 0);
    if ( v25 || !a3 )
      return v25;
LABEL_18:
    v14 = *(_QWORD *)(v9 + 136);
    v41 = v14;
    NtfsAcquireExclusiveScbEx(a1, v14, 0);
    v15 = v40;
    NtfsAcquireExclusiveScbEx(a1, v40, 0);
    Bcb[1] = 0LL;
    v32 = v26;
    v34 = (int *)v39;
    if ( (int)NtOfsFindRecord(a1, v15, (__int64)v37, 0LL) < 0 )
    {
      v24 = 0;
      if ( (*(_DWORD *)(v9 + 4) & 0x2000000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x2A08BCu);
        NtfsRaiseStatusInternal(a1, 3221225634LL, 0LL, 0LL, 2754748LL);
      }
      v25 = (*(_DWORD *)(v9 + 4508))++;
      LODWORD(v27) = v26;
      *((_QWORD *)&v27 + 1) = v39;
      Src = &v25;
      LODWORD(Size) = 4;
      NtOfsAddRecords(a1, v40);
    }
    else
    {
      v24 = 1;
      v25 = *(_DWORD *)Src;
      if ( !a4 && (*(_DWORD *)(v9 + 4504) & 0x800) == 0 )
        goto LABEL_42;
      if ( Bcb[1] )
      {
        CcUnpinData(Bcb[1]);
        Bcb[1] = 0LL;
      }
    }
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned int)(v26 + 48), 0x5146744Eu);
    v8 = PoolWithTag;
    v43 = PoolWithTag;
    if ( !v24 )
    {
      v19 = v42;
      if ( v42 )
      {
        *PoolWithTag = 0LL;
        PoolWithTag[1] = 0LL;
        PoolWithTag[2] = 0LL;
        *(_DWORD *)PoolWithTag = 2;
        *((_QWORD *)PoolWithTag + 3) = *(_QWORD *)(v19 + 24);
        *((_QWORD *)PoolWithTag + 4) = *(_QWORD *)(v19 + 32);
      }
      else
      {
        v30 = 1;
        v32 = 4;
        v34 = &v30;
        if ( (int)NtOfsFindRecord(a1, v14, (__int64)v37, 0LL) < 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000266, 0x2A094Eu);
          NtfsRaiseStatusInternal(a1, 3221226086LL, 0LL, *(_QWORD *)(*(_QWORD *)(v9 + 136) + 184LL), 2754894LL);
        }
        v20 = Src;
        *v8 = *(_OWORD *)Src;
        v8[1] = v20[1];
        v8[2] = v20[2];
        *((_DWORD *)v8 + 1) &= 7u;
      }
      if ( (*(_DWORD *)(v9 + 4) & 0x2000000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x2A096Cu);
        NtfsRaiseStatusInternal(a1, 3221225634LL, 0LL, 0LL, 2754924LL);
      }
      v21 = v26;
      memmove(v8 + 3, v39, (unsigned int)v26);
      *((_QWORD *)v8 + 2) = MEMORY[0xFFFFF78000000014];
      LODWORD(v27) = 4;
      *((_QWORD *)&v27 + 1) = &v25;
      Src = v8;
      LODWORD(Size) = v21 + 48;
      NtOfsAddRecords(a1, v14);
      goto LABEL_42;
    }
    v32 = 4;
    v34 = (int *)&v25;
    if ( (int)NtOfsFindRecord(a1, v14, (__int64)v37, (__int64)v45) < 0
      || (unsigned int)Feature_850902330__private_IsEnabledDeviceUsageNoInline() && (_DWORD)Size != (_DWORD)v26 + 48 )
    {
      NtfsMarkQuotaCorrupt(a1, v9);
      v25 = 0;
    }
    else
    {
      memmove(v8, Src, (unsigned int)Size);
      v17 = *((_DWORD *)v8 + 1);
      v18 = v42;
      if ( v42 )
      {
        *((_DWORD *)v8 + 1) = v17 & 0xFFFFFFFE;
        *((_QWORD *)v8 + 3) = *(_QWORD *)(v18 + 24);
        *((_QWORD *)v8 + 4) = *(_QWORD *)(v18 + 32);
        *((_QWORD *)v8 + 2) = MEMORY[0xFFFFF78000000014];
LABEL_34:
        *((_DWORD *)v8 + 1) &= ~4u;
        if ( (*(_DWORD *)(v9 + 4) & 0x2000000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x2A0920u);
          NtfsRaiseStatusInternal(a1, 3221225634LL, 0LL, 0LL, 2754848LL);
        }
        *((_QWORD *)&v27 + 1) = &v25;
        Src = v8;
        LODWORD(Size) = 48;
        LOBYTE(v22) = 0;
        NtOfsUpdateRecord(a1, v14, v22, (__int64)v45, (__int64)v37);
        goto LABEL_42;
      }
      if ( (v17 & 4) != 0 )
        goto LABEL_34;
    }
LABEL_42:
    if ( v8 )
      ExFreePoolWithTag(v8, 0);
    if ( Bcb[1] )
    {
      CcUnpinData(Bcb[1]);
      Bcb[1] = 0LL;
    }
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v14 + 184), 0);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v40 + 184), 0);
    return v25;
  }
  if ( a3 )
    goto LABEL_18;
  return 0LL;
}
