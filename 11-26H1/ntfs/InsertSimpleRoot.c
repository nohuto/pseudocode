/*
 * XREFs of InsertSimpleRoot @ 0x140136A00
 * Callers:
 *     AddToIndex @ 0x140135B10 (AddToIndex.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     NtfsWriteLog @ 0x14012EFF0 (NtfsWriteLog.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x140133548 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsRestartDeleteSimpleRoot @ 0x140224C2C (NtfsRestartDeleteSimpleRoot.c)
 */

LARGE_INTEGER __fastcall InsertSimpleRoot(__int64 a1, __int64 a2, const void **a3, __int64 a4)
{
  unsigned __int64 v8; // r15
  unsigned __int16 *v9; // rdi
  __int64 v10; // rax
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r13
  unsigned __int64 v15; // r13
  __int64 v16; // rax
  int v17; // edx
  const void *v18; // r9
  int LowPart; // r8d
  int v20; // r10d
  int v21; // ecx
  __int64 v22; // r8
  const void *v23; // rdx
  char v24; // al
  __int64 v25; // rax
  __int64 v26; // rdx
  LARGE_INTEGER result; // rax
  LARGE_INTEGER *v28; // [rsp+78h] [rbp-70h]
  __int64 v29; // [rsp+98h] [rbp-50h]
  LARGE_INTEGER FileOffset; // [rsp+F8h] [rbp+10h] BYREF
  unsigned __int64 v31; // [rsp+108h] [rbp+20h]

  v29 = *(_QWORD *)(a2 + 192);
  v28 = *(LARGE_INTEGER **)(a4 + 8);
  v8 = *(_QWORD *)a4;
  v9 = *(unsigned __int16 **)(*(_QWORD *)(a4 + 96) + 24LL);
  v10 = *(_QWORD *)(a2 + 184);
  v11 = *(_QWORD *)(v10 + 96);
  if ( *(_QWORD *)(a4 + 48) )
    v12 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
  else
    v12 = *(unsigned int *)(v10 + 8);
  v13 = *(unsigned int *)(v11 + 360);
  FileOffset.QuadPart = v12 << *(_BYTE *)(v11 + 492);
  v14 = *(_QWORD *)(v11 + 48);
  if ( FileOffset.QuadPart + v13 > *(_QWORD *)(v14 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 329097, 0, *(_QWORD *)(v14 + 184) + 8LL, *(_QWORD *)(v14 + 184), 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6300050589LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x50589u);
    NtfsRaiseStatusInternal(
      a1,
      3221225730LL,
      (__int64 *)(*(_QWORD *)(v14 + 184) + 8LL),
      *(_QWORD *)(v14 + 184),
      329097LL);
  }
  if ( !CcPinMappedData(*(PFILE_OBJECT *)(v14 + 280), &FileOffset, v13, *(_DWORD *)(a1 + 12) & 1, (PVOID *)(a4 + 16)) )
    NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 329111LL);
  v31 = 0LL;
  v15 = v8 + *(unsigned __int16 *)(v8 + 20) + 16LL;
  v31 = v15;
  v16 = *(unsigned int *)(v8 + 4);
  v17 = *((unsigned __int16 *)a3 + 4);
  LODWORD(v31) = v17;
  FileOffset.LowPart = v17 + v16;
  v18 = (const void *)(v16 + v8);
  LowPart = v28[3].LowPart;
  v20 = (_DWORD)v28 + LowPart - (v16 + v8);
  v21 = v28[3].HighPart - LowPart;
  if ( v20 < 0
    || v28[3].HighPart > *(_DWORD *)(*(_QWORD *)(a1 + 104) + 360LL)
    || v21 < 0
    || v20 >= (unsigned int)LowPart
    || v8 > (unsigned __int64)v18
    || v17 > v21
    || LowPart <= -v17 )
  {
    goto LABEL_33;
  }
  memmove((void *)(v8 + FileOffset.LowPart), v18, v20);
  v28[3].LowPart += v31;
  *(_DWORD *)(v8 + 4) = FileOffset.LowPart;
  v22 = *(unsigned int *)(v15 + 4);
  if ( v22 + v15 < (unsigned __int64)v9 || (unsigned int)(v15 + v22 - (_DWORD)v9) > v28[3].HighPart )
  {
    v24 = 0;
  }
  else
  {
    memmove((char *)v9 + *((unsigned __int16 *)a3 + 4), v9, v15 + v22 - (_QWORD)v9);
    if ( *((__int16 *)a3 + 6) >= 0 )
    {
      memmove(v9, a3, *((unsigned __int16 *)a3 + 4));
    }
    else
    {
      memmove(v9, a3, 0x10uLL);
      memmove(v9 + 8, a3[2], *((unsigned __int16 *)a3 + 5));
      v23 = a3[3];
      if ( v23 )
        memmove((char *)v9 + *(unsigned __int16 *)a3, v23, *((unsigned __int16 *)a3 + 1));
      v9[6] &= ~0x8000u;
    }
    *(_DWORD *)(v8 + 16) += *((unsigned __int16 *)a3 + 4);
    *(_DWORD *)(v15 + 4) += *((unsigned __int16 *)a3 + 4);
    *(_DWORD *)(v15 + 8) += *((unsigned __int16 *)a3 + 4);
    v24 = 1;
  }
  if ( !v24 )
  {
LABEL_33:
    NtfsAttachCorruption_IndexAttribute(
      a1,
      *(_QWORD *)(a2 + 184) + 8LL,
      1318002,
      0,
      (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      *(_DWORD *)(a2 + 256),
      *(_WORD *)(a2 + 264) >> 1,
      *(void **)(a2 + 272));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x12F00141C72LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141C72u);
    NtfsRaiseStatusInternal(
      a1,
      3221225730LL,
      (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      1318002LL);
  }
  if ( !*(_DWORD *)(*(_QWORD *)(a2 + 288) + 4LL) )
    NtfsWriteLog(a1, a2, 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, *(_DWORD *)(a2 + 736));
  v25 = *(_QWORD *)(a2 + 184);
  if ( *(_QWORD *)(a4 + 48) )
    v26 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
  else
    v26 = *(unsigned int *)(v25 + 8);
  result = NtfsWriteLog(
             a1,
             *(_QWORD *)(v29 + 48),
             *(void **)(a4 + 16),
             12,
             (__int64 *)v9,
             v9[4],
             13,
             0LL,
             0,
             v26 << *(_BYTE *)(*(_QWORD *)(v25 + 96) + 492LL),
             (unsigned __int16)v8 - (unsigned __int16)v28,
             (unsigned __int16)v9 - (unsigned __int16)v8,
             *(_DWORD *)(v29 + 360));
  v28[1] = result;
  return result;
}
