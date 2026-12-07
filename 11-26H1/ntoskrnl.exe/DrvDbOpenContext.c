/*
 * XREFs of DrvDbOpenContext
 * Callers:
 *     PiDrvDbInit
 * Callees:
 *     _PnpCtxSetObjectContext
 *     _PnpCtxSetObjectDispatchCallback
 *     DrvDbCreateDatabaseNode
 *     DrvDbDestroyDatabaseNode
 *     DrvDbLoadDatabaseNode
 *     ExAllocatePool2
 *     ExDeleteResourceLite
 *     ExFreePoolWithTag
 *     ExInitializeResourceLite
 */

__int64 DrvDbOpenContext()
{
  __int64 v0; // r14
  UNICODE_STRING *v1; // rsi
  int v2; // edi
  char *Pool2; // rax
  __int64 v4; // rbx
  int DatabaseNode; // edi
  _QWORD *v6; // rax
  _ERESOURCE *v7; // rax
  int v8; // eax
  unsigned int i; // r10d
  __int64 v10; // rcx
  __int64 v11; // r11
  int v12; // r10d
  void *v13; // rsi
  UNICODE_STRING *v15; // [rsp+78h] [rbp+10h] BYREF

  v0 = *(_QWORD *)&PiPnpRtlCtx;
  v1 = 0LL;
  PiDrvDbCtx = 0LL;
  v15 = 0LL;
  v2 = **(_DWORD **)&PiPnpRtlCtx;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x40uLL, 'BDDP');
  v4 = (__int64)Pool2;
  if ( Pool2 )
  {
    *(_QWORD *)Pool2 = v0;
    *((_DWORD *)Pool2 + 2) = v2;
    *((_DWORD *)Pool2 + 3) = -805306368;
    v6 = Pool2 + 16;
    *(_QWORD *)(v4 + 24) = v6;
    *v6 = v6;
    v7 = (_ERESOURCE *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x68uLL, 'BDDP');
    *(_QWORD *)(v4 + 56) = v7;
    if ( v7 )
    {
      DatabaseNode = ExInitializeResourceLite(v7);
      if ( DatabaseNode >= 0 )
      {
        v8 = DrvDbCreateDatabaseNode(v4, L"SYSTEM", 0LL, 1, L"DriverDatabase", 3, 0LL, 0LL, &v15);
        v1 = v15;
        DatabaseNode = v8;
        if ( v8 >= 0 )
        {
          DatabaseNode = DrvDbLoadDatabaseNode(v4, (__int64)v15);
          if ( DatabaseNode >= 0 )
          {
            for ( i = 0; i < 5; i = v12 + 1 )
            {
              DatabaseNode = PnpCtxSetObjectDispatchCallback(v0, qword_14000C2C0[2 * i], qword_14000C2C0[2 * i + 1]);
              if ( DatabaseNode < 0 )
              {
                break;
              }
              DatabaseNode = PnpCtxSetObjectContext(v10, qword_14000C2C0[v11], v4);
              if ( DatabaseNode < 0 )
              {
                break;
              }
            }
            if ( DatabaseNode >= 0 )
            {
              PiDrvDbCtx = v4;
              return (unsigned int)DatabaseNode;
            }
          }
        }
      }
      else
      {
        ExFreePoolWithTag(*(PVOID *)(v4 + 56), 0);
        *(_QWORD *)(v4 + 56) = 0LL;
      }
    }
    else
    {
      DatabaseNode = -1073741670;
    }
    if ( v1 )
    {
      DrvDbDestroyDatabaseNode(v4, v1);
    }
    v13 = *(void **)(v4 + 56);
    if ( v13 )
    {
      ExDeleteResourceLite(*(PERESOURCE *)(v4 + 56));
      ExFreePoolWithTag(v13, 0);
    }
    ExFreePoolWithTag((PVOID)v4, 0);
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)DatabaseNode;
}
