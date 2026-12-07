/*
 * XREFs of CmpConstructName
 * Callers:
 *     CmAddLogForAction
 *     CmEtwRunDown
 *     CmLoadAppKey
 *     CmpDoParseKey
 *     CmpDoQueryKeyName
 *     CmpDumpKeyBodyList
 *     CmpIsHiveAlreadyLoaded
 *     CmpLinkHiveToMaster
 *     CmpReportAuditVirtualizationEvent
 *     CmpTraceHiveSaveStart
 *     CmQueryKey
 *     CmRealKCBToVirtualPath
 *     CmVirtualKCBToRealPath
 * Callees:
 *     CmpAcquireShutdownRundown
 *     CmpAllocatePool
 *     CmpConstructNameFromKcbNameBlocks
 *     CmpConstructNameFromKeyNodes
 *     CmpReleaseShutdownRundown
 *     CmSiFreeMemory
 */

__int64 __fastcall CmpConstructName(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbp
  char v5; // al
  int v6; // edi
  struct _PRIVILEGE_SET *Pool; // rbx
  char v8; // r14
  __int16 v9; // ax
  PPRIVILEGE_SET v10; // rcx
  int v11; // eax
  __int64 v13; // rcx
  struct _PRIVILEGE_SET *v14; // rdx
  __int128 v15; // [rsp+20h] [rbp-38h] BYREF
  PPRIVILEGE_SET Privileges[2]; // [rsp+30h] [rbp-28h]
  __int64 v17; // [rsp+60h] [rbp+8h] BYREF

  v15 = 0LL;
  v3 = 0LL;
  WORD1(v15) = -1;
  v17 = 0LL;
  *(_OWORD *)Privileges = 0LL;
  v5 = CmpAcquireShutdownRundown(a1, a2, a3);
  v6 = *(__int16 *)(a1 + 66);
  Pool = 0LL;
  v8 = v5;
  if ( v6 < 2
    || (Pool = (struct _PRIVILEGE_SET *)CmpAllocatePool(POOL_FLAG_PAGED, 8LL * (unsigned int)(v6 - 1), 0x35364D43u)) != 0LL )
  {
    LOWORD(v15) = v6;
    Privileges[1] = Pool;
    v9 = *(_WORD *)(a1 + 66);
    WORD1(v15) = v9;
    if ( v9 )
    {
      v13 = *(_QWORD *)(a1 + 192);
      if ( v13 )
      {
        do
        {
          v14 = *(struct _PRIVILEGE_SET **)(v13 + 16);
          if ( v9 >= 2 )
          {
            *((_QWORD *)Pool + v9 - 2) = v14;
          }
          else
          {
            Privileges[v9 - 1] = v14;
            Pool = Privileges[1];
          }
          v13 = *(_QWORD *)(v13 + 24);
          --v9;
        }
        while ( v13 );
        v9 = WORD1(v15);
      }
    }
    else
    {
      *((_QWORD *)&v15 + 1) = a1;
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
            v11 = CmpConstructNameFromKeyNodes((__int64)&v15, &v17);
            Pool = Privileges[1];
            goto LABEL_14;
          }
          break;
        }
        --v9;
      }
    }
    v11 = CmpConstructNameFromKcbNameBlocks(a1, &v17);
LABEL_14:
    if ( v11 >= 0 )
    {
      v3 = v17;
    }
  }
  else
  {
    Pool = Privileges[1];
  }
  if ( Pool )
  {
    CmSiFreeMemory(Pool);
  }
  if ( v8 )
  {
    CmpReleaseShutdownRundown();
  }
  return v3;
}
