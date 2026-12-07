/*
 * XREFs of NtfsCleanIndexBuffer
 * Callers:
 *     NtfsCleanDirectory
 * Callees:
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfo_IndexOffset
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanIndexEntry
 *     NtfsIsZeroMemory
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsCleanIndexBuffer(__int64 a1, __int64 a2, unsigned __int64 a3, __int64 a4, PVOID BcbVoid, char a6)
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
  __int64 v23; // r8
  __int64 v24; // rdx
  unsigned __int64 v25; // rcx
  unsigned __int64 v26; // rax
  unsigned __int64 v27; // r9
  size_t v28; // r8
  void *v29; // r9
  size_t v30; // r8
  int v31; // [rsp+28h] [rbp-49h]
  __int64 v32[8]; // [rsp+58h] [rbp-19h] BYREF
  __int64 v33; // [rsp+E0h] [rbp+6Fh] BYREF

  v33 = a4;
  memset(v32, 0, sizeof(v32));
  LOBYTE(v33) = 0;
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
      {
        return;
      }
      v10 = 0;
    }
    v11 = *(unsigned int *)(a3 + 24) + 24LL;
    v12 = *(unsigned int *)(a2 + 736);
    v13 = *(unsigned int *)(a3 + 28) + 24LL;
    v32[0] = (__int64)BcbVoid;
    v14 = a3 + v11;
    v15 = *(_QWORD *)(a3 + 16);
    v16 = a3 + v12;
    v17 = a3 + v13;
    v32[2] = a3 + 24;
    v18 = *(_DWORD *)a3;
    v32[4] = v15;
    v19 = *(_QWORD *)(a3 + 8);
    v32[1] = a3;
    v32[5] = v19;
    if ( v18 != IndexSignature || v17 > v16 || v14 >= v17 || v14 + 16 >= v17 )
    {
      if ( v18 == BaadSignature )
      {
        NtfsAttachRepairInfo_IndexOffset(a1, v14, 0x24C00142962LL, 0, v31, a2, 0LL, v32, 0LL, a3);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x142962u);
        }
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1321314LL);
      }
      NtfsAttachRepairInfo_IndexOffset(a1, v14, 0x1A10014296ELL, 0, v31, a2, 0LL, v32, 0LL, a3);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x14296Eu);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1321326LL);
    }
    while ( 1 )
    {
      v32[3] = v14;
      if ( v14 + 16 > v17 || (v20 = *(unsigned __int16 *)(v14 + 8), !(_WORD)v20) )
      {
        NtfsAttachRepairInfo_IndexOffset(a1, v14, 0x1A200142985LL, 0, v31, a2, 0LL, v32, 0LL, v14);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x142985u);
        }
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1321349LL);
      }
      v21 = (void *)(v14 + v20);
      if ( v14 + v20 > v17 )
      {
        NtfsAttachRepairInfo_IndexOffset(a1, v14, 0x1A300142994LL, 0, v31, a2, 0LL, v32, 0LL, v14);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x142994u);
        }
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1321364LL);
      }
      if ( (*(_BYTE *)(v14 + 12) & 2) != 0 )
      {
        break;
      }
      NtfsCleanIndexEntry(
        a1,
        *(_QWORD *)(a2 + 184),
        0LL,
        a2,
        v32,
        (unsigned __int16 *)v14,
        (unsigned __int64)v21,
        v10,
        &v33);
      v14 = (unsigned __int64)v21;
    }
    if ( NtfsIsZeroMemory((_BYTE *)(v14 + v20), (unsigned int)(v16 - (_DWORD)v21), (unsigned int)(v16 - (_DWORD)v21)) )
    {
      v9 = v33;
    }
    else
    {
      memset(v21, 0, v22);
    }
    goto LABEL_43;
  }
  v23 = *(unsigned int *)(a2 + 736);
  if ( *(_DWORD *)a3 != IndexSignature )
  {
    if ( NtfsIsZeroMemory((_BYTE *)a3, *(unsigned int *)(a2 + 736), v23) )
    {
      return;
    }
    memset((void *)a3, 0, v30);
    v9 = 1;
LABEL_43:
    if ( !v9 )
    {
      return;
    }
    goto LABEL_44;
  }
  v24 = *(unsigned int *)(a3 + 24);
  v25 = v23 + a3;
  v26 = v24 + a3 + 24;
  v27 = a3 + *(unsigned int *)(a3 + 28) + 24LL;
  if ( v26 >= v27 || v26 + 16 > v27 || v27 > v25 || (unsigned int)v24 <= 0x10 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      0x1A4001429D5LL,
      v27,
      (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0x1A4001429D5LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1429D5u);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1321429LL);
  }
  if ( !NtfsIsZeroMemory(
          (_BYTE *)(a3 + *(unsigned int *)(a3 + 28) + 24LL),
          (unsigned int)(v25 - v27),
          (unsigned int)(v25 - v27)) )
  {
    memset(v29, 0, v28);
LABEL_44:
    CcSetDirtyPinnedData(BcbVoid, 0LL);
  }
}
