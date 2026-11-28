/*
 * XREFs of PciInitializeMemoryOrderingLists @ 0x1400A8230
 * Callers:
 *     PciProgramMemoryArbiter @ 0x140094EE4 (PciProgramMemoryArbiter.c)
 * Callees:
 *     ArbInitializeOrderingList @ 0x14006F404 (ArbInitializeOrderingList.c)
 *     ArbCopyOrderingList @ 0x14008EBC0 (ArbCopyOrderingList.c)
 *     ArbPruneOrdering @ 0x1400947CC (ArbPruneOrdering.c)
 *     ArbAddOrdering @ 0x140097414 (ArbAddOrdering.c)
 */

__int64 __fastcall PciInitializeMemoryOrderingLists(
        __int64 a1,
        struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *a2,
        unsigned int a3)
{
  __int64 v3; // rbx
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *v4; // rdi
  __int64 v6; // r14
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *v9; // r8
  __int64 result; // rax
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *v11; // r15
  ULONGLONG v12; // rax
  ULONGLONG v13; // r14
  unsigned __int64 *i; // rdi
  unsigned __int64 *j; // rdi
  ULONGLONG Start; // [rsp+50h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 312);
  v4 = a2;
  Start = 0LL;
  v6 = a3;
  if ( *(_DWORD *)v3 )
  {
    if ( *(_DWORD *)v3 == 2 )
    {
      v7 = *(_OWORD *)(v3 + 32);
      *(_BYTE *)(v3 + 24) = 1;
      v8 = *(_OWORD *)(v3 + 48);
      *(_OWORD *)(v3 + 72) = v7;
      *(_QWORD *)&v7 = *(_QWORD *)(v3 + 64);
      *(_OWORD *)(v3 + 88) = v8;
      *(_QWORD *)(v3 + 104) = v7;
    }
  }
  else
  {
    *(_OWORD *)(v3 + 8) = *(_OWORD *)(a1 + 56);
    *(_OWORD *)(a1 + 56) = 0LL;
  }
  *(_OWORD *)(v3 + 32) = 0LL;
  *(_OWORD *)(v3 + 48) = 0LL;
  *(_QWORD *)(v3 + 64) = 0LL;
  if ( a2 )
  {
    v9 = &a2[a3];
    while ( a2 < v9 )
    {
      if ( (a2->Type == 7 || a2->Type == 3) && (a2->Flags & 4) != 0 )
      {
        *(_BYTE *)(v3 + 34) = 1;
        break;
      }
      ++a2;
    }
  }
  if ( !*(_BYTE *)(v3 + 34) )
  {
    *(_OWORD *)(a1 + 56) = *(_OWORD *)(v3 + 8);
    return 0LL;
  }
  result = ArbInitializeOrderingList(v3 + 40);
  if ( (int)result >= 0 )
  {
    result = ArbCopyOrderingList(v3 + 56, (unsigned __int16 *)(v3 + 8));
    if ( (int)result >= 0 )
    {
      result = ArbAddOrdering((unsigned __int16 *)(v3 + 56), 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      if ( (int)result >= 0 )
      {
        v11 = &v4[v6];
        while ( v4 < v11 )
        {
          if ( (v4->Type == 3 || v4->Type == 7) && (v4->Flags & 4) != 0 )
          {
            ++*(_WORD *)(v3 + 32);
            v12 = RtlCmDecodeMemIoResource(v4, &Start);
            v13 = v12 + Start;
            result = ArbAddOrdering((unsigned __int16 *)(v3 + 40), Start, v12 + Start - 1);
            if ( (int)result < 0 )
              return result;
            result = ArbPruneOrdering((unsigned __int16 *)(v3 + 56), Start, v13 - 1);
            if ( (int)result < 0 )
              return result;
          }
          ++v4;
        }
        for ( i = *(unsigned __int64 **)(a1 + 80);
              (unsigned __int64)i < *(_QWORD *)(a1 + 80) + 16 * (unsigned __int64)*(unsigned __int16 *)(a1 + 72);
              i += 2 )
        {
          result = ArbPruneOrdering((unsigned __int16 *)(v3 + 40), *i, i[1]);
          if ( (int)result < 0 )
            return result;
        }
        for ( j = *(unsigned __int64 **)(v3 + 64);
              (unsigned __int64)j < *(_QWORD *)(v3 + 64) + 16 * (unsigned __int64)*(unsigned __int16 *)(v3 + 56);
              j += 2 )
        {
          result = ArbAddOrdering((unsigned __int16 *)(v3 + 40), *j, j[1]);
          if ( (int)result < 0 )
            return result;
        }
        return 0LL;
      }
    }
  }
  return result;
}
