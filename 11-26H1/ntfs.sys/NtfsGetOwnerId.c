/*
 * XREFs of NtfsGetOwnerId
 * Callers:
 *     NtfsCommonQueryQuota
 *     NtfsCreateNewFile
 *     NtfsFindFilesOwnedBySid
 *     NtfsFsQuotaSetInfo
 *     NtfsGetCallersUserId
 *     NtfsInitializeQuotaIndex
 *     NtfsMoveQuotaOwner
 *     NtfsQueryQuotaUserSidList
 *     NtfsRepairPerFileQuota
 * Callees:
 *     __security_check_cookie
 *     Feature_850902330__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireSharedFcb
 *     NtfsMarkQuotaCorrupt
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     NtOfsAddRecords
 *     NtOfsFindRecord
 *     NtOfsUpdateRecord
 */

__int64 __fastcall NtfsGetOwnerId(_QWORD *a1, PSID Sid, char a3, __int64 a4)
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
  __int128 v27; // [rsp+50h] [rbp-E8h] BYREF
  size_t Size; // [rsp+60h] [rbp-D8h]
  void *Src; // [rsp+68h] [rbp-D0h]
  int v30; // [rsp+70h] [rbp-C8h] BYREF
  _QWORD *v31; // [rsp+78h] [rbp-C0h]
  _DWORD v32[2]; // [rsp+80h] [rbp-B8h] BYREF
  int *v33; // [rsp+88h] [rbp-B0h]
  __int64 v34; // [rsp+90h] [rbp-A8h]
  int v35; // [rsp+98h] [rbp-A0h]
  __int64 v36[2]; // [rsp+A0h] [rbp-98h] BYREF
  PVOID Bcb[2]; // [rsp+B0h] [rbp-88h]
  void *v38; // [rsp+C0h] [rbp-78h]
  __int64 v39; // [rsp+C8h] [rbp-70h]
  __int64 v40; // [rsp+D0h] [rbp-68h]
  __int64 v41; // [rsp+D8h] [rbp-60h]
  _OWORD *v42; // [rsp+E0h] [rbp-58h]
  __int64 v43; // [rsp+E8h] [rbp-50h]
  __int64 v44[3]; // [rsp+F0h] [rbp-48h] BYREF

  v41 = a4;
  v38 = Sid;
  v31 = a1;
  v25 = 0;
  v30 = 0;
  v27 = 0LL;
  Size = 0LL;
  LODWORD(Src) = 0;
  v32[1] = 0;
  v35 = 0;
  *(_OWORD *)v36 = 0LL;
  *(_OWORD *)Bcb = 0LL;
  v8 = 0LL;
  v42 = 0LL;
  memset(v44, 0, sizeof(v44));
  v9 = a1[13];
  v10 = *(_QWORD *)(v9 + 144);
  v39 = v10;
  v43 = v10;
  LODWORD(v26) = RtlLengthSid(Sid);
  v32[0] = v26;
  v33 = (int *)Sid;
  v34 = 0LL;
  if ( a4 )
  {
    goto LABEL_18;
  }
  NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(v10 + 184), v10, 0);
  Record = NtOfsFindRecord(a1, v10, (__int64)v32, (__int64)&v27, (__int64)v36, 0LL);
  if ( Record >= 0 )
  {
    v25 = *(_DWORD *)Src;
    if ( Bcb[1] )
    {
      CcUnpinData(Bcb[1]);
      Bcb[1] = 0LL;
    }
  }
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v10 + 184), 0);
  if ( Record >= 0 )
  {
    if ( (*(_DWORD *)(v9 + 4504) & 0x800) == 0 )
    {
      return v25;
    }
    v12 = *(_QWORD *)(v9 + 136);
    v40 = v12;
    NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(v12 + 184), v12, 0);
    v32[0] = 4;
    v33 = (int *)&v25;
    if ( (int)NtOfsFindRecord(a1, v12, (__int64)v32, (__int64)&v27, (__int64)v36, 0LL) >= 0 )
    {
      if ( (*((_DWORD *)Src + 1) & 4) != 0 )
      {
        v25 = 0;
      }
      if ( Bcb[1] )
      {
        CcUnpinData(Bcb[1]);
        Bcb[1] = 0LL;
      }
    }
    else
    {
      NtfsMarkQuotaCorrupt((__int64)a1, v9);
      v25 = 0;
    }
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v12 + 184), 0);
    if ( v25 || !a3 )
    {
      return v25;
    }
