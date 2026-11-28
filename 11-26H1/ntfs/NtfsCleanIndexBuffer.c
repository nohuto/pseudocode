/*
 * XREFs of NtfsCleanIndexBuffer @ 0x1400DEF30
 * Callers:
 *     NtfsCleanDirectory @ 0x1400DEB3C (NtfsCleanDirectory.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     NtfsIsZeroMemory @ 0x140041B04 (NtfsIsZeroMemory.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsCleanIndexEntry @ 0x1400DF398 (NtfsCleanIndexEntry.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x14026DF34 (NtfsAttachRepairInfo_IndexOffset.c)
 */

void __fastcall NtfsCleanIndexBuffer(__int64 a1, __int64 a2, __int64 a3, __int64 a4, PVOID BcbVoid, char a6)
{
  char v9; // r14
  char v10; // r13
  __int64 v11; // rdx
  __int64 v12; // r12
  __int64 v13; // r15
  unsigned __int64 v14; // rdx
  __int64 v15; // rax
  unsigned __int64 v16; // r12
  unsigned __int64 v17; // r15
  int v18; // ecx
  __int64 v19; // rax
  __int64 v20; // rax
  void *v21; // rdi
  size_t v22; // r8
  __int64 v23; // rdx
  unsigned __int64 v24; // rcx
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // r9
  size_t v27; // r8
  void *v28; // r9
  size_t v29; // r8
  int v30; // [rsp+28h] [rbp-49h]
  __int64 v31[8]; // [rsp+58h] [rbp-19h] BYREF
  __int64 v32; // [rsp+E0h] [rbp+6Fh] BYREF

  v32 = a4;
  memset(v31, 0, sizeof(v31));
  LOBYTE(v32) = 0;
  if ( a6 )
  {
    v9 = 1;
    if ( *(_DWORD *)(a2 + 680) == 48 )
    {
      v10 = 1;
    }
    else
    {
      if ( (*(_DWORD *)(a2 + 512) & 4) == 0 )
        return;
      v10 = 0;
    }
    v11 = *(unsigned int *)(a3 + 24) + 24LL;
    v12 = *(unsigned int *)(a2 + 736);
    v13 = *(unsigned int *)(a3 + 28) + 24LL;
    v31[0] = (__int64)BcbVoid;
    v14 = a3 + v11;
    v15 = *(_QWORD *)(a3 + 16);
    v16 = a3 + v12;
    v17 = a3 + v13;
    v31[2] = a3 + 24;
    v18 = *(_DWORD *)a3;
    v31[4] = v15;
    v19 = *(_QWORD *)(a3 + 8);
    v31[1] = a3;
    v31[5] = v19;
    if ( v18 != IndexSignature || v17 > v16 || v14 >= v17 || v14 + 16 >= v17 )
    {
      if ( v18 == BaadSignature )
      {
        NtfsAttachRepairInfo_IndexOffset(a1, v30, a2, 0LL, (__int64)v31, 0LL, a3);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x142962u);
        NtfsRaiseStatusInternal(
          a1,
          3221225730LL,
          (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(_QWORD *)(a2 + 184),
          1321314LL);
      }
      NtfsAttachRepairInfo_IndexOffset(a1, v30, a2, 0LL, (__int64)v31, 0LL, a3);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x14296Eu);
      NtfsRaiseStatusInternal(
        a1,
        3221225730LL,
        (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        1321326LL);
    }
    while ( 1 )
    {
      v31[3] = v14;
      if ( v14 + 16 > v17 || (v20 = *(unsigned __int16 *)(v14 + 8), !(_WORD)v20) )
      {
        NtfsAttachRepairInfo_IndexOffset(a1, v30, a2, 0LL, (__int64)v31, 0LL, v14);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x142985u);
        NtfsRaiseStatusInternal(
          a1,
          3221225730LL,
          (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(_QWORD *)(a2 + 184),
          1321349LL);
      }
      v21 = (void *)(v14 + v20);
      if ( v14 + v20 > v17 )
      {
        NtfsAttachRepairInfo_IndexOffset(a1, v30, a2, 0LL, (__int64)v31, 0LL, v14);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x142994u);
        NtfsRaiseStatusInternal(
          a1,
          3221225730LL,
          (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(_QWORD *)(a2 + 184),
          1321364LL);
      }
      if ( (*(_BYTE *)(v14 + 12) & 2) != 0 )
        break;
      NtfsCleanIndexEntry(a1, *(_QWORD *)(a2 + 184), 0LL, a2, (__int64)v31, v14, (__int64)v21, v10, (__int64)&v32);
      v14 = (unsigned __int64)v21;
    }
    if ( NtfsIsZeroMemory((_BYTE *)(v14 + v20), (unsigned int)(v16 - (_DWORD)v21)) )
      v9 = v32;
    else
      memset(v21, 0, v22);
    goto LABEL_43;
  }
  if ( *(_DWORD *)a3 != IndexSignature )
  {
    if ( NtfsIsZeroMemory((_BYTE *)a3, *(unsigned int *)(a2 + 736)) )
      return;
    memset((void *)a3, 0, v29);
    v9 = 1;
LABEL_43:
    if ( !v9 )
      return;
    goto LABEL_44;
  }
  v23 = *(unsigned int *)(a3 + 24);
  v24 = *(unsigned int *)(a2 + 736) + a3;
  v25 = v23 + a3 + 24;
  v26 = a3 + *(unsigned int *)(a3 + 28) + 24LL;
  if ( v25 >= v26 || v25 + 16 > v26 || v26 > v24 || (unsigned int)v23 <= 0x10 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1321429, v26, *(_QWORD *)(a2 + 184) + 8LL, *(_QWORD *)(a2 + 184), 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1A4001429D5LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1429D5u);
    NtfsRaiseStatusInternal(
      a1,
      3221225730LL,
      (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      1321429LL);
  }
  if ( !NtfsIsZeroMemory((_BYTE *)(a3 + *(unsigned int *)(a3 + 28) + 24LL), (unsigned int)(v24 - v26)) )
  {
    memset(v28, 0, v27);
LABEL_44:
    CcSetDirtyPinnedData(BcbVoid, 0LL);
  }
}
