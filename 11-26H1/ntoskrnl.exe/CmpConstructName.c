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

__int64 __fastcall CmpConstructName(__int64 a1)
{
  __int64 v1; // rbp
  BOOLEAN v3; // al
  int v4; // edi
  struct _PRIVILEGE_SET *Pool; // rbx
  BOOLEAN v6; // r14
  __int16 v7; // ax
  PPRIVILEGE_SET v8; // rcx
  int v9; // eax
  __int64 v11; // rcx
  struct _PRIVILEGE_SET *v12; // rdx
  __int128 v13; // [rsp+20h] [rbp-38h] BYREF
  PPRIVILEGE_SET Privileges[2]; // [rsp+30h] [rbp-28h]
  __int64 v15; // [rsp+60h] [rbp+8h] BYREF

  v13 = 0LL;
  v1 = 0LL;
  WORD1(v13) = -1;
  v15 = 0LL;
  *(_OWORD *)Privileges = 0LL;
  v3 = CmpAcquireShutdownRundown();
  v4 = *(__int16 *)(a1 + 66);
  Pool = 0LL;
  v6 = v3;
  if ( v4 < 2
    || (Pool = (struct _PRIVILEGE_SET *)CmpAllocatePool(POOL_FLAG_PAGED, 8LL * (unsigned int)(v4 - 1), 0x35364D43u)) != 0LL )
  {
    LOWORD(v13) = v4;
    Privileges[1] = Pool;
    v7 = *(_WORD *)(a1 + 66);
    WORD1(v13) = v7;
    if ( v7 )
    {
      v11 = *(_QWORD *)(a1 + 192);
      if ( v11 )
      {
        do
        {
          v12 = *(struct _PRIVILEGE_SET **)(v11 + 16);
          if ( v7 >= 2 )
          {
            *((_QWORD *)Pool + v7 - 2) = v12;
          }
          else
          {
            Privileges[v7 - 1] = v12;
            Pool = Privileges[1];
          }
          v11 = *(_QWORD *)(v11 + 24);
          --v7;
        }
        while ( v11 );
        v7 = WORD1(v13);
      }
    }
    else
    {
      *((_QWORD *)&v13 + 1) = a1;
    }
    if ( v6 && (*(_DWORD *)(a1 + 8) & 0x20000) == 0 )
    {
      while ( v7 >= 0 )
      {
        v8 = v7 >= 2 ? (PPRIVILEGE_SET)*((_QWORD *)Pool + v7 - 2) : Privileges[v7 - 1];
        if ( HIWORD(v8[3].Control) && BYTE1(v8[3].Control) == 1 )
        {
          break;
        }
        if ( v8[2].PrivilegeCount != -1 )
        {
          if ( *(_DWORD *)(a1 + 40) != -1 || (*(_DWORD *)(a1 + 184) & 0x40000) == 0 )
          {
            v9 = CmpConstructNameFromKeyNodes((__int64)&v13, &v15);
            Pool = Privileges[1];
            goto LABEL_14;
          }
          break;
        }
        --v7;
      }
    }
    v9 = CmpConstructNameFromKcbNameBlocks(a1, &v15);
LABEL_14:
    if ( v9 >= 0 )
    {
      v1 = v15;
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
  if ( v6 )
  {
    CmpReleaseShutdownRundown();
  }
  return v1;
}
