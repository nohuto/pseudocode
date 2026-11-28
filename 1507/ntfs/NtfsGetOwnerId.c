/*
 * XREFs of NtfsGetOwnerId @ 0x1C0107EE8
 * Callers:
 *     NtfsCreateNewFile @ 0x1C00ACC38 (NtfsCreateNewFile.c)
 *     NtfsMoveQuotaOwner @ 0x1C00F60D0 (NtfsMoveQuotaOwner.c)
 *     NtfsInitializeQuotaIndex @ 0x1C01070D4 (NtfsInitializeQuotaIndex.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C017B750 (NtfsFindFilesOwnedBySid.c)
 *     NtfsCommonQueryQuota @ 0x1C0190700 (NtfsCommonQueryQuota.c)
 *     NtfsFsQuotaSetInfo @ 0x1C01928D0 (NtfsFsQuotaSetInfo.c)
 *     NtfsGetCallersUserId @ 0x1C0192A18 (NtfsGetCallersUserId.c)
 *     NtfsQueryQuotaUserSidList @ 0x1C01939EC (NtfsQueryQuotaUserSidList.c)
 *     NtfsRepairPerFileQuota @ 0x1C0193B90 (NtfsRepairPerFileQuota.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0006AD0 (NtfsAcquireSharedFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtOfsFindRecord @ 0x1C00DDE80 (NtOfsFindRecord.c)
 *     NtOfsAddRecords @ 0x1C00F37A8 (NtOfsAddRecords.c)
 *     NtfsMarkQuotaCorrupt @ 0x1C0192F30 (NtfsMarkQuotaCorrupt.c)
 *     NtOfsUpdateRecord @ 0x1C01E36D0 (NtOfsUpdateRecord.c)
 */

