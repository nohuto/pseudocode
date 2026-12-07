/*
 * XREFs of SdbpOpenCompressedDatabase
 * Callers:
 *     SdbOpenDatabaseEx
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     AslAlloc
 *     AslFree
 *     AslLogCallPrintf
 *     SdbCloseDatabaseRead
 *     SdbpOpenDatabaseInMemory
 *     SdbpReadMappedData
 */

__int64 __fastcall SdbpOpenCompressedDatabase(__int64 *a1, _DWORD *a2, char a3)
{
  unsigned int v3; // esi
  __int64 v4; // rbx
  __int64 v8; // r14
  _DWORD *v9; // rcx
  PVOID v10; // rbp
  __int64 v11; // rcx
  __int64 result; // rax
  _DWORD *v13; // rax
  unsigned int v14; // [rsp+60h] [rbp+8h] BYREF

  v3 = 0;
  v4 = 0LL;
  v14 = 0;
  if ( a2 )
  {
    *(_QWORD *)a2 = 0LL;
    a2[2] = 0;
  }
  if ( !g_ExpandCallback )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbpOpenCompressedDatabase",
      175LL,
      (__int64)"No expand callback method set. Cannot expand ZDB file.");
    goto LABEL_18;
  }
  v8 = *a1;
  if ( *(_DWORD *)(*a1 + 20) >= 0x14u )
  {
    v9 = *(_DWORD **)(v8 + 8);
    if ( v9[2] == 1717724282 )
    {
      if ( v9[3] == g_ExpectedAlgorithm )
      {
        v14 = v9[4];
        v10 = AslAlloc((__int64)v9, v14);
        if ( v10 )
        {
          if ( (unsigned int)guard_dispatch_icall_no_overrides(
                               (__int64)v10,
                               &v14,
                               *(_QWORD *)(v8 + 8) + 20LL,
                               (unsigned int)(*(_DWORD *)(v8 + 20) - 20)) )
          {
            v13 = SdbpOpenDatabaseInMemory((__int64)v10, v14, a3);
            v4 = (__int64)v13;
            if ( v13 )
            {
              v13[6] |= 4u;
              if ( !a2 || (unsigned int)SdbpReadMappedData((__int64)v13, 0, a2, 0xCu) )
              {
                *(_DWORD *)(v4 + 24) |= 8u;
                v3 = 1;
                v14 = 0;
                goto LABEL_18;
              }
              AslLogCallPrintf(
                1LL,
                (__int64)"SdbpOpenCompressedDatabase",
                238LL,
                (__int64)"Failed to read expanded database header");
            }
          }
          else
          {
            AslLogCallPrintf(
              1LL,
              (__int64)"SdbpOpenCompressedDatabase",
              221LL,
              (__int64)"Expand callback failed to expand SDB");
          }
          AslFree(v11, v10);
          v14 = 0;
          if ( v4 )
          {
            *(_QWORD *)(v4 + 8) = 0LL;
            SdbCloseDatabaseRead(v4);
            v4 = 0LL;
          }
        }
        else
        {
          AslLogCallPrintf(
            1LL,
            (__int64)"SdbpOpenCompressedDatabase",
            211LL,
            (__int64)"SdbpOpenCompressedDatabase failed to allocate expanded buffer - out of memory");
        }
      }
      else
      {
        AslLogCallPrintf(
          1LL,
          (__int64)"SdbpOpenCompressedDatabase",
          192LL,
          (__int64)"SDB compression algorithm does not match callback algorithm.");
      }
    }
    else
    {
      AslLogCallPrintf(1LL, (__int64)"SdbpOpenCompressedDatabase", 187LL, (__int64)"SDB is not compressed");
    }
  }
  else
  {
    AslLogCallPrintf(1LL, (__int64)"SdbpOpenCompressedDatabase", 180LL, (__int64)"SDB file too small to be valid");
  }
LABEL_18:
  SdbCloseDatabaseRead(*a1);
  result = v3;
  *a1 = v4;
  return result;
}
