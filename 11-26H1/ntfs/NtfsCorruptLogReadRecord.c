/*
 * XREFs of NtfsCorruptLogReadRecord @ 0x1400C7D00
 * Callers:
 *     NtfsCorruptLogDecideCorruptionBatch @ 0x1400C6D54 (NtfsCorruptLogDecideCorruptionBatch.c)
 *     NtfsCorruptLogPeekRecord @ 0x1400C7314 (NtfsCorruptLogPeekRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     _local_unwind_0 @ 0x14005A186 (_local_unwind_0.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsProcessCorruptLogRecord @ 0x1400C8764 (NtfsProcessCorruptLogRecord.c)
 *     NtfsValidateCorruptLogRecordMinimal @ 0x1400C8AD4 (NtfsValidateCorruptLogRecordMinimal.c)
 *     NtfsValidateCorruptLogChecksumSplit @ 0x1402448E0 (NtfsValidateCorruptLogChecksumSplit.c)
 *     NtfsDetermineCorruptLogRecordSegments @ 0x14028E4C4 (NtfsDetermineCorruptLogRecordSegments.c)
 */

__int64 __fastcall NtfsCorruptLogReadRecord(
        __int64 a1,
        _QWORD *a2,
        int *a3,
        __int64 a4,
        PUCHAR Buffer,
        size_t Size,
        unsigned int *a7,
        _QWORD *a8)
{
  _DWORD *PoolWithTag; // rdi
  bool v12; // r14
  int v13; // ecx
  unsigned int v14; // edx
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // rdx
  int v17; // ecx
  unsigned int v18; // ebx
  unsigned int v19; // ebx
  unsigned int v20; // r8d
  __int64 v21; // r9
  __int64 v22; // rcx
  unsigned int v23; // esi
  unsigned __int64 v24; // rcx
  size_t v25; // r13
  __int64 v26; // rax
  PUCHAR v27; // r14
  int v28; // ebx
  signed int v29; // eax
  int v30; // ecx
  signed int v32; // eax
  __int64 v33; // [rsp+0h] [rbp-98h] BYREF
  _DWORD *v34; // [rsp+40h] [rbp-58h]
  __int64 *v35; // [rsp+48h] [rbp-50h]
  __int128 v36[4]; // [rsp+50h] [rbp-48h] BYREF
  int v37; // [rsp+A0h] [rbp+8h] BYREF
  int v38; // [rsp+A4h] [rbp+Ch]
  _QWORD *v39; // [rsp+A8h] [rbp+10h]
  __int64 v40; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v41; // [rsp+B8h] [rbp+20h] BYREF

  v39 = a2;
  v38 = HIDWORD(a1);
  v35 = &v33;
  v36[0] = 0LL;
  v37 = 0;
  PoolWithTag = 0LL;
  v34 = 0LL;
  v12 = a2 == *(_QWORD **)(*(_QWORD *)(a2[23] + 96LL) + 176LL);
  v40 = a4;
  v13 = *a3;
  v14 = a3[1];
  v15 = *a3 * (((v14 + 1) >> 1) + 1);
  v16 = a2[4] - v13 * (v14 >> 1);
  v17 = a3[4];
  if ( v17 )
  {
    v18 = 44;
    if ( v17 != 2 )
      v18 = 40;
  }
  else
  {
    v18 = 40;
  }
  v41 = a4 & 0xFFFFFFFFFFFFLL;
  if ( (a4 & 0xFFFFFFFFFFFFuLL) < v15 || (a4 & 0xFFFFFFFFFFFFuLL) >= v16 )
  {
    v19 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      v20 = 4395036;
      goto LABEL_49;
    }
    goto LABEL_50;
  }
  if ( (unsigned int)Size < 0x19 )
  {
    v19 = -1073741789;
    if ( NtfsStatusDebugFlags )
    {
      v20 = 4395047;
LABEL_49:
      NtfsStatusTraceAndDebugInternal(0LL, v19, v20);
      goto LABEL_50;
    }
    goto LABEL_50;
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v18, 0x6C46744Eu);
  v34 = PoolWithTag;
  LOBYTE(v21) = 1;
  CcCopyReadEx(a2[35], &v41, v18, v21, PoolWithTag, v36, 0LL);
  if ( SLODWORD(v36[0]) < 0 )
  {
    v19 = v36[0];
    if ( NtfsStatusDebugFlags
      && ((LODWORD(v36[0]) - 294) & 0xFFFFFFFA) != 0
      && LODWORD(v36[0]) < 0xFFFFFFED
      && LODWORD(v36[0]) != -1073741608
      && LODWORD(v36[0]) != -1073741802
      && LODWORD(v36[0]) != -1073741807
      && (unsigned int)(LODWORD(v36[0]) + 2147483643) > 1 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v36[0], 0x431044u);
      v19 = v36[0];
    }
    goto LABEL_50;
  }
  LOBYTE(v22) = v12;
  if ( !(unsigned __int8)NtfsValidateCorruptLogRecordMinimal(v22, PoolWithTag, (unsigned int)a3[4], a4) )
  {
    v19 = -1073741275;
    if ( NtfsStatusDebugFlags )
    {
      v20 = 4395089;
      goto LABEL_49;
    }
LABEL_50:
    if ( PoolWithTag )
      ExFreePoolWithTag(PoolWithTag, 0);
    if ( NtfsStatusDebugFlags
      && v19 != 294
      && v19
      && v19 - 298 > 1
      && v19 < 0xFFFFFFED
      && v19 != -1073741608
      && v19 != -1073741802
      && v19 != -1073741807
      && v19 + 2147483643 > 1
      && v19 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v19, 0x4310C2u);
    }
    return v19;
  }
  v23 = PoolWithTag[1] - v18;
  v24 = v23 + 24LL;
  v25 = (unsigned int)Size;
  if ( (unsigned int)Size < v24 )
  {
    *a7 = v24;
    v19 = -2147483643;
    goto LABEL_50;
  }
  v26 = (unsigned int)PoolWithTag[2];
  v27 = Buffer;
  *(_OWORD *)Buffer = *(_OWORD *)((char *)PoolWithTag + v26);
  *((_QWORD *)v27 + 2) = *(_QWORD *)((char *)PoolWithTag + v26 + 16);
  v28 = (int)v39;
  v29 = NtfsDetermineCorruptLogRecordSegments((_DWORD)v39, (_DWORD)a3, a4, v23, (__int64)&v37, (__int64)&v40);
  LODWORD(v39) = v29;
  if ( v29 >= 0 )
  {
    v32 = NtfsProcessCorruptLogRecord(v30, v28, (_DWORD)a3, a4, v23, (__int64)(v27 + 24), v37, 0);
    v19 = v32;
    LODWORD(v39) = v32;
    if ( v32 >= 0 )
    {
      if ( (unsigned __int8)NtfsValidateCorruptLogChecksumSplit(v27, v23 + 24, a3[4]) )
      {
        *a8 = v40;
        *a7 = v23;
      }
      else
      {
        memset(v27, 0, v25);
        v19 = -1073739766;
        if ( NtfsStatusDebugFlags )
        {
          v20 = 4395176;
          goto LABEL_49;
        }
      }
      goto LABEL_50;
    }
    if ( NtfsStatusDebugFlags
      && (unsigned int)v32 < 0xFFFFFFED
      && v32 != -1073741802
      && v32 != -1073741807
      && (unsigned int)(v32 + 2147483643) > 1
      && v32 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v32, 0x431093u);
    }
    local_unwind_0((__int64)v35, (__int64)&loc_1400C808F);
    return (unsigned int)v39;
  }
  else
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v29 < 0xFFFFFFED
      && v29 != -1073741802
      && v29 != -1073741807
      && (unsigned int)(v29 + 2147483643) > 1
      && v29 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v29, 0x431081u);
    }
    local_unwind_0((__int64)v35, (__int64)&loc_1400C7FEC);
    return (unsigned int)v39;
  }
}
