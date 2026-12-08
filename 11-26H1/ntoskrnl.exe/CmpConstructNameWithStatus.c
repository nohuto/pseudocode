/*
 * XREFs of CmpConstructNameWithStatus
 * Callers:
 *     CmCallbackGetKeyObjectID
 *     CmpCallbackGetKeyObjectIDEx
 *     CmpConstructAndCacheName
 *     CmpDoWritethroughReparse
 *     CmpEtwDumpKcb
 *     CmpLoadHiveVolatile
 *     CmpTraceSecurityChanging
 *     CmQueryLayeredKey
 * Callees:
 *     CmpAcquireShutdownRundown
 *     CmpAllocatePool
 *     CmpConstructNameFromKcbNameBlocks
 *     CmpConstructNameFromKeyNodes
 *     CmpReleaseShutdownRundown
 *     CmSiFreeMemory
 */

__int64 __fastcall CmpConstructNameWithStatus(__int64 a1, _QWORD *a2)
{
  BOOLEAN v4; // al
  int v5; // ebx
  struct _PRIVILEGE_SET *Pool; // rdi
  BOOLEAN v7; // bp
  __int16 v8; // ax
  PPRIVILEGE_SET v9; // rcx
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v13; // rcx
  struct _PRIVILEGE_SET *v14; // rdx
  __int128 v15; // [rsp+20h] [rbp-38h] BYREF
  PPRIVILEGE_SET Privileges[2]; // [rsp+30h] [rbp-28h]
  __int64 v17; // [rsp+60h] [rbp+8h] BYREF

  v17 = 0LL;
  v15 = 0LL;
  WORD1(v15) = -1;
  *(_OWORD *)Privileges = 0LL;
  v4 = CmpAcquireShutdownRundown();
  v5 = *(__int16 *)(a1 + 66);
  Pool = 0LL;
  v7 = v4;
  if ( v5 < 2
    || (Pool = (struct _PRIVILEGE_SET *)CmpAllocatePool(POOL_FLAG_PAGED, 8LL * (unsigned int)(v5 - 1), 0x35364D43u)) != 0LL )
  {
    LOWORD(v15) = v5;
    Privileges[1] = Pool;
    v8 = *(_WORD *)(a1 + 66);
    WORD1(v15) = v8;
    if ( v8 )
    {
      v13 = *(_QWORD *)(a1 + 192);
      if ( v13 )
      {
        do
        {
          v14 = *(struct _PRIVILEGE_SET **)(v13 + 16);
          if ( v8 >= 2 )
          {
            *((_QWORD *)Pool + v8 - 2) = v14;
          }
          else
          {
            Privileges[v8 - 1] = v14;
            Pool = Privileges[1];
          }
          v13 = *(_QWORD *)(v13 + 24);
          --v8;
        }
        while ( v13 );
        v8 = WORD1(v15);
      }
    }
    else
    {
      *((_QWORD *)&v15 + 1) = a1;
    }
    if ( v7 && (*(_DWORD *)(a1 + 8) & 0x20000) == 0 )
    {
      while ( v8 >= 0 )
      {
        v9 = v8 >= 2 ? (PPRIVILEGE_SET)*((_QWORD *)Pool + v8 - 2) : Privileges[v8 - 1];
        if ( HIWORD(v9[3].Control) && BYTE1(v9[3].Control) == 1 )
        {
          break;
        }
        if ( v9[2].PrivilegeCount != -1 )
        {
          if ( *(_DWORD *)(a1 + 40) != -1 || (*(_DWORD *)(a1 + 184) & 0x40000) == 0 )
          {
            v10 = CmpConstructNameFromKeyNodes((__int64)&v15, &v17);
            Pool = Privileges[1];
            goto LABEL_14;
          }
          break;
        }
        --v8;
      }
    }
    v10 = CmpConstructNameFromKcbNameBlocks(a1, &v17);
LABEL_14:
    v11 = v10;
    if ( v10 >= 0 )
    {
      v11 = 0;
      *a2 = v17;
    }
  }
  else
  {
    Pool = Privileges[1];
    v11 = -1073741670;
  }
  if ( Pool )
  {
    CmSiFreeMemory(Pool);
  }
  if ( v7 )
  {
    CmpReleaseShutdownRundown();
  }
  return v11;
}
