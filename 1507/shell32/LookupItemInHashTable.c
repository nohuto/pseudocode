/*
 * XREFs of LookupItemInHashTable @ 0x18003F4A0
 * Callers:
 *     ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x18003E400 (-_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 *     AddHashItem @ 0x18003F470 (AddHashItem.c)
 *     FindHashItem @ 0x18003F490 (FindHashItem.c)
 *     ?AddToIconTable@CIconCache@@QEAAJPEAVCNonFileTable@@PEBGHIH@Z @ 0x1800405D8 (-AddToIconTable@CIconCache@@QEAAJPEAVCNonFileTable@@PEBGHIH@Z.c)
 *     ?LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z @ 0x180040820 (-LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z.c)
 *     ?Initialize@CIconCache@@QEAAJXZ @ 0x180040E6C (-Initialize@CIconCache@@QEAAJXZ.c)
 *     ?Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z @ 0x180041DD8 (-Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z.c)
 *     ?KeepN@CNonFileTable@@QEAAXPEAPEAU_HashTable@@I@Z @ 0x1800B8150 (-KeepN@CNonFileTable@@QEAAXPEAPEAU_HashTable@@I@Z.c)
 * Callees:
 *     GetGlobalHashTable @ 0x1801EA470 (GetGlobalHashTable.c)
 *     _GrowTable @ 0x1801EA540 (_GrowTable.c)
 */

char *__fastcall LookupItemInHashTable(__int64 *a1, const WCHAR *a2, int a3)
{
  __int64 v6; // r13
  const WCHAR *v7; // rdx
  WCHAR v9; // r8
  unsigned int v10; // eax
  WCHAR *i; // rbx
  int v12; // ecx
  __int64 v13; // rsi
  __int64 v14; // rbx
  char *v15; // r15
  __int64 v16; // rbp
  char *j; // rdi
  void *v18; // rax
  unsigned __int64 v20; // rcx
  unsigned int v21; // eax
  unsigned int v22; // edx
  char *v23; // rax
  char *v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // r8
  signed __int64 v27; // r14
  __int16 v28; // ax
  __int64 *GlobalHashTable; // rax
  char *v30; // rax
  __int64 *v31; // [rsp+50h] [rbp+8h]

  v31 = a1;
  EnterCriticalSection(&g_csHashTable);
  if ( !a1 || (v6 = *a1) == 0 )
  {
    GlobalHashTable = (__int64 *)GetGlobalHashTable();
    v31 = GlobalHashTable;
    if ( !GlobalHashTable || (v6 = *GlobalHashTable) == 0 )
    {
      LeaveCriticalSection(&g_csHashTable);
      return 0LL;
    }
  }
  v7 = *(const WCHAR **)(v6 + 16);
  if ( *a2 == *v7 && !a3 && !StrCmpCW(a2, v7) && *(_UNKNOWN **)(v6 + 16) != &c_szHTNil )
  {
    LeaveCriticalSection(&g_csHashTable);
    return *(char **)(v6 + 16);
  }
  v9 = *a2;
  v10 = 314159269;
  for ( i = (WCHAR *)a2; *i; v10 ^= v12 + (v10 >> 2) + 2080 * v10 )
  {
    ++i;
    v12 = v9;
    v9 = *i;
  }
  v13 = 0LL;
  v14 = i - a2;
  v15 = 0LL;
  v16 = v6 + 8LL * ((v10 & 0x7FFFFFFF) % *(_DWORD *)v6);
  for ( j = *(char **)(v16 + 24); j; j = *(char **)j )
  {
    if ( *((_WORD *)j + 5) == (_WORD)v14 && !lstrcmpW(a2, (LPCWSTR)j + 6) )
      break;
    v15 = j;
  }
  if ( a3 == 1 )
  {
    if ( j )
    {
      ++*((_WORD *)j + 4);
      goto LABEL_16;
    }
    v20 = 2LL * (unsigned __int16)v14;
    j = 0LL;
    if ( v20 <= 0xFFFFFFFF )
    {
      v21 = *(_DWORD *)(v6 + 8);
      v22 = v21 + 16;
      if ( v21 + 16 >= v21 && (unsigned int)v20 + v22 >= v22 )
      {
        v23 = (char *)LocalAlloc(0x40u, (unsigned int)v20 + v22);
        j = v23;
        if ( v23 )
          j = &v23[*(unsigned int *)(v6 + 8)];
      }
    }
    if ( !j )
      goto LABEL_43;
    *((_WORD *)j + 5) = v14;
    *((_WORD *)j + 4) = 1;
    v24 = j + 12;
    v25 = (unsigned __int16)v14 + 1;
    if ( (unsigned __int64)(v25 - 1) > 0x7FFFFFFE )
    {
      if ( (unsigned __int16)v14 == -1 )
      {
LABEL_41:
        *(_QWORD *)j = *(_QWORD *)(v16 + 24);
        *(_QWORD *)(v16 + 24) = j;
        if ( ++*(_DWORD *)(v6 + 4) > *(_DWORD *)v6 )
        {
          GrowTable(v31);
          v6 = *v31;
        }
        goto LABEL_16;
      }
    }
    else
    {
      v26 = 2147483646 - v25;
      v27 = (char *)a2 - v24;
      while ( v26 + v25 )
      {
        v28 = *(_WORD *)&v24[v27];
        if ( !v28 )
          break;
        *(_WORD *)v24 = v28;
        v24 += 2;
        if ( !--v25 )
          goto LABEL_38;
      }
      if ( !v25 )
LABEL_38:
        v24 -= 2;
    }
    *(_WORD *)v24 = 0;
    goto LABEL_41;
  }
  if ( (unsigned int)(a3 - 2) <= 1 )
  {
    if ( !j )
      goto LABEL_43;
    if ( (*((_WORD *)j + 4))-- == 1 )
    {
      v30 = *(char **)j;
      if ( v15 )
        *(_QWORD *)v15 = v30;
      else
        *(_QWORD *)(v16 + 24) = v30;
      LocalFree(&j[-*(unsigned int *)(v6 + 8)]);
      j = 0LL;
      --*(_DWORD *)(v6 + 4);
      goto LABEL_43;
    }
  }
LABEL_16:
  if ( !j )
  {
LABEL_43:
    v18 = &c_szHTNil;
    goto LABEL_18;
  }
  v18 = j + 12;
LABEL_18:
  *(_QWORD *)(v6 + 16) = v18;
  LeaveCriticalSection(&g_csHashTable);
  if ( j )
    return j + 12;
  return (char *)v13;
}
