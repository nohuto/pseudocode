/*
 * XREFs of DeleteSimple @ 0x14012CE60
 * Callers:
 *     DeleteFromIndex @ 0x1401529A0 (DeleteFromIndex.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     NtfsWriteLog @ 0x14012EFF0 (NtfsWriteLog.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     FindMoveableIndexRoot @ 0x140151750 (FindMoveableIndexRoot.c)
 *     NtfsAttachCorruptionSimple @ 0x1401546E0 (NtfsAttachCorruptionSimple.c)
 */

void *__fastcall DeleteSimple(__int64 a1, __int64 a2, unsigned __int16 *a3, __int64 a4)
{
  __int64 Bcb; // r14
  __int64 v7; // r13
  __int64 v10; // r8
  __int64 v11; // rdi
  __int64 v12; // rbx
  __int64 v13; // rdi
  void *result; // rax
  __int64 MoveableIndexRoot; // rax
  bool v16; // zf
  __int64 *v17; // r9
  __int64 v18; // r12
  unsigned __int64 v19; // r14
  __int64 v20; // rax
  __int64 v21; // r8
  char v22; // cl
  __int64 v23; // rdx
  LARGE_INTEGER v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rsi
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rbx
  unsigned __int64 v30; // rdi
  __int64 v31; // rcx
  int v32; // r8d
  unsigned int v33; // edi
  int v34; // ebx
  const void *v35; // rdx
  int v36; // r9d
  int v37; // ecx
  int v38; // r9d
  __int64 v39; // rax
  int v40; // [rsp+28h] [rbp-80h]
  __int64 v41; // [rsp+30h] [rbp-78h]
  LARGE_INTEGER v42; // [rsp+B8h] [rbp+10h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+C8h] [rbp+20h] BYREF

  Bcb = *(_QWORD *)(a4 + 304);
  v7 = *(_QWORD *)(a2 + 192);
  if ( Bcb == *(_QWORD *)(a4 + 96) )
  {
    MoveableIndexRoot = FindMoveableIndexRoot(a1, a2, a4);
    v16 = *(_QWORD *)(a4 + 48) == 0LL;
    v17 = (__int64 *)(a4 + 32);
    v18 = *(_QWORD *)(a4 + 8);
    v19 = MoveableIndexRoot;
    v20 = *(_QWORD *)(a2 + 184);
    v42.QuadPart = a4 + 32;
    v21 = *(_QWORD *)(v20 + 96);
    v22 = *(_BYTE *)(v21 + 492);
    if ( v16 )
    {
      v23 = *(unsigned int *)(v20 + 8);
    }
    else
    {
      v39 = *v17;
      v42.QuadPart = a4 + 32;
      v23 = *(unsigned int *)(v39 + 16);
    }
    v24.QuadPart = v23 << v22;
    v25 = *(unsigned int *)(v21 + 360);
    FileOffset = v24;
    v26 = *(_QWORD *)(v21 + 48);
    if ( v24.QuadPart + v25 > *(_QWORD *)(v26 + 24) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        329097,
        (_DWORD)v17,
        *(_QWORD *)(v26 + 184) + 8LL,
        *(_QWORD *)(v26 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6300050589LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x50589u);
      NtfsRaiseStatusInternal(
        a1,
        3221225730LL,
        (__int64 *)(*(_QWORD *)(v26 + 184) + 8LL),
        *(_QWORD *)(v26 + 184),
        329097LL);
    }
    if ( !CcPinMappedData(*(PFILE_OBJECT *)(v26 + 280), &FileOffset, v25, *(_DWORD *)(a1 + 12) & 1, (PVOID *)(a4 + 16)) )
      NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 329111LL);
    if ( !*(_DWORD *)(*(_QWORD *)(a2 + 288) + 4LL) )
      NtfsWriteLog(a1, a2, 0, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, *(_DWORD *)(a2 + 736));
    v27 = *(_QWORD *)(a2 + 184);
    if ( *(_QWORD *)(a4 + 48) )
      v28 = *(unsigned int *)(*(_QWORD *)v42.QuadPart + 16LL);
    else
      v28 = *(unsigned int *)(v27 + 8);
    *(_QWORD *)(v18 + 8) = NtfsWriteLog(
                             a1,
                             *(_QWORD *)(v7 + 48),
                             *(_QWORD *)(a4 + 16),
                             13,
                             0LL,
                             0,
                             12,
                             (__int64)a3,
                             a3[4],
                             v28 << *(_BYTE *)(*(_QWORD *)(v27 + 96) + 492LL),
                             (unsigned __int16)v19 - (unsigned __int16)v18,
                             (unsigned __int16)a3 - (unsigned __int16)v19,
                             *(_DWORD *)(v7 + 360));
    v29 = a3[4];
    v30 = v19 + *(unsigned __int16 *)(v19 + 20) + 16LL;
    memmove(a3, (char *)a3 + v29, v30 + *(unsigned int *)(v30 + 4) - ((_QWORD)a3 + v29));
    *(_DWORD *)(v19 + 16) -= v29;
    *(_DWORD *)(v30 + 4) -= v29;
    *(_DWORD *)(v30 + 8) -= v29;
    v31 = *(unsigned int *)(v19 + 4);
    v32 = *(_DWORD *)(v18 + 24);
    v33 = *(_DWORD *)(v19 + 4) - v29;
    v34 = v33 - v31;
    v35 = (const void *)(v31 + v19);
    v36 = v32 - (v31 + v19);
    v37 = *(_DWORD *)(v18 + 28) - v32;
    v38 = v18 + v36;
    if ( v38 < 0
      || *(_DWORD *)(v18 + 28) > *(_DWORD *)(*(_QWORD *)(a1 + 104) + 360LL)
      || v37 < 0
      || v38 >= (unsigned int)v32
      || v19 > (unsigned __int64)v35
      || v34 > v37
      || v32 <= -v34 )
    {
      NtfsAttachCorruptionSimple(a1, 2, 2, 211427, 0, v40, v41);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x168000339E3LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x339E3u);
      NtfsRaiseStatusInternal(a1, 3221225522LL, 0LL, 0LL, 211427LL);
    }
    result = memmove((void *)(v19 + v33), v35, v38);
    *(_DWORD *)(v18 + 24) += v34;
    *(_DWORD *)(v19 + 4) = v33;
  }
  else
  {
    v10 = *(unsigned int *)(a2 + 736);
    v11 = *(_QWORD *)(Bcb + 8);
    v42.QuadPart = *(_QWORD *)(v11 + 16) << *(_BYTE *)(a2 + 741);
    if ( v42.QuadPart + v10 > *(_QWORD *)(a2 + 24) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 329097, a4, *(_QWORD *)(a2 + 184) + 8LL, *(_QWORD *)(a2 + 184), 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6300050589LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x50589u);
      NtfsRaiseStatusInternal(
        a1,
        3221225730LL,
        (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        329097LL);
    }
    if ( !CcPinMappedData(*(PFILE_OBJECT *)(a2 + 280), &v42, v10, *(_DWORD *)(a1 + 12) & 1, (PVOID *)Bcb) )
      NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 329111LL);
    *(_QWORD *)(v11 + 8) = NtfsWriteLog(
                             a1,
                             a2,
                             *(_QWORD *)Bcb,
                             15,
                             0LL,
                             0,
                             14,
                             (__int64)a3,
                             a3[4],
                             *(_QWORD *)(v11 + 16) << *(_BYTE *)(a2 + 741),
                             0,
                             (unsigned __int16)a3 - (unsigned __int16)v11,
                             *(_DWORD *)(a2 + 736));
    v12 = a3[4];
    v13 = v11 + 24;
    result = memmove(a3, (char *)a3 + v12, v13 + *(unsigned int *)(v13 + 4) - ((_QWORD)a3 + v12));
    *(_DWORD *)(v13 + 4) -= v12;
  }
  return result;
}
