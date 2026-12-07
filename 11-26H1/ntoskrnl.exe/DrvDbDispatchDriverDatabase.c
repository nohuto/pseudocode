/*
 * XREFs of DrvDbDispatchDriverDatabase
 * Callers:
 *     <none>
 * Callees:
 *     DrvDbDestroyDatabaseNode
 *     DrvDbFindDatabaseNode
 *     DrvDbGetDriverDatabaseList
 *     DrvDbGetDriverDatabaseMappedProperty
 *     DrvDbGetDriverDatabaseMappedPropertyKeys
 *     DrvDbOpenDriverDatabaseRegKey
 *     DrvDbSetDriverDatabaseMappedProperty
 *     DrvDbValidateDriverDatabaseName
 */

__int64 __fastcall DrvDbDispatchDriverDatabase(__int64 a1, const wchar_t *a2, int a3, int a4, __int64 a5)
{
  __int64 *v5; // rbx
  int v6; // r9d
  int v7; // r9d
  int v8; // r9d
  int v9; // r9d
  int v10; // r9d
  int DatabaseNode; // ecx
  int v14; // r9d
  int v15; // r9d
  __int64 v16; // rdi
  UNICODE_STRING *v17; // [rsp+40h] [rbp-18h] BYREF
  int v18; // [rsp+70h] [rbp+18h] BYREF

  if ( (unsigned int)(a3 - 1) > 0xA )
  {
    return (unsigned int)-1073741811;
  }
  v5 = *(__int64 **)(a1 + 8LL * a3 + 392);
  v6 = a4 - 1;
  if ( !v6 )
  {
    return (unsigned int)DrvDbValidateDriverDatabaseName(a1, a2);
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    return (unsigned int)DrvDbOpenDriverDatabaseRegKey(
                           *(__int64 **)(a1 + 8LL * a3 + 392),
                           a2,
                           *(_DWORD *)a5,
                           *(_BYTE *)(a5 + 4),
                           *(HANDLE **)(a5 + 8),
                           (_DWORD *)(a5 + 16));
  }
  v8 = v7 - 1;
  if ( v8 )
  {
    v9 = v8 - 1;
    if ( !v9 )
    {
      v17 = 0LL;
      DatabaseNode = DrvDbFindDatabaseNode((__int64)v5, a2, (const UNICODE_STRING **)&v17);
      if ( DatabaseNode < 0 )
      {
        return (unsigned int)DatabaseNode;
      }
      if ( (*(_DWORD *)&v17[4].Length & 0x10) == 0 )
      {
        return (unsigned int)-1073741790;
      }
      return (unsigned int)DrvDbDestroyDatabaseNode((__int64)v5, v17);
    }
    v10 = v9 - 1;
    if ( !v10 )
    {
      return (unsigned int)DrvDbGetDriverDatabaseList(
                             *(__int64 **)(a1 + 8LL * a3 + 392),
                             *(_QWORD *)a5,
                             *(_QWORD *)(a5 + 8),
                             *(_WORD **)(a5 + 16),
                             *(_DWORD *)(a5 + 24),
                             *(_DWORD **)(a5 + 32));
    }
    v14 = v10 - 1;
    if ( !v14 )
    {
      return (unsigned int)DrvDbGetDriverDatabaseMappedPropertyKeys(
                             *(__int64 **)(a1 + 8LL * a3 + 392),
                             a2,
                             *(HANDLE *)a5,
                             *(_QWORD *)(a5 + 24),
                             *(_DWORD *)(a5 + 32),
                             *(unsigned int **)(a5 + 40));
    }
    v15 = v14 - 2;
    if ( !v15 )
    {
      return (unsigned int)DrvDbGetDriverDatabaseMappedProperty(
                             *(_QWORD *)(a1 + 8LL * a3 + 392),
                             a2,
                             *(void **)a5,
                             *(_QWORD *)(a5 + 16),
                             *(_DWORD **)(a5 + 24),
                             *(int **)(a5 + 32),
                             *(_DWORD *)(a5 + 40),
                             *(unsigned int **)(a5 + 48));
    }
    if ( v15 == 1 )
    {
      return (unsigned int)DrvDbSetDriverDatabaseMappedProperty(
                             *(_QWORD *)(a1 + 8LL * a3 + 392),
                             a2,
                             *(void **)a5,
                             *(_QWORD *)(a5 + 16),
                             *(_DWORD *)(a5 + 24),
                             *(int **)(a5 + 32),
                             *(_DWORD *)(a5 + 40));
    }
    return (unsigned int)-1073741811;
  }
  v16 = a5;
  v18 = 0;
  DatabaseNode = DrvDbOpenDriverDatabaseRegKey(v5, a2, *(_DWORD *)a5, 1, (HANDLE *)(a5 + 8), &v18);
  if ( DatabaseNode >= 0 )
  {
    *(_BYTE *)(v16 + 16) = v18 == 1;
  }
  return (unsigned int)DatabaseNode;
}
