/*
 * XREFs of _PnpCtxOpenMachine
 * Callers:
 *     PiDevCfgInitDriverDatabaseCallback
 *     PipMigratePnpState
 *     PiPnpRtlInit
 * Callees:
 *     _PnpCtxCreateNode
 *     _PnpCtxDestroyNode
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExInitializeResourceLite
 */

__int64 __fastcall PnpCtxOpenMachine(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6, int **a7)
{
  int **v7; // r15
  char *Pool2; // rax
  __int64 v11; // r9
  int *v12; // rbx
  int Node; // edi
  char *v15; // r14
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  UNICODE_STRING *v19; // rsi
  char **v20; // rax
  char **v21; // rcx
  _ERESOURCE *v22; // rax
  _ERESOURCE *v23; // rbp
  __int64 v24; // [rsp+28h] [rbp-60h]
  PVOID P; // [rsp+A0h] [rbp+18h] BYREF

  v7 = a7;
  P = 0LL;
  *a7 = 0LL;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x210uLL, 'RPNP');
  v12 = (int *)Pool2;
  if ( Pool2 )
  {
    v15 = Pool2 + 8;
    *(_DWORD *)Pool2 = 167772160;
    Pool2[4] = 0;
    v16 = 0LL;
    *((_QWORD *)Pool2 + 2) = Pool2 + 8;
    *((_QWORD *)Pool2 + 1) = Pool2 + 8;
    do
    {
      v17 = 4 * v16++;
      v18 = (__int64)&v12[v17 + 6];
      *(_QWORD *)&v12[v17 + 8] = v18;
      *(_QWORD *)&v12[v17 + 6] = v18;
    }
    while ( v16 != 4 );
    Node = PnpCtxCreateNode(v12, L"SYSTEM", 1, v11, a2, v24, a4, 0LL, (UNICODE_STRING **)&P);
    if ( Node >= 0 )
    {
      v20 = (char **)*((_QWORD *)v12 + 2);
      if ( *v20 != v15
        || (v19 = (UNICODE_STRING *)P,
            *(_QWORD *)P = v15,
            v19->Buffer = (wchar_t *)v20,
            *v20 = (char *)v19,
            *((_QWORD *)v12 + 2) = v19,
            v21 = (char **)*((_QWORD *)v12 + 6),
            *v21 != (char *)(v12 + 10)) )
      {
        __fastfail(3u);
      }
      v19[1].Buffer = (wchar_t *)v21;
      *(_QWORD *)&v19[1].Length = v12 + 10;
      *v21 = (char *)&v19[1];
      *((_QWORD *)v12 + 6) = v19 + 1;
      *((_QWORD *)v12 + 11) = v19;
      *((_QWORD *)v12 + 28) = v19[3].Buffer;
      v22 = (_ERESOURCE *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x68uLL, 'RPNP');
      v23 = v22;
      if ( v22 )
      {
        Node = ExInitializeResourceLite(v22);
        if ( Node < 0 )
        {
          ExFreePoolWithTag(v23, 0);
        }
        else
        {
          *((_QWORD *)v12 + 30) = v23;
          *((_QWORD *)v12 + 38) = PnpDispatchDevice;
          *((_QWORD *)v12 + 39) = PnpDispatchInstallerClass;
          *((_QWORD *)v12 + 40) = PnpDispatchDeviceInterface;
          *((_QWORD *)v12 + 41) = PnpDispatchInterfaceClass;
          *((_QWORD *)v12 + 42) = PnpDispatchDeviceContainer;
          *((_QWORD *)v12 + 43) = PnpDispatchDevicePanel;
          *((_QWORD *)v12 + 29) = 0LL;
          *((_QWORD *)v12 + 61) = 0LL;
          *((_QWORD *)v12 + 62) = 0LL;
          *((_QWORD *)v12 + 63) = 0LL;
          *((_QWORD *)v12 + 64) = 0LL;
          *((_QWORD *)v12 + 65) = 0LL;
          *v7 = v12;
          v12 = 0LL;
          v19 = 0LL;
        }
      }
      else
      {
        Node = -1073741801;
      }
    }
    else
    {
      v19 = (UNICODE_STRING *)P;
    }
    if ( v19 )
    {
      PnpCtxDestroyNode(v19);
    }
    if ( v12 )
    {
      ExFreePoolWithTag(v12, 0);
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)Node;
}
