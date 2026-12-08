/*
 * XREFs of NtfsUpdateFileQuota
 * Callers:
 *     NtfsAddAllocation
 *     NtfsAddSparseAllocation
 *     NtfsAllocateAttribute
 *     NtfsConditionallyUpdateQuota
 *     NtfsCreateAttribute
 *     NtfsCreateIndex
 *     NtfsDeleteAllocation
 *     NtfsDeleteAttributeRecord
 *     NtfsDeleteFile
 *     NtfsFixupQuota
 *     NtfsMoveQuotaOwner
 *     NtfsRepairPerFileQuota
 *     TxfDoModifySecurityWork
 * Callees:
 *     Feature_389781816__private_IsEnabledDeviceUsageNoInline
 *     memset
 *     NtfsAcquireQuotaControl
 *     NtfsAddStructToRollbackList
 *     NtfsAllocateDiskFullContext
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsChangeAttributeValue
 *     NtfsCleanupAttributeContext
 *     NtfsLogEvent
 *     NtfsLookupInFileRecord
 *     NtfsMarkQuotaCorrupt
 *     NtfsPostUserLimit
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtOfsFindRecord
 *     NtOfsUpdateRecord
 *     TotalUserQuotaCharge
 */

void __fastcall NtfsUpdateFileQuota(__int64 a1, __int64 a2, __int64 *a3, int a4, int a5)
{
  __int64 v8; // r14
  __int64 v9; // r12
  int v10; // r15d
  __int64 v11; // r9
  char *v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rax
  _WORD *v15; // rax
  int v16; // edx
  int Record; // ebx
  _QWORD *v18; // rax
  __int64 *v19; // rcx
  bool v20; // sf
  unsigned __int64 v21; // rbx
  int v22; // edx
  ULONG v23; // eax
  unsigned __int64 v24; // rbx
  ULONG v25; // eax
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rdx
  SIZE_T Length; // [rsp+20h] [rbp-138h]
  int Lengtha; // [rsp+20h] [rbp-138h]
  __int128 v31; // [rsp+58h] [rbp-100h] BYREF
  __int64 v32; // [rsp+68h] [rbp-F0h]
  _QWORD *v33; // [rsp+70h] [rbp-E8h]
  __int128 v34; // [rsp+78h] [rbp-E0h] BYREF
  __int64 v35; // [rsp+88h] [rbp-D0h]
  int v36; // [rsp+90h] [rbp-C8h]
  __int64 v37; // [rsp+98h] [rbp-C0h] BYREF
  __int128 v38; // [rsp+A0h] [rbp-B8h]
  PVOID Bcb; // [rsp+B0h] [rbp-A8h]
  PVOID v40[19]; // [rsp+C0h] [rbp-98h] BYREF
  __int64 v41; // [rsp+168h] [rbp+10h] BYREF
  __int64 *v42; // [rsp+170h] [rbp+18h]
  int v43; // [rsp+178h] [rbp+20h]

  v43 = a4;
  v42 = a3;
  v41 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  LODWORD(v33) = 0;
  v34 = 0LL;
  v35 = 0LL;
  v36 = 0;
  v37 = 0LL;
  v38 = 0LL;
  v8 = *(_QWORD *)(a2 + 120);
  v9 = *(_QWORD *)(a2 + 96);
  if ( (*(_DWORD *)(v9 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x2A1305u);
    }
    NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 2757381LL);
  }
  memset(v40, 0, 0x58uLL);
  Bcb = 0LL;
  v10 = 16;
  if ( !NtfsLookupInFileRecord(a1, (CLFS_LSN *)a2, (_DWORD *)(a2 + 8), 16LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v40) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x8F002A1324LL, v11, (_DWORD *)(a2 + 8), a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0x8F002A1324LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2A1324u);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 2757412LL);
  }
  v12 = (char *)v40[0];
  v13 = *((unsigned __int16 *)v40[0] + 10);
  v41 = *(_QWORD *)((char *)v40[0] + v13 + 56) + *a3;
  *(_DWORD *)(a2 + 4) |= 0x10u;
  v14 = v41;
  if ( v41 < 0 )
  {
    v14 = 0LL;
    v41 = 0LL;
  }
  if ( v43 )
  {
    LODWORD(Length) = 8;
    NtfsChangeAttributeValue((_DWORD *)a1, (LARGE_INTEGER *)a2, 0x38u, &v41, Length, 0, 0, 0, 0, v40);
  }
  else
  {
    *(_QWORD *)&v12[v13 + 56] = v14;
  }
  NtfsAcquireQuotaControl(a1, v8);
  v15 = NtfsAddStructToRollbackList(a1, 1858, v8, 1);
  v16 = *((_DWORD *)v15 + 1);
  if ( (v16 & 1) == 0 )
  {
    *((_QWORD *)v15 + 4) = *(_QWORD *)(v8 + 64);
    *((_DWORD *)v15 + 1) = v16 | 1;
  }
  LODWORD(v34) = 4;
  *((_QWORD *)&v34 + 1) = v8 + 4;
  v35 = 0LL;
  Record = NtOfsFindRecord((_QWORD *)a1, *(_QWORD *)(v9 + 136), (__int64)&v34, (__int64)&v31, (__int64)&v37, v8 + 16);
  if ( (unsigned int)Feature_389781816__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( Record < 0
      || (unsigned int)v32 < 0x38
      || 4 * *((unsigned __int8 *)v33 + 49) + 56 != (_DWORD)v32
      || !RtlValidSid(v33 + 6) )
    {
LABEL_44:
      NtfsMarkQuotaCorrupt(a1, *(_QWORD *)(a1 + 104));
      goto LABEL_45;
    }
  }
  else if ( Record < 0 || (unsigned int)v32 < 0x38 || 4 * *((unsigned __int8 *)v33 + 49) + 56 != (_DWORD)v32 )
  {
    goto LABEL_44;
  }
  v18 = v33;
  *(_OWORD *)(v8 + 56) = *(_OWORD *)v33;
  *(_OWORD *)(v8 + 72) = *((_OWORD *)v18 + 1);
  *(_OWORD *)(v8 + 88) = *((_OWORD *)v18 + 2);
  v19 = v42;
  v20 = *v42 + *(_QWORD *)(v8 + 64) < 0;
  *(_QWORD *)(v8 + 64) += *v42;
  if ( v20 )
  {
    *(_QWORD *)(v8 + 64) = 0LL;
  }
  if ( *(_BYTE *)(a1 + 32) == 18 )
  {
    *(_QWORD *)(v8 + 72) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    v10 = 24;
    v19 = v42;
  }
  if ( a5 && *v19 > 0 )
  {
    if ( (unsigned __int64)TotalUserQuotaCharge(v9, v8 + 56, v8) > *(_QWORD *)(v8 + 88) )
    {
      v21 = *(_QWORD *)(v8 + 88) + *(unsigned int *)(v9 + 356);
      if ( TotalUserQuotaCharge(v9, v8 + 56, v8) >= v21 )
      {
        *(_QWORD *)(v8 + 72) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        v22 = *(_DWORD *)(v9 + 4504);
        if ( (v22 & 0x100) == 0
          || (*(_DWORD *)(v8 + 60) & 2) != 0
          && *(_QWORD *)&SharedUserData.SystemTime.LowPart <= (unsigned __int64)(NtfsMaxQuotaNotifyRate
                                                                               + *(_QWORD *)(v8 + 96)) )
        {
          if ( (v22 & 0x20) != 0 && *(_DWORD *)(v9 + 4688) != *(_DWORD *)(v8 + 4) )
          {
            v28 = -*v42;
            if ( *v42 > 0 )
            {
              v28 = *v42;
            }
            NtfsAllocateDiskFullContext(a1, v28, 0x27A002A1401LL);
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(a1, 0xC000007F, 0x2A1402u);
            }
            NtfsRaiseStatusInternal(a1, -1073741697, 0, a2, 2757634LL);
          }
        }
        else
        {
          if ( (v22 & 0x20) != 0 && *(_DWORD *)(v9 + 4688) != *(_DWORD *)(v8 + 4) )
          {
            NtfsPostUserLimit(a1, v9, v8);
            v27 = -*v42;
            if ( *v42 > 0 )
            {
              v27 = *v42;
            }
            NtfsAllocateDiskFullContext(a1, v27, 0x279002A13DCLL);
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(a1, 0xC000007F, 0x2A13DDu);
            }
            NtfsRaiseStatusInternal(a1, -1073741697, 0, a2, 2757597LL);
          }
          v23 = RtlLengthSid(v33 + 6);
          if ( NtfsLogEvent(a1, v33, v23 + 48, 1, 1074004005, 0) )
          {
            *(_QWORD *)(v8 + 96) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
            *(_DWORD *)(v8 + 60) |= 2u;
            v10 = 48;
          }
        }
      }
    }
    v24 = *(_QWORD *)(v8 + 80);
    if ( TotalUserQuotaCharge(v9, v8 + 56, v8) > v24 )
    {
      *(_QWORD *)(v8 + 72) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      if ( *(_QWORD *)&SharedUserData.SystemTime.LowPart > (unsigned __int64)(NtfsMaxQuotaNotifyRate
                                                                            + *(_QWORD *)(v8 + 96)) )
      {
        if ( (*(_DWORD *)(v9 + 4504) & 0x80u) != 0 )
        {
          v25 = RtlLengthSid(v33 + 6);
          if ( NtfsLogEvent(a1, v33, v25 + 48, 1, 1074004004, 0) )
          {
            *(_QWORD *)(v8 + 96) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
            v10 = 48;
          }
        }
        *(_DWORD *)(v8 + 60) &= ~2u;
      }
    }
  }
  *(_DWORD *)(v8 + 60) &= ~4u;
  *((_QWORD *)&v31 + 1) = v8 + 4;
  v33 = (_QWORD *)(v8 + 56);
  LODWORD(v32) = v10;
  LOBYTE(Lengtha) = 0;
  NtOfsUpdateRecord((_QWORD *)a1, *(_QWORD *)(v9 + 136), 1LL, (__int64)&v31, Lengtha, v8 + 16, (__int64)&v37);
LABEL_45:
  NtfsCleanupAttributeContext(v26, v40);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
  }
}
