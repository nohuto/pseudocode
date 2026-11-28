/*
 * XREFs of NtfsCorruptLogPeekRecord @ 0x1400C7314
 * Callers:
 *     NtfsCorruptionHandling @ 0x140246350 (NtfsCorruptionHandling.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedFcb @ 0x1400108E0 (NtfsAcquireSharedFcb.c)
 *     _local_unwind_0 @ 0x14005A186 (_local_unwind_0.c)
 *     NtfsCorruptLogReadRecord @ 0x1400C7D00 (NtfsCorruptLogReadRecord.c)
 */

__int64 __fastcall NtfsCorruptLogPeekRecord(__int64 a1, __int64 a2, UCHAR *a3, int a4, __int64 a5, __int64 a6)
{
  __int64 v9; // rbx
  __int64 v10; // rsi
  int v11; // r14d
  int v12; // r14d
  struct _ERESOURCE *v13; // r13
  unsigned int Record; // ebx
  unsigned int v15; // r8d
  __int64 v16; // rcx
  __int64 v17; // r10
  __int64 v18; // r8
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // r9
  __int64 v24; // rdx
  __int64 v25; // rax
  unsigned __int64 v26; // rax
  BOOL v27; // eax
  __int64 v28; // rax
  __int64 v29; // r8
  unsigned __int64 v30; // rcx
  unsigned __int64 v31; // rax
  BOOL v32; // eax
  __int64 v33; // rax
  __int64 v34; // [rsp+0h] [rbp-98h] BYREF
  size_t Size; // [rsp+28h] [rbp-70h]
  char v36; // [rsp+40h] [rbp-58h]
  char v37; // [rsp+41h] [rbp-57h]
  unsigned __int64 v38; // [rsp+48h] [rbp-50h]
  __int64 v39; // [rsp+50h] [rbp-48h]
  __int64 *v40; // [rsp+58h] [rbp-40h]

  v40 = &v34;
  v37 = 0;
  v36 = 0;
  if ( !a2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000080B, 0x4314E2u);
    return 3221227531LL;
  }
  v9 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 96LL);
  v39 = v9;
  v10 = *(_QWORD *)(v9 + 176);
  v11 = 7064;
  if ( a2 != v10 )
    v11 = 7136;
  v12 = v9 + v11;
  v13 = (struct _ERESOURCE *)(v9 + 6800);
  ExAcquireResourceSharedLite((PERESOURCE)(v9 + 6800), 1u);
  v37 = 1;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(a2 + 184), a2, 0);
  v36 = 1;
  if ( (*(_DWORD *)(a2 + 512) & 0x10000) != 0 )
  {
    Record = -1073741202;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_56;
    v15 = 4396286;
    goto LABEL_55;
  }
  v16 = *(_QWORD *)a6;
  v17 = *(_QWORD *)a6;
  v18 = 7104LL;
  if ( !*(_QWORD *)a6 )
  {
    v19 = 7104LL;
    if ( a2 != v10 )
      v19 = 7176LL;
    v16 = *(_QWORD *)(v19 + v9);
    *(_QWORD *)a6 = v16;
    v17 = v16;
  }
  if ( v16 == -1 )
    goto LABEL_53;
  v20 = 7120LL;
  if ( a2 != v10 )
    v20 = 7192LL;
  if ( v16 == *(_QWORD *)(v20 + v9) )
    goto LABEL_53;
  v21 = 7096LL;
  if ( a2 != v10 )
    v21 = 7168LL;
  if ( !*(_DWORD *)(v21 + v9) )
  {
LABEL_53:
    Record = -2147483622;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_56;
    v15 = 4396314;
LABEL_55:
    NtfsStatusTraceAndDebugInternal(0LL, Record, v15);
LABEL_56:
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 184), 0);
    ExReleaseResourceLite(v13);
    if ( NtfsStatusDebugFlags
      && Record != 294
      && Record
      && Record - 298 > 1
      && Record < 0xFFFFFFED
      && Record != -1073741608
      && Record != -1073741802
      && Record != -1073741807
      && Record + 2147483643 > 1
      && Record != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, Record, 0x431550u);
    }
    return Record;
  }
  v22 = 7110LL;
  if ( a2 != v10 )
    v22 = 7182LL;
  v23 = *(unsigned __int16 *)(v22 + v9);
  v24 = *(unsigned __int16 *)(a6 + 6);
  v25 = 7068LL;
  if ( a2 != v10 )
    v25 = 7140LL;
  v38 = (unsigned int)(*(_DWORD *)(v25 + v9) + 5);
  v26 = (unsigned int)v23 - v24;
  if ( (unsigned __int16)v24 >= (unsigned __int16)v23 )
    v26 = (unsigned int)v24 - v23;
  if ( v26 <= v38 )
  {
    if ( (unsigned __int16)v24 < (unsigned __int16)v23 )
      goto LABEL_50;
    v27 = 0;
  }
  else
  {
    v27 = (unsigned __int16)v24 > (unsigned __int16)v23;
  }
  if ( v27 )
    goto LABEL_50;
  if ( (_WORD)v24 == (_WORD)v23 )
  {
    if ( a2 != v10 )
      v18 = 7176LL;
    if ( (v17 & 0xFFFFFFFFFFFFuLL) < (*(_QWORD *)(v18 + v9) & 0xFFFFFFFFFFFFuLL) )
      goto LABEL_50;
  }
  v28 = 7118LL;
  if ( a2 != v10 )
    v28 = 7190LL;
  v29 = *(unsigned __int16 *)(v28 + v9);
  LODWORD(v30) = v29 - v24;
  v31 = v24 - v29;
  if ( (unsigned __int16)v29 >= (unsigned __int16)v24 )
    v31 = v29 - v24;
  if ( v31 <= v38 )
  {
    if ( (unsigned __int16)v29 < (unsigned __int16)v24 )
      goto LABEL_50;
    v32 = 0;
  }
  else
  {
    v32 = (unsigned __int16)v29 > (unsigned __int16)v24;
  }
  if ( !v32 )
  {
    if ( (_WORD)v29 != (_WORD)v24 )
      goto LABEL_49;
    v33 = 7112LL;
    if ( a2 != v10 )
      v33 = 7184LL;
    v30 = *(_QWORD *)(v33 + v9) & 0xFFFFFFFFFFFFLL;
    if ( v30 >= (v17 & 0xFFFFFFFFFFFFuLL) )
    {
LABEL_49:
      LODWORD(Size) = a4;
      Record = NtfsCorruptLogReadRecord(v30, a2, v12, v17, a3, Size, a5, a6);
      goto LABEL_56;
    }
  }
LABEL_50:
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000225, 0x43152Au);
  local_unwind_0((__int64)v40, (__int64)&loc_1400C75D9);
  return 3221226021LL;
}
