/*
 * XREFs of NtfsUpdateCorruptLogHeader @ 0x140267244
 * Callers:
 *     NtfsCorruptLogDeleteRecords @ 0x1400C70D8 (NtfsCorruptLogDeleteRecords.c)
 *     NtfsCorruptLogPutRecord @ 0x1400C79D0 (NtfsCorruptLogPutRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsComputeCorruptLogChecksum @ 0x1400C6AC8 (NtfsComputeCorruptLogChecksum.c)
 *     NtfsFlushDiskCache @ 0x1402280D0 (NtfsFlushDiskCache.c)
 *     NtfsWriteCorruptLogHeaderUnit @ 0x140244534 (NtfsWriteCorruptLogHeaderUnit.c)
 *     NtfsCorruptLogHeaderOffset @ 0x140244838 (NtfsCorruptLogHeaderOffset.c)
 */

__int64 __fastcall NtfsUpdateCorruptLogHeader(__int64 a1, _QWORD *a2, __int64 a3, _QWORD *a4, unsigned int a5)
{
  _QWORD *v9; // r14
  unsigned int v10; // r15d
  unsigned int Status; // ebx
  unsigned int v12; // r8d
  int v13; // eax
  unsigned int v14; // r8d
  int v15; // eax
  int v16; // eax
  size_t v17; // rbx
  SIZE_T v18; // rdx
  PVOID PoolWithTag; // r14
  int v20; // eax
  unsigned int v21; // edx
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rax
  __m128i v25; // xmm1
  char v27; // [rsp+30h] [rbp-A8h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+38h] [rbp-A0h] BYREF
  PVOID P[2]; // [rsp+48h] [rbp-90h] BYREF
  UCHAR *v30; // [rsp+58h] [rbp-80h]
  UCHAR Buffer[16]; // [rsp+60h] [rbp-78h] BYREF
  __int128 v32; // [rsp+70h] [rbp-68h]
  __int64 v33; // [rsp+80h] [rbp-58h]
  __int128 v34; // [rsp+88h] [rbp-50h] BYREF

  v34 = 0LL;
  *(_OWORD *)Buffer = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  IoStatus = 0LL;
  *(_OWORD *)P = 0LL;
  v30 = 0LL;
  v9 = *(_QWORD **)(*(_QWORD *)(a2[23] + 96LL) + 176LL);
  v27 = a2 == v9;
  v10 = (unsigned int)(*(_DWORD *)(a3 + 8) + 1) % *(_DWORD *)(a3 + 4);
  CcFlushCache((PSECTION_OBJECT_POINTERS)(a2[36] + 16LL), 0LL, 0, &IoStatus);
  if ( IoStatus.Status < 0 )
  {
    Status = IoStatus.Status;
    if ( NtfsStatusDebugFlags
      && ((IoStatus.Status - 294) & 0xFFFFFFFA) != 0
      && IoStatus.Status < 0xFFFFFFED
      && IoStatus.Status != -1073741608
      && IoStatus.Status != -1073741802
      && IoStatus.Status != -1073741807
      && (unsigned int)(IoStatus.Status + 2147483643) > 1 )
    {
      v12 = 4394598;
LABEL_10:
      NtfsStatusTraceAndDebugInternal(0LL, Status, v12);
      Status = IoStatus.Status;
      goto LABEL_64;
    }
    goto LABEL_64;
  }
  if ( *(_DWORD *)(a3 + 12) == v10 )
  {
    v13 = NtfsFlushDiskCache(a2[35]);
    Status = v13;
    if ( v13 < 0 )
    {
      if ( !NtfsStatusDebugFlags
        || (unsigned int)v13 >= 0xFFFFFFED
        || v13 == -1073741802
        || v13 == -1073741807
        || (unsigned int)(v13 + 2147483643) <= 1
        || v13 == -1073741608 )
      {
        goto LABEL_64;
      }
      v14 = 4394617;
      goto LABEL_21;
    }
    *(_DWORD *)(a3 + 12) = (v10 + 6) % *(_DWORD *)(a3 + 4);
  }
  v34 = NtfsCorruptLogChecksumHeaderTmpl;
  v15 = 1682466390;
  if ( a2 != v9 )
    v15 = 1682469443;
  LODWORD(v34) = v15;
  P[0] = &v34;
  v16 = *(_DWORD *)(a3 + 16);
  v17 = 4LL;
  if ( v16 )
  {
    v18 = 4LL;
    if ( v16 != 2 )
      v18 = 0LL;
  }
  else
  {
    v18 = 0LL;
  }
  PoolWithTag = ExAllocatePoolWithTag(PoolType, v18, 0x6C46744Eu);
  P[1] = PoolWithTag;
  if ( !PoolWithTag )
  {
    Status = -1073741670;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x430E96u);
    goto LABEL_64;
  }
  v20 = *(_DWORD *)(a3 + 16);
  if ( v20 )
  {
    if ( v20 != 2 )
      v17 = 0LL;
  }
  else
  {
    v17 = 0LL;
  }
  memset(PoolWithTag, 0, v17);
  *(_OWORD *)Buffer = *(_OWORD *)(a3 + 32);
  v32 = *(_OWORD *)(a3 + 48);
  v33 = *(_QWORD *)(a3 + 64);
  v21 = _mm_cvtsi128_si32(*(__m128i *)Buffer);
  if ( a5 <= v21 )
  {
    if ( a5 )
    {
      *(_QWORD *)&Buffer[8] = *a4;
    }
    else
    {
      *(_QWORD *)&v32 = ((*((_QWORD *)&v32 + 1) & 0xFFFF000000000000uLL) + 0x1000000000000LL) & 0xFFFF000000000000uLL;
      *(_QWORD *)&Buffer[8] = v32;
      *((_QWORD *)&v32 + 1) = v32 | 0x5000;
    }
    *(_DWORD *)Buffer = a5;
  }
  else
  {
    v22 = *((_QWORD *)&v32 + 1);
    *(_QWORD *)&v32 = *((_QWORD *)&v32 + 1);
    *((_QWORD *)&v32 + 1) = *a4;
    v23 = *(_QWORD *)&Buffer[8];
    if ( !v21 )
      v23 = v22;
    *(_QWORD *)&Buffer[8] = v23;
    *(_DWORD *)Buffer = v21 + 1;
  }
  *(_DWORD *)&Buffer[4] = *(_DWORD *)(*(_QWORD *)(a2[23] + 96LL) + 7048LL) + 1;
  v30 = Buffer;
  NtfsComputeCorruptLogChecksum(Buffer, 0x28u, *(_DWORD *)(a3 + 16), (ULONG *)PoolWithTag);
  v24 = NtfsCorruptLogHeaderOffset(*(_QWORD *)(a2[23] + 96LL), v27, v10);
  Status = NtfsWriteCorruptLogHeaderUnit(a1, (__int64)a2, (__int128 **)P, (LARGE_INTEGER)v24, *(_DWORD *)a3);
  if ( (Status & 0x80000000) != 0 )
  {
    if ( !NtfsStatusDebugFlags
      || Status >= 0xFFFFFFED
      || Status == -1073741802
      || Status == -1073741807
      || Status + 2147483643 <= 1
      || Status == -1073741608 )
    {
      goto LABEL_64;
    }
    v14 = 4394765;
LABEL_21:
    NtfsStatusTraceAndDebugInternal(0LL, Status, v14);
    goto LABEL_64;
  }
  IoStatus = 0LL;
  CcFlushCache((PSECTION_OBJECT_POINTERS)(a2[36] + 16LL), 0LL, 0, &IoStatus);
  if ( IoStatus.Status >= 0 )
  {
    v25 = *(__m128i *)Buffer;
    *(_OWORD *)(a3 + 32) = *(_OWORD *)Buffer;
    *(_OWORD *)(a3 + 48) = v32;
    *(_QWORD *)(a3 + 64) = v33;
    *(_DWORD *)(a3 + 8) = v10;
    *(_DWORD *)(*(_QWORD *)(a2[23] + 96LL) + 7048LL) = _mm_cvtsi128_si32(_mm_srli_si128(v25, 4));
    goto LABEL_64;
  }
  Status = IoStatus.Status;
  if ( NtfsStatusDebugFlags
    && ((IoStatus.Status - 294) & 0xFFFFFFFA) != 0
    && IoStatus.Status < 0xFFFFFFED
    && IoStatus.Status != -1073741608
    && IoStatus.Status != -1073741802
    && IoStatus.Status != -1073741807
    && (unsigned int)(IoStatus.Status + 2147483643) > 1 )
  {
    v12 = 4394783;
    goto LABEL_10;
  }
LABEL_64:
  if ( P[1] )
    ExFreePoolWithTag(P[1], 0);
  return Status;
}