__int64 __fastcall NtfsGetOwnerId(__int64 a1, PSID Sid, char a3, __int64 a4)
{
  _QWORD *v8; // rdi
  __int64 v9; // rsi
  __int64 v10; // r12
  int Record; // r14d
  __int64 result; // rax
  __int64 v13; // r14
  unsigned int v14; // eax
  __int64 v15; // r14
  __int64 v16; // r8
  char v17; // r12
  _QWORD *PoolWithTag; // rax
  _DWORD *v19; // rcx
  _OWORD *v20; // rax
  int v21; // esi
  __int64 v22; // r8
  int v23; // [rsp+20h] [rbp-118h]
  unsigned int v24; // [rsp+40h] [rbp-F8h] BYREF
  char v25; // [rsp+44h] [rbp-F4h]
  size_t v26; // [rsp+48h] [rbp-F0h]
  int v27; // [rsp+50h] [rbp-E8h] BYREF
  _DWORD *v28; // [rsp+58h] [rbp-E0h]
  size_t Size; // [rsp+60h] [rbp-D8h]
  void *Src; // [rsp+68h] [rbp-D0h]
  __int64 v31; // [rsp+70h] [rbp-C8h]
  _QWORD *v32; // [rsp+78h] [rbp-C0h]
  void *v33; // [rsp+80h] [rbp-B8h]
  int v34; // [rsp+88h] [rbp-B0h] BYREF
  int *v35; // [rsp+90h] [rbp-A8h]
  __int64 v36; // [rsp+98h] [rbp-A0h]
  int v37; // [rsp+A8h] [rbp-90h] BYREF
  __int64 v38; // [rsp+B0h] [rbp-88h]
  __int64 v39[3]; // [rsp+B8h] [rbp-80h] BYREF
  PVOID Bcb; // [rsp+D0h] [rbp-68h]
  __int64 v41; // [rsp+D8h] [rbp-60h]
  __int64 v42; // [rsp+E0h] [rbp-58h]
  __int64 v43[3]; // [rsp+E8h] [rbp-50h] BYREF

  v25 = a3;
  v33 = Sid;
  v31 = a1;
  v8 = 0LL;
  v32 = 0LL;
  v9 = *(_QWORD *)(a1 + 64);
  v10 = *(_QWORD *)(v9 + 144);
  v42 = v10;
  v41 = v10;
  LODWORD(v26) = RtlLengthSid(Sid);
  v34 = v26;
  v35 = (int *)Sid;
  v36 = 0LL;
  if ( a4 )
    goto LABEL_19;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(v10 + 168), v10, 0);
  Record = NtOfsFindRecord((_DWORD *)a1, v10, (__int64)&v34, (__int64)&v27, (__int64)v39, 0LL);
  if ( Record >= 0 )
  {
    v24 = *(_DWORD *)Src;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
  }
  NtfsReleaseFcb(a1, *(_QWORD *)(v10 + 168));
  result = 0LL;
  if ( Record < 0 )
  {
    if ( !a3 )
      return result;
LABEL_19:
    v15 = *(_QWORD *)(v9 + 136);
    v38 = v15;
    NtfsAcquireExclusiveScbEx(a1, v15);
    NtfsAcquireExclusiveScbEx(a1, v10);
    Bcb = 0LL;
    v34 = v26;
    v35 = (int *)v33;
    if ( (int)NtOfsFindRecord((_DWORD *)a1, v10, (__int64)&v34, (__int64)&v27, (__int64)v39, 0LL) < 0 )
    {
      v17 = 0;
      if ( (*(_DWORD *)(v9 + 4) & 0x2000000) != 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741662, 2754715);
        NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 2754715LL);
      }
      v24 = (*(_DWORD *)(v9 + 4460))++;
      v27 = v26;
      v28 = v33;
      Src = &v24;
      LODWORD(Size) = 4;
      NtOfsAddRecords((_DWORD *)a1, v42, v16, (__int64)&v27);
    }
    else
    {
      v17 = 1;
      v24 = *(_DWORD *)Src;
      if ( !a4 && (*(_DWORD *)(v9 + 4456) & 0x800) == 0 )
        goto LABEL_52;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
    }
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned int)(v26 + 48), 0x5146744Eu);
    v8 = PoolWithTag;
    v32 = PoolWithTag;
    if ( !v17 )
    {
      if ( a4 )
      {
        memset(PoolWithTag, 0, 0x30uLL);
        *(_DWORD *)v8 = 2;
        v8[3] = *(_QWORD *)(a4 + 24);
        v8[4] = *(_QWORD *)(a4 + 32);
      }
      else
      {
        v37 = 1;
        v34 = 4;
        v35 = &v37;
        if ( (int)NtOfsFindRecord((_DWORD *)a1, v15, (__int64)&v34, (__int64)&v27, (__int64)v39, 0LL) < 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741210, 2754851);
          NtfsRaiseStatusInternal(a1, -1073741210, 0, *(_QWORD *)(*(_QWORD *)(v9 + 136) + 168LL), 2754851LL);
        }
        v20 = Src;
        *(_OWORD *)v8 = *(_OWORD *)Src;
        *((_OWORD *)v8 + 1) = v20[1];
        *((_OWORD *)v8 + 2) = v20[2];
        *((_DWORD *)v8 + 1) &= 7u;
      }
      if ( (*(_DWORD *)(v9 + 4) & 0x2000000) != 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741662, 2754881);
        NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 2754881LL);
      }
      v21 = v26;
      memmove(v8 + 6, v33, (unsigned int)v26);
      v8 = v32;
      v32[2] = MEMORY[0xFFFFF78000000014];
      v27 = 4;
      v28 = &v24;
      Src = v8;
      LODWORD(Size) = v21 + 48;
      NtOfsAddRecords((_DWORD *)a1, v15, v22, (__int64)&v27);
      goto LABEL_52;
    }
    v34 = 4;
    v35 = (int *)&v24;
    memset(v43, 0, sizeof(v43));
    if ( (int)NtOfsFindRecord((_DWORD *)a1, v15, (__int64)&v34, (__int64)&v27, (__int64)v39, (__int64)v43) < 0 )
    {
      NtfsMarkQuotaCorrupt(a1, v9);
      v24 = 0;
LABEL_52:
      if ( v8 )
        ExFreePoolWithTag(v8, 0);
      if ( Bcb )
        CcUnpinData(Bcb);
      NtfsReleaseFcb(a1, *(_QWORD *)(v15 + 168));
      NtfsReleaseFcb(a1, *(_QWORD *)(v42 + 168));
      return v24;
    }
    memmove(v8, Src, (unsigned int)Size);
    v19 = (_DWORD *)v8 + 1;
    if ( a4 )
    {
      *v19 &= ~1u;
      v8[3] = *(_QWORD *)(a4 + 24);
      v8[4] = *(_QWORD *)(a4 + 32);
      v8 = v32;
      v32[2] = MEMORY[0xFFFFF78000000014];
    }
    else if ( (*v19 & 4) == 0 )
    {
      goto LABEL_52;
    }
    *v19 &= ~4u;
    if ( (*(_DWORD *)(v9 + 4) & 0x2000000) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741662, 2754805);
      NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 2754805LL);
    }
    v28 = &v24;
    Src = v8;
    LODWORD(Size) = 48;
    NtOfsUpdateRecord(a1, v15, v23, (__int64)v43, (__int64)v39);
    goto LABEL_52;
  }
  if ( (*(_DWORD *)(v9 + 4456) & 0x800) == 0 )
    return v24;
  v13 = *(_QWORD *)(v9 + 136);
  v38 = v13;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(v13 + 168), v13, 0);
  v34 = 4;
  v35 = (int *)&v24;
  if ( (int)NtOfsFindRecord((_DWORD *)a1, v13, (__int64)&v34, (__int64)&v27, (__int64)v39, 0LL) >= 0 )
  {
    v14 = v24;
    if ( (*((_BYTE *)Src + 4) & 4) != 0 )
      v14 = 0;
    v24 = v14;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
  }
  else
  {
    NtfsMarkQuotaCorrupt(a1, v9);
    v24 = 0;
  }
  NtfsReleaseFcb(a1, *(_QWORD *)(v13 + 168));
  result = v24;
  if ( !v24 && v25 )
    goto LABEL_19;
  return result;
}
