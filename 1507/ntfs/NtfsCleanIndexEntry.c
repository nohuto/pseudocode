/*
 * XREFs of NtfsCleanIndexEntry @ 0x1C018DB78
 * Callers:
 *     NtfsCleanIndexBuffer @ 0x1C018D73C (NtfsCleanIndexBuffer.c)
 *     NtfsCleanIndexRoot @ 0x1C018DFB8 (NtfsCleanIndexRoot.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsIsZeroMemory @ 0x1C0032B34 (NtfsIsZeroMemory.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C0169938 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C016AB44 (NtfsAttachRepairInfo_IndexOffset.c)
 */

char __fastcall NtfsCleanIndexEntry(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5,
        unsigned __int16 *a6,
        unsigned __int64 a7,
        char a8,
        _BYTE *a9)
{
  unsigned __int64 v13; // r14
  int v14; // ebp
  unsigned __int16 *v15; // r9
  __int64 v16; // rax
  _BYTE *v17; // r9
  unsigned __int64 v18; // rdx
  size_t v19; // r8
  void *v20; // r9
  unsigned __int64 v21; // rax
  char result; // al
  size_t v23; // r8
  void *v24; // r9

  if ( a8 )
  {
    v13 = a7;
    if ( (unsigned __int64)(a6 + 42) > a7 )
    {
      if ( !a3 )
      {
        NtfsAttachRepairInfo_IndexOffset(
          a1,
          2u,
          (_LIST_ENTRY *)0x19700142580LL,
          0,
          0,
          a4,
          0LL,
          a5,
          0LL,
          (unsigned __int64)a6);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1320320);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 168) + 8, *(_QWORD *)(a4 + 168), 1320320LL);
      }
      v14 = a2 + 8;
      NtfsAttachCorruption_IndexAttribute(
        a1,
        2u,
        1320332,
        0,
        (_DWORD *)(a2 + 8),
        a2,
        *(_DWORD *)a3,
        *(_BYTE *)(a3 + 9),
        (void *)(a3 + *(unsigned __int16 *)(a3 + 10)));
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x1980014258CLL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1320332);
      NtfsRaiseStatusInternal(a1, -1073741566, v14, a2, 1320332LL);
    }
    v15 = &a6[*((unsigned __int8 *)a6 + 80) + 41];
  }
  else
  {
    v16 = a6[5];
    v17 = (char *)a6 + v16 + 16;
    v18 = (unsigned __int64)a6 + (((int)v16 + 3) & 0xFFFFFFFFFFFFFFFCuLL) + 16;
    if ( v18 < (unsigned __int64)v17 || (v13 = a7, v18 > a7) || v18 > (unsigned __int64)a6 + *a6 )
    {
      if ( !a3 )
      {
        NtfsAttachRepairInfo_IndexOffset(
          a1,
          2u,
          (_LIST_ENTRY *)0x199001425B0LL,
          0,
          0,
          a4,
          0LL,
          a5,
          0LL,
          (unsigned __int64)a6);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1320368);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 168) + 8, *(_QWORD *)(a4 + 168), 1320368LL);
      }
      NtfsAttachCorruption_IndexAttribute(
        a1,
        2u,
        1320380,
        0,
        (_DWORD *)(a2 + 8),
        a2,
        *(_DWORD *)a3,
        *(_BYTE *)(a3 + 9),
        (void *)(a3 + *(unsigned __int16 *)(a3 + 10)));
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x19A001425BCLL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1320380);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 1320380LL);
    }
    if ( !NtfsIsZeroMemory(v17, (unsigned int)(v18 - (_DWORD)v17)) )
    {
      memset(v20, 0, v19);
      *a9 = 1;
    }
    v15 = (unsigned __int16 *)((char *)a6 + *a6 + a6[1]);
  }
  v21 = ((unsigned __int64)v15 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
  if ( (unsigned __int64)v15 > v13 || v21 > v13 )
  {
    if ( !a3 )
    {
      NtfsAttachRepairInfo_IndexOffset(
        a1,
        2u,
        (_LIST_ENTRY *)0x19B001425E0LL,
        0,
        0,
        a4,
        0LL,
        a5,
        0LL,
        (unsigned __int64)a6);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1320416);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 168) + 8, *(_QWORD *)(a4 + 168), 1320416LL);
    }
    NtfsAttachCorruption_IndexAttribute(
      a1,
      2u,
      1320428,
      0,
      (_DWORD *)(a2 + 8),
      a2,
      *(_DWORD *)a3,
      *(_BYTE *)(a3 + 9),
      (void *)(a3 + *(unsigned __int16 *)(a3 + 10)));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x19C001425ECLL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1320428);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 1320428LL);
  }
  result = NtfsIsZeroMemory(v15, (unsigned int)(v21 - (_DWORD)v15));
  if ( !result )
  {
    result = (unsigned __int8)memset(v24, 0, v23);
    *a9 = 1;
  }
  return result;
}
