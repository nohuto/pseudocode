/*
 * XREFs of CmpIsKcbInvolvedInVirtualization
 * Callers:
 *     CmpDoParseKey
 * Callees:
 *     CmpAllocatePool
 *     CmSiFreeMemory
 */

bool __fastcall CmpIsKcbInvolvedInVirtualization(__int64 a1)
{
  __int16 v2; // bx
  int v3; // esi
  struct _PRIVILEGE_SET *Pool; // rcx
  __int16 v5; // ax
  __int64 v6; // rax
  char v7; // bl
  __int64 v9; // rdx
  __int64 v10; // r8
  __int128 v11; // [rsp+20h] [rbp-28h]
  __int128 v12; // [rsp+30h] [rbp-18h]

  if ( *(_QWORD *)(a1 + 32) == CmpMasterHive )
  {
    return 0;
  }
  if ( (*(_DWORD *)(a1 + 8) & 0x20000) != 0 )
  {
    return 1;
  }
  v2 = -1;
  v3 = *(__int16 *)(a1 + 66);
  Pool = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  if ( v3 < 2
    || (Pool = (struct _PRIVILEGE_SET *)CmpAllocatePool(POOL_FLAG_PAGED, 8LL * (unsigned int)(v3 - 1), 0x35364D43u)) != 0LL )
  {
    v5 = *(_WORD *)(a1 + 66);
    v2 = v5;
    *((_QWORD *)&v12 + 1) = Pool;
    WORD1(v11) = v5;
    if ( v5 )
    {
      v9 = *(_QWORD *)(a1 + 192);
      if ( v9 )
      {
        do
        {
          v10 = *(_QWORD *)(v9 + 16);
          if ( v5 >= 2 )
          {
            *((_QWORD *)Pool + v5 - 2) = v10;
          }
          else
          {
            *((_QWORD *)&v11 + v5 + 1) = v10;
            Pool = (struct _PRIVILEGE_SET *)*((_QWORD *)&v12 + 1);
          }
          v9 = *(_QWORD *)(v9 + 24);
          --v5;
        }
        while ( v9 );
        v2 = WORD1(v11);
      }
    }
    else
    {
      *((_QWORD *)&v11 + 1) = a1;
    }
  }
  else
  {
    Pool = (struct _PRIVILEGE_SET *)*((_QWORD *)&v12 + 1);
  }
  while ( v2 >= 0 )
  {
    v6 = v2 >= 2 ? *((_QWORD *)Pool + v2 - 2) : *((_QWORD *)&v11 + v2 + 1);
    if ( *(_WORD *)(v6 + 66) && *(_BYTE *)(v6 + 65) == 1 )
    {
      break;
    }
    if ( *(_DWORD *)(v6 + 40) != -1 )
    {
      v7 = 0;
      goto LABEL_13;
    }
    --v2;
  }
  v7 = 1;
LABEL_13:
  if ( Pool )
  {
    CmSiFreeMemory(Pool);
  }
  return v7 || (*(_DWORD *)(*(_QWORD *)(a1 + 32) + 4120LL) & 0x10) != 0 || (*(_DWORD *)(a1 + 184) & 0x2000000) != 0;
}