LABEL_18:
    v14 = *(_QWORD *)(v9 + 136);
    v40 = v14;
    NtfsAcquireExclusiveScbEx(a1, v14, 0);
    v15 = v39;
    NtfsAcquireExclusiveScbEx(a1, v39, 0);
    Bcb[1] = 0LL;
    v32[0] = v26;
    v33 = (int *)v38;
    if ( (int)NtOfsFindRecord(a1, v15, (__int64)v32, (__int64)&v27, (__int64)v36, 0LL) < 0 )
    {
      v24 = 0;
      if ( (*(_DWORD *)(v9 + 4) & 0x2000000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00000A2, 0x2A08BCu);
        }
        NtfsRaiseStatusInternal((__int64)a1, -1073741662, 0, 0, 2754748LL);
      }
      v25 = (*(_DWORD *)(v9 + 4508))++;
      LODWORD(v27) = v26;
      *((_QWORD *)&v27 + 1) = v38;
      Src = &v25;
      LODWORD(Size) = 4;
      NtOfsAddRecords(a1, v39, 1LL, (__int64)&v27);
    }
    else
    {
      v24 = 1;
      v25 = *(_DWORD *)Src;
      if ( !a4 && (*(_DWORD *)(v9 + 4504) & 0x800) == 0 )
      {
        goto LABEL_42;
      }
      if ( Bcb[1] )
      {
        CcUnpinData(Bcb[1]);
        Bcb[1] = 0LL;
      }
    }
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned int)(v26 + 48), 'QFtN');
    v8 = PoolWithTag;
    v42 = PoolWithTag;
    if ( !v24 )
    {
      v19 = v41;
      if ( v41 )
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
        v32[0] = 4;
        v33 = &v30;
        if ( (int)NtOfsFindRecord(a1, v14, (__int64)v32, (__int64)&v27, (__int64)v36, 0LL) < 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000266, 0x2A094Eu);
          }
          NtfsRaiseStatusInternal((__int64)a1, -1073741210, 0, *(_QWORD *)(*(_QWORD *)(v9 + 136) + 184LL), 2754894LL);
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
        {
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00000A2, 0x2A096Cu);
        }
        NtfsRaiseStatusInternal((__int64)a1, -1073741662, 0, 0, 2754924LL);
      }
      v21 = v26;
      memmove(v8 + 3, v38, (unsigned int)v26);
      *((_QWORD *)v8 + 2) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      LODWORD(v27) = 4;
      *((_QWORD *)&v27 + 1) = &v25;
      Src = v8;
      LODWORD(Size) = v21 + 48;
      NtOfsAddRecords(a1, v14, 1LL, (__int64)&v27);
      goto LABEL_42;
    }
    v32[0] = 4;
    v33 = (int *)&v25;
    if ( (int)NtOfsFindRecord(a1, v14, (__int64)v32, (__int64)&v27, (__int64)v36, (__int64)v44) < 0
      || (unsigned int)Feature_850902330__private_IsEnabledDeviceUsageNoInline() && (_DWORD)Size != (_DWORD)v26 + 48 )
    {
      NtfsMarkQuotaCorrupt((__int64)a1, v9);
      v25 = 0;
    }
    else
    {
      memmove(v8, Src, (unsigned int)Size);
      v17 = *((_DWORD *)v8 + 1);
      v18 = v41;
      if ( v41 )
      {
        *((_DWORD *)v8 + 1) = v17 & 0xFFFFFFFE;
        *((_QWORD *)v8 + 3) = *(_QWORD *)(v18 + 24);
        *((_QWORD *)v8 + 4) = *(_QWORD *)(v18 + 32);
        *((_QWORD *)v8 + 2) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
LABEL_34:
        *((_DWORD *)v8 + 1) &= ~4u;
        if ( (*(_DWORD *)(v9 + 4) & 0x2000000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00000A2, 0x2A0920u);
          }
          NtfsRaiseStatusInternal((__int64)a1, -1073741662, 0, 0, 2754848LL);
        }
        *((_QWORD *)&v27 + 1) = &v25;
        Src = v8;
        LODWORD(Size) = 48;
        LOBYTE(v22) = 0;
        NtOfsUpdateRecord(a1, v14, 1LL, (__int64)&v27, v22, (__int64)v44, (__int64)v36);
        goto LABEL_42;
      }
      if ( (v17 & 4) != 0 )
      {
        goto LABEL_34;
      }
    }
LABEL_42:
    if ( v8 )
    {
      ExFreePoolWithTag(v8, 0);
    }
    if ( Bcb[1] )
    {
      CcUnpinData(Bcb[1]);
      Bcb[1] = 0LL;
    }
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v14 + 184), 0);
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v39 + 184), 0);
    return v25;
  }
  if ( a3 )
  {
    goto LABEL_18;
  }
  return 0LL;
}
