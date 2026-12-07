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
  _DWORD *v10; // rbx
  int v11; // r15d
  __int64 v12; // r9
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rax
  _WORD *v16; // rax
  int v17; // edx
  int Record; // ebx
  _QWORD *v19; // rax
  __int64 *v20; // rcx
  bool v21; // sf
  unsigned __int64 v22; // rbx
  int v23; // edx
  ULONG v24; // eax
  unsigned __int64 v25; // rbx
  ULONG v26; // eax
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rdx
  SIZE_T Length; // [rsp+20h] [rbp-138h]
  int Lengtha; // [rsp+20h] [rbp-138h]
  __int128 v32; // [rsp+58h] [rbp-100h] BYREF
  __int64 v33; // [rsp+68h] [rbp-F0h]
  _QWORD *v34; // [rsp+70h] [rbp-E8h]
  __int128 v35; // [rsp+78h] [rbp-E0h]
  __int64 v36; // [rsp+88h] [rbp-D0h]
  int v37; // [rsp+90h] [rbp-C8h]
  __int64 v38; // [rsp+98h] [rbp-C0h] BYREF
  __int128 v39; // [rsp+A0h] [rbp-B8h]
  PVOID Bcb; // [rsp+B0h] [rbp-A8h]
  _QWORD v41[19]; // [rsp+C0h] [rbp-98h] BYREF
  __int64 v42; // [rsp+168h] [rbp+10h] BYREF
  __int64 *v43; // [rsp+170h] [rbp+18h]
  int v44; // [rsp+178h] [rbp+20h]

  v44 = a4;
  v43 = a3;
  v42 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  LODWORD(v34) = 0;
  v35 = 0LL;
  v36 = 0LL;
  v37 = 0;
  v38 = 0LL;
  v39 = 0LL;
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
  memset(v41, 0, 0x58uLL);
  Bcb = 0LL;
  v10 = (_DWORD *)(a2 + 8);
  v11 = 16;
  if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v41) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x8F002A1324LL, v12, v10, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0x8F002A1324LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2A1324u);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, (int)v10, a2, 2757412LL);
  }
  v13 = v41[0];
  v14 = *(unsigned __int16 *)(v41[0] + 20LL);
  v42 = *(_QWORD *)(v14 + v41[0] + 56) + *a3;
  *(_DWORD *)(a2 + 4) |= 0x10u;
  v15 = v42;
  if ( v42 < 0 )
  {
    v15 = 0LL;
    v42 = 0LL;
  }
  if ( v44 )
  {
    LODWORD(Length) = 8;
    NtfsChangeAttributeValue(a1, a2, 56, (int)&v42, Length, 0, 0, 0, 0, v41);
  }
  else
  {
    *(_QWORD *)(v14 + v13 + 56) = v15;
  }
  NtfsAcquireQuotaControl(a1, v8);
  v16 = NtfsAddStructToRollbackList(a1, 1858, v8, 1);
  v17 = *((_DWORD *)v16 + 1);
  if ( (v17 & 1) == 0 )
  {
    *((_QWORD *)v16 + 4) = *(_QWORD *)(v8 + 64);
    *((_DWORD *)v16 + 1) = v17 | 1;
  }
  LODWORD(v35) = 4;
  *((_QWORD *)&v35 + 1) = v8 + 4;
  v36 = 0LL;
  Record = NtOfsFindRecord(a1, *(_QWORD *)(v9 + 136), (__int64)&v38, v8 + 16);
  if ( (unsigned int)Feature_389781816__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( Record < 0
      || (unsigned int)v33 < 0x38
      || 4 * *((unsigned __int8 *)v34 + 49) + 56 != (_DWORD)v33
      || !RtlValidSid(v34 + 6) )
    {
LABEL_44:
      NtfsMarkQuotaCorrupt(a1, *(_QWORD *)(a1 + 104));
      goto LABEL_45;
    }
  }
  else if ( Record < 0 || (unsigned int)v33 < 0x38 || 4 * *((unsigned __int8 *)v34 + 49) + 56 != (_DWORD)v33 )
  {
    goto LABEL_44;
  }
  v19 = v34;
  *(_OWORD *)(v8 + 56) = *(_OWORD *)v34;
  *(_OWORD *)(v8 + 72) = *((_OWORD *)v19 + 1);
  *(_OWORD *)(v8 + 88) = *((_OWORD *)v19 + 2);
  v20 = v43;
  v21 = *v43 + *(_QWORD *)(v8 + 64) < 0;
  *(_QWORD *)(v8 + 64) += *v43;
  if ( v21 )
  {
    *(_QWORD *)(v8 + 64) = 0LL;
  }
  if ( *(_BYTE *)(a1 + 32) == 18 )
  {
    *(_QWORD *)(v8 + 72) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    v11 = 24;
    v20 = v43;
  }
  if ( a5 && *v20 > 0 )
  {
    if ( (unsigned __int64)TotalUserQuotaCharge(v9, v8 + 56, v8) > *(_QWORD *)(v8 + 88) )
    {
      v22 = *(_QWORD *)(v8 + 88) + *(unsigned int *)(v9 + 356);
      if ( TotalUserQuotaCharge(v9, v8 + 56, v8) >= v22 )
      {
        *(_QWORD *)(v8 + 72) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        v23 = *(_DWORD *)(v9 + 4504);
        if ( (v23 & 0x100) == 0
          || (*(_DWORD *)(v8 + 60) & 2) != 0
          && *(_QWORD *)&SharedUserData.SystemTime.LowPart <= (unsigned __int64)(NtfsMaxQuotaNotifyRate
                                                                               + *(_QWORD *)(v8 + 96)) )
        {
          if ( (v23 & 0x20) != 0 && *(_DWORD *)(v9 + 4688) != *(_DWORD *)(v8 + 4) )
          {
            v29 = -*v43;
            if ( *v43 > 0 )
            {
              v29 = *v43;
            }
            NtfsAllocateDiskFullContext(a1, v29, 0x27A002A1401LL);
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(a1, 0xC000007F, 0x2A1402u);
            }
            NtfsRaiseStatusInternal(a1, -1073741697, 0, a2, 2757634LL);
          }
        }
        else
        {
          if ( (v23 & 0x20) != 0 && *(_DWORD *)(v9 + 4688) != *(_DWORD *)(v8 + 4) )
          {
            NtfsPostUserLimit(a1, v9, v8);
            v28 = -*v43;
            if ( *v43 > 0 )
            {
              v28 = *v43;
            }
            NtfsAllocateDiskFullContext(a1, v28, 0x279002A13DCLL);
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(a1, 0xC000007F, 0x2A13DDu);
            }
            NtfsRaiseStatusInternal(a1, -1073741697, 0, a2, 2757597LL);
          }
          v24 = RtlLengthSid(v34 + 6);
          if ( NtfsLogEvent(a1, v34, v24 + 48, 1, 1074004005, 0) )
          {
            *(_QWORD *)(v8 + 96) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
            *(_DWORD *)(v8 + 60) |= 2u;
            v11 = 48;
          }
        }
      }
    }
    v25 = *(_QWORD *)(v8 + 80);
    if ( TotalUserQuotaCharge(v9, v8 + 56, v8) > v25 )
    {
      *(_QWORD *)(v8 + 72) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      if ( *(_QWORD *)&SharedUserData.SystemTime.LowPart > (unsigned __int64)(NtfsMaxQuotaNotifyRate
                                                                            + *(_QWORD *)(v8 + 96)) )
      {
        if ( (*(_DWORD *)(v9 + 4504) & 0x80u) != 0 )
        {
          v26 = RtlLengthSid(v34 + 6);
          if ( NtfsLogEvent(a1, v34, v26 + 48, 1, 1074004004, 0) )
          {
            *(_QWORD *)(v8 + 96) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
            v11 = 48;
          }
        }
        *(_DWORD *)(v8 + 60) &= ~2u;
      }
    }
  }
  *(_DWORD *)(v8 + 60) &= ~4u;
  *((_QWORD *)&v32 + 1) = v8 + 4;
  v34 = (_QWORD *)(v8 + 56);
  LODWORD(v33) = v11;
  LOBYTE(Lengtha) = 0;
  NtOfsUpdateRecord((_QWORD *)a1, *(_QWORD *)(v9 + 136), 1LL, (__int64)&v32, Lengtha, v8 + 16, (__int64)&v38);
LABEL_45:
  NtfsCleanupAttributeContext(v27, v41);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
  }
}
