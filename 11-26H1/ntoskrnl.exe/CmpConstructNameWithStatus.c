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

__int64 __fastcall CmpConstructNameWithStatus(__int64 a1, _QWORD *a2, __int64 a3)
{
  char v5; // al
  int v6; // ebx
  struct _PRIVILEGE_SET *Pool; // rdi
  char v8; // bp
  __int16 v9; // ax
  PPRIVILEGE_SET v10; // rcx
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v14; // rcx
  struct _PRIVILEGE_SET *v15; // rdx
  __int128 v16; // [rsp+20h] [rbp-38h] BYREF
  PPRIVILEGE_SET Privileges[2]; // [rsp+30h] [rbp-28h]
  __int64 v18; // [rsp+60h] [rbp+8h] BYREF

  v18 = 0LL;
  v16 = 0LL;
  WORD1(v16) = -1;
  *(_OWORD *)Privileges = 0LL;
  v5 = CmpAcquireShutdownRundown(a1, a2, a3);
  v6 = *(__int16 *)(a1 + 66);
  Pool = 0LL;
  v8 = v5;
  if ( v6 < 2
    || (Pool = (struct _PRIVILEGE_SET *)CmpAllocatePool(POOL_FLAG_PAGED, 8LL * (unsigned int)(v6 - 1), 0x35364D43u)) != 0LL )
  {
    LOWORD(v16) = v6;
    Privileges[1] = Pool;
    v9 = *(_WORD *)(a1 + 66);
    WORD1(v16) = v9;
    if ( v9 )
    {
      v14 = *(_QWORD *)(a1 + 192);
      if ( v14 )
      {
        do
        {
          v15 = *(struct _PRIVILEGE_SET **)(v14 + 16);
          if ( v9 >= 2 )
          {
            *((_QWORD *)Pool + v9 - 2) = v15;
          }
          else
          {
            Privileges[v9 - 1] = v15;
            Pool = Privileges[1];
          }
          v14 = *(_QWORD *)(v14 + 24);
          --v9;
        }
        while ( v14 );
        v9 = WORD1(v16);
      }
    }
    else
    {
      *((_QWORD *)&v16 + 1) = a1;
    }
    if ( v8 && (*(_DWORD *)(a1 + 8) & 0x20000) == 0 )
    {
      while ( v9 >= 0 )
      {
        v10 = v9 >= 2 ? (PPRIVILEGE_SET)*((_QWORD *)Pool + v9 - 2) : Privileges[v9 - 1];
        if ( HIWORD(v10[3].Control) && BYTE1(v10[3].Control) == 1 )
        {
          break;
        }
        if ( v10[2].PrivilegeCount != -1 )
        {
          if ( *(_DWORD *)(a1 + 40) != -1 || (*(_DWORD *)(a1 + 184) & 0x40000) == 0 )
          {
            v11 = CmpConstructNameFromKeyNodes((__int64)&v16, &v18);
            Pool = Privileges[1];
            goto LABEL_14;
          }
          break;
        }
        --v9;
      }
    }
    v11 = CmpConstructNameFromKcbNameBlocks(a1, &v18);
LABEL_14:
    v12 = v11;
    if ( v11 >= 0 )
    {
      v12 = 0;
      *a2 = v18;
    }
  }
  else
  {
    Pool = Privileges[1];
    v12 = -1073741670;
  }
  if ( Pool )
  {
    CmSiFreeMemory(Pool);
  }
  if ( v8 )
  {
    CmpReleaseShutdownRundown();
  }
  return v12;
}
