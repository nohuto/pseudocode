/*
 * XREFs of CmpIsKeyDeleted
 * Callers:
 *     CmpDoParseKey
 *     CmpFindSubKeyByNumberEx
 *     CmpQueryKeyDataFromCache
 *     CmpQueryKeyDataFromNode
 *     CmpSyncKcbCacheForHive
 *     CmpVEExecuteOpenLogic
 *     CmpVEExecuteRealStoreParseLogic
 * Callees:
 *     CmListGetNextElement
 *     CmpAllocatePool
 *     CmpTransUowIsEqual
 *     CmSiFreeMemory
 */

char __fastcall CmpIsKeyDeleted(__int64 a1, __int64 a2)
{
  __int16 v4; // bx
  struct _PRIVILEGE_SET *Pool; // rbp
  int v6; // esi
  __int16 v7; // ax
  __int64 v8; // rax
  char v9; // bl
  __int64 v11; // r9
  char *NextElement; // rax
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rdx
  __int128 v18; // [rsp+20h] [rbp-38h]
  __int128 v19; // [rsp+30h] [rbp-28h]
  _QWORD *v20; // [rsp+60h] [rbp+8h] BYREF

  if ( (*(_DWORD *)(a1 + 8) & 0x20000) != 0 )
  {
    return 1;
  }
  v4 = -1;
  Pool = 0LL;
  v6 = *(__int16 *)(a1 + 66);
  v18 = 0LL;
  v19 = 0LL;
  if ( v6 < 2
    || (Pool = (struct _PRIVILEGE_SET *)CmpAllocatePool(POOL_FLAG_PAGED, 8LL * (unsigned int)(v6 - 1), 0x35364D43u)) != 0LL )
  {
    v7 = *(_WORD *)(a1 + 66);
    v4 = v7;
    *((_QWORD *)&v19 + 1) = Pool;
    WORD1(v18) = v7;
    if ( v7 )
    {
      v14 = *(_QWORD *)(a1 + 192);
      if ( v14 )
      {
        do
        {
          v15 = *(_QWORD *)(v14 + 16);
          if ( v7 >= 2 )
          {
            *((_QWORD *)Pool + v7 - 2) = v15;
          }
          else
          {
            *((_QWORD *)&v18 + v7 + 1) = v15;
            Pool = (struct _PRIVILEGE_SET *)*((_QWORD *)&v19 + 1);
          }
          v14 = *(_QWORD *)(v14 + 24);
          --v7;
        }
        while ( v14 );
        v4 = WORD1(v18);
      }
    }
    else
    {
      *((_QWORD *)&v18 + 1) = a1;
    }
  }
  else
  {
    Pool = (struct _PRIVILEGE_SET *)*((_QWORD *)&v19 + 1);
  }
  v20 = 0LL;
  while ( 1 )
  {
    if ( v4 < 0
      || (v4 >= 2 ? (v8 = *((_QWORD *)Pool + v4 - 2)) : (v8 = *((_QWORD *)&v18 + v4 + 1)),
          *(_WORD *)(v8 + 66) && *(_BYTE *)(v8 + 65) == 1) )
    {
LABEL_23:
      v9 = 1;
      goto LABEL_14;
    }
    if ( *(_DWORD *)(v8 + 40) != -1 )
    {
      break;
    }
    --v4;
  }
  if ( a2 )
  {
    v11 = *((_QWORD *)&v18 + 1);
    while ( 1 )
    {
      NextElement = CmListGetNextElement((_QWORD **)(v11 + 208), &v20, 32);
      if ( !NextElement )
      {
        break;
      }
      if ( *((_DWORD *)NextElement + 17) == 2 )
      {
        v13 = *((_QWORD *)NextElement + 7);
        if ( !v13 )
        {
          break;
        }
        if ( v13 == a2 )
        {
          goto LABEL_23;
        }
        v16 = *(_QWORD *)(v13 + 56);
        if ( !v16 || (v17 = *(_QWORD *)(a2 + 56)) == 0 )
        {
          if ( CmpTransUowIsEqual((const void *)(v13 + 88), (const void *)(a2 + 88)) )
          {
            goto LABEL_23;
          }
          v9 = 0;
          goto LABEL_14;
        }
        if ( v16 != v17 )
        {
          break;
        }
        goto LABEL_23;
      }
    }
  }
  v9 = 0;
LABEL_14:
  if ( Pool )
  {
    CmSiFreeMemory(Pool);
  }
  return v9;
}
