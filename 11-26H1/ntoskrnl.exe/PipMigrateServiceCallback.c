/*
 * XREFs of PipMigrateServiceCallback
 * Callers:
 *     <none>
 * Callees:
 *     _PnpCtxRegCloseKey
 *     _PnpCtxRegOpenKey
 *     PipMigrateCleanService
 *     PnpRegCopyKeySecurityTree
 */

__int64 __fastcall PipMigrateServiceCallback(__int64 a1, __int64 a2, const WCHAR *a3, __int64 *a4)
{
  __int64 v7; // rcx
  unsigned int v8; // r9d
  __int64 *v9; // rbx
  __int64 v10; // rbx
  __int64 v11; // rbp
  __int64 i; // rdi
  HANDLE v14; // [rsp+30h] [rbp-38h] BYREF
  HANDLE v15; // [rsp+88h] [rbp+20h] BYREF

  v14 = 0LL;
  v15 = 0LL;
  if ( (int)PnpCtxRegOpenKey(a1, a2, a3, 0, 0xF003Fu, &v15) >= 0 && a4 )
  {
    v9 = a4 + 1;
    if ( !a4[1] && (int)PnpCtxRegOpenKey(a1, *a4, L"Services", 0, 0xF003Fu, (HANDLE *)a4 + 1) < 0 )
    {
      *v9 = 0LL;
    }
    if ( *v9 && (int)PnpCtxRegOpenKey(a1, *v9, a3, 0, 0xF003Fu, &v14) < 0 )
    {
      v10 = 0LL;
      v14 = 0LL;
    }
    else
    {
      v10 = (__int64)v14;
    }
    if ( v10 )
    {
      v11 = (__int64)v15;
      for ( i = 0LL; i != 2; ++i )
      {
        PnpRegCopyKeySecurityTree(v11, v10, off_14000C978[i], v8);
      }
    }
    PipMigrateCleanService(a1, v15);
  }
  if ( v15 )
  {
    PnpCtxRegCloseKey(v7, v15);
  }
  if ( v14 )
  {
    PnpCtxRegCloseKey(v7, v14);
  }
  return 0LL;
}
