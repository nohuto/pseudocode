/*
 * XREFs of VmpInsertInvalidateListRange
 * Callers:
 *     VmpFlushTb
 *     VmpFlushTbVaRange
 *     VmpInvalidateSlatBatched
 * Callees:
 *     VmpLogTbFlushSlatInvalidateInsert
 *     VmpProcessInvalidateList
 */

unsigned __int64 __fastcall VmpInsertInvalidateListRange(
        __int64 a1,
        unsigned int *a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        int a6)
{
  int v9; // eax
  unsigned int v10; // edx
  unsigned int v11; // eax
  __int64 v12; // rcx
  unsigned __int64 result; // rax
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx

  if ( *(_QWORD *)&VmpTraceLoggingProvider )
  {
    if ( **(_DWORD **)&VmpTraceLoggingProvider )
    {
      if ( (*(_BYTE *)(*(_QWORD *)&VmpTraceLoggingProvider + 16LL) & 2) != 0 )
      {
        v14 = *(_QWORD *)(*(_QWORD *)&VmpTraceLoggingProvider + 24LL);
        if ( (v14 & 2) == v14 )
        {
          VmpLogTbFlushSlatInvalidateInsert(v14, a4, a3, a5, a6, *(_QWORD *)(a1 + 120));
        }
      }
    }
  }
  if ( *((unsigned __int16 *)a2 + 3) != a6 && *((_QWORD *)a2 + 1) )
  {
    VmpProcessInvalidateList(a1, a2);
  }
  if ( (a2[1] & 2) != 0 )
  {
    v15 = *((_QWORD *)a2 + 1);
    if ( a3 == v15 + (*((_QWORD *)a2 + 2) >> 12) )
    {
      result = v15 + a5;
      *((_QWORD *)a2 + 1) = v15 + a5;
      return result;
    }
    VmpProcessInvalidateList(a1, a2);
  }
  v9 = a2[1] & 1;
  if ( a5 > 0xFFF )
  {
    if ( (!v9 || a3 != *((_QWORD *)a2 + 1) + (*((_QWORD *)a2 + 2) >> 12)) && *((_QWORD *)a2 + 1) )
    {
      VmpProcessInvalidateList(a1, a2);
    }
    goto LABEL_30;
  }
  if ( !v9 || a3 != *((_QWORD *)a2 + 1) + (*((_QWORD *)a2 + 2) >> 12) )
  {
    v10 = *a2;
    if ( (*a2 == 512 || a5 + *((_QWORD *)a2 + 1) >= 0xFF) && *((_QWORD *)a2 + 1) )
    {
      VmpProcessInvalidateList(a1, a2);
      v10 = *a2;
    }
    v11 = a2[1];
    if ( *((_QWORD *)a2 + 1) )
    {
      a2[1] = v11 & 0xFFFFFFFE;
    }
    else
    {
      a2[1] = v11 | 1;
      *((_WORD *)a2 + 3) = a6;
    }
    goto LABEL_10;
  }
  v10 = *a2;
  if ( *a2 != 512 )
  {
LABEL_10:
    *(_QWORD *)&a2[2 * v10 + 4] = (a3 << 12) | a2[2 * v10 + 4] & 0xFFFLL;
    v12 = *a2;
    result = a5 ^ (*(_QWORD *)&a2[2 * v12 + 4] ^ a5) & 0xFFFFFFFFFFFFF000uLL;
    *(_QWORD *)&a2[2 * v12 + 4] = result;
    ++*a2;
    *((_QWORD *)a2 + 1) += a5;
    return result;
  }
LABEL_30:
  v16 = *((_QWORD *)a2 + 1);
  if ( !v16 )
  {
    *((_QWORD *)a2 + 2) = (a3 << 12) | a2[4] & 0xFFFLL;
  }
  *((_QWORD *)a2 + 2) &= 0xFFFFFFFFFFFFF000uLL;
  result = v16 + a5;
  *((_BYTE *)a2 + 4) = 0;
  a2[1] |= 3u;
  *((_WORD *)a2 + 3) = a6;
  *((_QWORD *)a2 + 1) = v16 + a5;
  *a2 = 1;
  return result;
}
