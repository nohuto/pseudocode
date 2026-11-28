/*
 * XREFs of NtfsCommonSetQuota @ 0x1400E5140
 * Callers:
 *     NtfsFspDispatch @ 0x1400259E0 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x140123FA0 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsPostRequest @ 0x1400047D0 (NtfsPostRequest.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsCleanupTransaction @ 0x140011450 (NtfsCleanupTransaction.c)
 *     NtfsDecodeFileObject @ 0x140011BE0 (NtfsDecodeFileObject.c)
 *     NtfsMapUserBuffer @ 0x14001CD20 (NtfsMapUserBuffer.c)
 *     RtlCopyFromUser @ 0x140041CC8 (RtlCopyFromUser.c)
 *     McTemplateU0pdpwwpiwdd_EtwWriteTransfer @ 0x140048B5C (McTemplateU0pdpwwpiwdd_EtwWriteTransfer.c)
 *     RtlCopyVolatileMemory @ 0x14005A220 (RtlCopyVolatileMemory.c)
 *     NtfsFsQuotaSetInfo @ 0x1400E6AB4 (NtfsFsQuotaSetInfo.c)
 *     NtfsAcquireSharedVcb @ 0x1401BECE0 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsCommonSetQuota(_DWORD *StartContext, __int64 a2)
{
  PVOID PoolWithTag; // rdi
  __int64 v5; // rbx
  int v6; // eax
  __int64 v7; // r8
  SIZE_T v8; // r12
  __int64 v9; // rbx
  unsigned int v10; // ebx
  PVOID v12; // rbx
  char v13; // al
  __int64 v14; // rbx
  unsigned __int16 v15; // r8
  unsigned int v16; // r8d
  __int64 v17; // [rsp+80h] [rbp-68h] BYREF
  PVOID v18; // [rsp+88h] [rbp-60h]
  __int64 v19; // [rsp+90h] [rbp-58h] BYREF
  __int64 v20; // [rsp+98h] [rbp-50h] BYREF
  _QWORD v21[9]; // [rsp+A0h] [rbp-48h] BYREF
  int v22; // [rsp+108h] [rbp+20h]

  v17 = 0LL;
  v20 = 0LL;
  v21[0] = 0LL;
  v19 = 0LL;
  PoolWithTag = 0LL;
  v18 = 0LL;
  v5 = *(_QWORD *)(a2 + 184);
  v6 = NtfsDecodeFileObject((__int64)StartContext, *(_QWORD *)(v5 + 48), &v17, &v20, v21, &v19, 1);
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_DWORD *)(a2 + 48) = 0;
  v8 = *(unsigned int *)(v5 + 8);
  v22 = *(_DWORD *)(v5 + 8);
  if ( !v19
    || !_bittest16((const signed __int16 *)(v19 + 104), 9u)
    && (v6 != 6 || v20 != *(_QWORD *)(*(_QWORD *)(v17 + 136) + 184LL)) )
  {
    goto LABEL_41;
  }
  if ( !(_DWORD)v8 )
    goto LABEL_51;
  if ( (*(_DWORD *)(v19 + 4) & 2) == 0 )
  {
LABEL_41:
    if ( (_DWORD)v8 )
    {
      if ( (!StartContext || (StartContext[4] & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
      {
        v14 = *(_QWORD *)(v17 + 248);
        v15 = *(_WORD *)(v14 + 6);
        if ( v15 > 0x40u || (v15 & 1) != 0 )
          v15 = 0;
        McTemplateU0pdpwwpiwdd_EtwWriteTransfer(
          *(unsigned __int16 *)(v19 + 104),
          &quota_c415,
          (__int64)KeGetCurrentThread(),
          v6,
          v17,
          *(_WORD *)(v17 + 7872) >> 1,
          *(_QWORD *)(v17 + 7880),
          v15 >> 1,
          v14 + 32,
          *(_QWORD *)(v21[0] + 184LL),
          *(_QWORD *)(*(_QWORD *)(v21[0] + 184LL) + 8LL),
          *(_WORD *)(v19 + 16) >> 1,
          *(_QWORD *)(v19 + 24),
          *(_WORD *)(v19 + 104),
          *(_DWORD *)(v19 + 4));
      }
      v10 = -1073741790;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_54;
      v16 = 4063664;
      goto LABEL_53;
    }
LABEL_51:
    v10 = -1073741811;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_54;
    v16 = 4063668;
LABEL_53:
    NtfsStatusTraceAndDebugInternal(0LL, v10, v16);
LABEL_54:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)StartContext, v10, 0x3E01B7u);
    goto LABEL_56;
  }
  v9 = v17;
  if ( (*(_DWORD *)(v17 + 4) & 0x2000000) != 0 )
  {
    v10 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x3E01C1u);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)StartContext, 0xC00000A2, 0x3E01C2u);
LABEL_56:
    NtfsExtendedCompleteRequestInternal((__int64)StartContext, a2, v10, a2 != 0, 0);
    return v10;
  }
  LOBYTE(v7) = 1;
  if ( (StartContext[3] & 1) == 0 )
    return NtfsPostRequest(StartContext, a2, 1, 0);
  NtfsAcquireSharedVcb(StartContext, v17, v7);
  if ( (*(_DWORD *)(v9 + 4) & 1) != 0 )
  {
    v12 = NtfsMapUserBuffer(a2, 16);
    if ( *(_BYTE *)(a2 + 64) )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v8, 0x5146744Eu);
      v18 = PoolWithTag;
      if ( *(_QWORD *)(a2 + 8) )
        v13 = 0;
      else
        v13 = *(_BYTE *)(a2 + 64);
      if ( v13 )
        RtlCopyFromUser(PoolWithTag, v12, v8);
      else
        RtlCopyVolatileMemory(PoolWithTag, v12, v8);
      v12 = PoolWithTag;
      LODWORD(v8) = v22;
    }
    *(_QWORD *)(a2 + 56) = 0LL;
    v10 = NtfsFsQuotaSetInfo(StartContext, v17, v12, (unsigned int)v8);
    NtfsCleanupTransaction((__int64)StartContext, v10, 0);
  }
  else
  {
    v10 = -1073741202;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x3E01DEu);
  }
  NtfsReleaseVcb((__int64)StartContext, v17);
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( NtfsStatusDebugFlags
    && v10 != 294
    && v10
    && v10 - 298 > 1
    && v10 < 0xFFFFFFED
    && v10 != -1073741608
    && v10 != -1073741802
    && v10 != -1073741807
    && v10 + 2147483643 > 1
    && v10 != 259 )
  {
    NtfsStatusTraceAndDebugInternal((__int64)StartContext, v10, 0x3E0224u);
  }
  NtfsExtendedCompleteRequestInternal((__int64)StartContext, a2, v10, a2 != 0, (v10 & 0x80000000) == 0);
  return v10;
}
