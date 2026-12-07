/*
 * XREFs of DrvDbSuspendDatabase
 * Callers:
 *     PiDrvDbSuspendNodes
 * Callees:
 *     _wcsicmp
 *     DrvDbFindDatabaseNode
 */

__int64 __fastcall DrvDbSuspendDatabase(__int64 a1, const WCHAR *a2, char a3)
{
  __int64 v3; // rdi
  int DatabaseNode; // r8d
  __int64 *i; // rdx
  unsigned int v8; // ecx
  const UNICODE_STRING *v10; // [rsp+30h] [rbp+8h] BYREF

  v3 = PiDrvDbCtx;
  v10 = 0LL;
  if ( a2 && wcsicmp(a2, L"*") )
  {
    DatabaseNode = DrvDbFindDatabaseNode(v3, a2, &v10);
    if ( DatabaseNode >= 0 )
    {
      if ( a3 )
      {
        *(_DWORD *)&v10[4].Length |= 4u;
      }
      else
      {
        *(_DWORD *)&v10[4].Length &= ~4u;
      }
    }
  }
  else
  {
    DatabaseNode = 0;
    for ( i = *(__int64 **)(v3 + 16); i != (__int64 *)(v3 + 16); i = (__int64 *)*i )
    {
      v8 = *((_DWORD *)i + 16) | 4;
      if ( !a3 )
      {
        v8 = i[8] & 0xFFFFFFFB;
      }
      *((_DWORD *)i + 16) = v8;
    }
  }
  return (unsigned int)DatabaseNode;
}
