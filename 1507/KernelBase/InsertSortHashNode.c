/*
 * XREFs of InsertSortHashNode @ 0x18000A1F4
 * Callers:
 *     MakeSortHashNode @ 0x18000A08C (MakeSortHashNode.c)
 * Callees:
 *     GetSortHashValue @ 0x18000A3E0 (GetSortHashValue.c)
 *     NlsCompareInvariantNoCase @ 0x180011844 (NlsCompareInvariantNoCase.c)
 */

signed __int64 __fastcall InsertSortHashNode(signed __int64 a1, unsigned __int64 *a2, int a3)
{
  int v5; // esi
  int SortHashValue; // eax
  __int64 v7; // r15
  __int64 *v8; // rdx
  signed __int64 v9; // rbp
  __int64 v10; // rax
  int v11; // ecx
  __int64 v12; // r9
  __int64 *v13; // r8
  signed __int64 v14; // rdx
  __int64 v16; // rax
  unsigned int v17; // r14d

  v5 = 1;
  if ( a3 )
  {
    SortHashValue = GetSortHashValue(a1 + 16, *(unsigned int *)(a1 + 216));
    v7 = SortHashValue;
    v8 = &g_pSortHash[SortHashValue];
    v9 = *v8;
    *(_QWORD *)(a1 + 8) = 0LL;
    while ( !v9 )
    {
LABEL_4:
      v9 = _InterlockedCompareExchange64(v8, a1, 0LL);
      if ( !v9 )
      {
        if ( a2 )
          *a2 = v7 | (v5 << 16);
        goto LABEL_7;
      }
    }
    v17 = *(_DWORD *)(a1 + 216) & 0xFFFFFF00;
    while ( (*(_DWORD *)(v9 + 216) & 0xFFFFFF00) != v17
         || (unsigned int)NlsCompareInvariantNoCase(v9 + 16, a1 + 16, 85LL) )
    {
      v8 = (__int64 *)(v9 + 8);
      ++v5;
      v9 = *(_QWORD *)(v9 + 8);
      if ( !v9 )
        goto LABEL_4;
    }
    if ( a2 )
      *a2 = v7 | (v5 << 16);
    return v9;
  }
  else
  {
LABEL_7:
    v10 = *(_QWORD *)(a1 + 200) - NLS_GUID_NULL;
    if ( !v10 )
      v10 = *(_QWORD *)(a1 + 208);
    if ( v10 )
    {
      v11 = 1;
      v12 = *(_DWORD *)(a1 + 200) & 0x7F;
      v13 = &g_pSortHash[v12];
      v14 = *v13;
      *(_QWORD *)(a1 + 192) = 0LL;
      while ( !v14 )
      {
LABEL_12:
        v14 = _InterlockedCompareExchange64(v13, a1, 0LL);
        if ( !v14 )
        {
          if ( a2 )
          {
            if ( !*a2 )
              *a2 = (int)v12 | (unsigned __int64)(v11 << 16);
          }
          return a1;
        }
      }
      while ( 1 )
      {
        if ( (*(_DWORD *)(v14 + 216) & 0xFFFFFF00) == (*(_DWORD *)(a1 + 216) & 0xFFFFFF00) )
        {
          v16 = *(_QWORD *)(v14 + 200) - *(_QWORD *)(a1 + 200);
          if ( !v16 )
            v16 = *(_QWORD *)(v14 + 208) - *(_QWORD *)(a1 + 208);
          if ( !v16 )
            break;
        }
        v13 = (__int64 *)(v14 + 192);
        ++v11;
        v14 = *(_QWORD *)(v14 + 192);
        if ( !v14 )
          goto LABEL_12;
      }
      if ( a2 && !*a2 )
        *a2 = (int)v12 | (unsigned __int64)(v11 << 16);
      if ( a1 != -16 )
        return a1;
      return v14;
    }
    else
    {
      return a1;
    }
  }
}
