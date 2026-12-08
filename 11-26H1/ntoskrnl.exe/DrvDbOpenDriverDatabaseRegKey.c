/*
 * XREFs of DrvDbOpenDriverDatabaseRegKey
 * Callers:
 *     DrvDbDispatchDriverDatabase
 *     DrvDbGetDriverDatabaseMappedProperty
 *     DrvDbGetDriverDatabaseMappedPropertyKeys
 *     DrvDbSetDriverDatabaseMappedProperty
 * Callees:
 *     _PnpCtxRegOpenKey
 *     _wcsicmp
 *     DrvDbCreateDatabaseNode
 *     DrvDbDestroyDatabaseNode
 *     DrvDbFindDatabaseNode
 *     DrvDbLoadDatabaseNode
 *     DrvDbUnloadDatabaseNode
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 */

__int64 __fastcall DrvDbOpenDriverDatabaseRegKey(
        __int64 *a1,
        const WCHAR *a2,
        ACCESS_MASK a3,
        char a4,
        HANDLE *a5,
        _DWORD *a6)
{
  char v10; // bp
  int DatabaseNode; // eax
  int v12; // edi
  UNICODE_STRING *v14; // rbx
  struct _KTHREAD *CurrentThread; // rax
  UNICODE_STRING *v16[9]; // [rsp+50h] [rbp-48h] BYREF

  v16[0] = 0LL;
  v10 = 0;
  if ( wcsicmp(a2, L"*") )
  {
    DatabaseNode = DrvDbFindDatabaseNode((__int64)a1, a2, (const UNICODE_STRING **)v16);
    v12 = DatabaseNode;
    if ( DatabaseNode == -1073741772 )
    {
      if ( !a4 )
      {
        return (unsigned int)v12;
      }
      v12 = DrvDbCreateDatabaseNode((__int64)a1, a2, 0LL, 0, 0LL, 16, 0LL, 0LL, v16);
      if ( v12 < 0 )
      {
        return (unsigned int)v12;
      }
      v10 = 1;
    }
    else if ( DatabaseNode < 0 )
    {
      return (unsigned int)v12;
    }
    v14 = v16[0];
  }
  else
  {
    v14 = (UNICODE_STRING *)a1[4];
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceExclusiveLite((PERESOURCE)v14[9].Buffer, 1u);
  if ( (*(_DWORD *)&v14[4].Length & 1) != 0 || (v12 = DrvDbLoadDatabaseNode((__int64)a1, (__int64)v14), v12 >= 0) )
  {
    v12 = PnpCtxRegOpenKey(*a1, *(_QWORD *)&v14[6].Length, 0LL, 0, a3, a5);
    if ( (*(_DWORD *)&v14[4].Length & 1) == 0 )
    {
      DrvDbUnloadDatabaseNode((__int64)a1, (__int64)v14);
    }
    if ( v12 >= 0 && a6 )
    {
      *a6 = 2;
    }
  }
  ExReleaseResourceLite((PERESOURCE)v14[9].Buffer);
  KeLeaveCriticalRegion();
  if ( v12 < 0 && v10 )
  {
    DrvDbDestroyDatabaseNode((__int64)a1, v14);
  }
  return (unsigned int)v12;
}
