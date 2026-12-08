/*
 * XREFs of CmpInitializeActualFileSizes
 * Callers:
 *     HvLoadHive
 * Callees:
 *     CmpGetFileSize
 *     CmpLogFailureToGetFileSize
 */

__int64 __fastcall CmpInitializeActualFileSizes(__int64 a1, _DWORD *a2)
{
  __int64 v4; // rcx
  NTSTATUS FileSize; // edi
  __int64 v6; // rax
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // [rsp+30h] [rbp+8h] BYREF

  v15 = 0LL;
  FileSize = CmpGetFileSize(*(void **)(a1 + 1544), &v15);
  if ( FileSize < 0 )
  {
    CmpLogFailureToGetFileSize(v4, 0LL);
  }
  else
  {
    v6 = v15;
    *(_QWORD *)(a1 + 1808) = v15;
    if ( v6 )
    {
      if ( v6 > 2147479552 )
      {
        *(_QWORD *)(a1 + 1808) = 2147479552LL;
      }
    }
    else
    {
      *(_QWORD *)(a1 + 1808) = (unsigned int)(*(_DWORD *)(*(_QWORD *)(a1 + 64) + 40LL) + 4096);
    }
    if ( a2 )
    {
      *a2 = *(_DWORD *)(a1 + 1808);
    }
    v7 = *(_DWORD *)(a1 + 168);
    if ( v7 == 1 )
    {
      if ( CmpGetFileSize(*(void **)(a1 + 1552), &v15) < 0 )
      {
        CmpLogFailureToGetFileSize(v13, 1LL);
        v14 = 0LL;
      }
      else
      {
        v14 = v15;
      }
      *(_QWORD *)(a1 + 1816) = v14;
    }
    else if ( (unsigned int)(v7 - 4) <= 1 )
    {
      if ( CmpGetFileSize(*(void **)(a1 + 1576), &v15) < 0 )
      {
        CmpLogFailureToGetFileSize(v8, 4LL);
        v9 = 0LL;
        v15 = 0LL;
      }
      else
      {
        v9 = v15;
      }
      *(_QWORD *)(a1 + 1816) = v9;
      if ( CmpGetFileSize(*(void **)(a1 + 1584), &v15) < 0 )
      {
        CmpLogFailureToGetFileSize(v10, 5LL);
        v11 = 0LL;
      }
      else
      {
        v11 = v15;
      }
      *(_QWORD *)(a1 + 1824) = v11;
    }
    return 0;
  }
  return (unsigned int)FileSize;
}
