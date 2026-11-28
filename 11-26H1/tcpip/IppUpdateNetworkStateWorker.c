/*
 * XREFs of IppUpdateNetworkStateWorker @ 0x1401184A0
 * Callers:
 *     <none>
 * Callees:
 *     IppLocalityDereferenceGlobal @ 0x140021388 (IppLocalityDereferenceGlobal.c)
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     IppPersistNetworkTable @ 0x140117E48 (IppPersistNetworkTable.c)
 *     IppLoadOrCreateLocationTableForNetwork @ 0x140118578 (IppLoadOrCreateLocationTableForNetwork.c)
 *     IppPersistAndDeleteLocationTableForNetwork @ 0x140118954 (IppPersistAndDeleteLocationTableForNetwork.c)
 *     IppPopulateNetworkTable @ 0x140191498 (IppPopulateNetworkTable.c)
 */

void __fastcall IppUpdateNetworkStateWorker(PDEVICE_OBJECT DeviceObject, PIO_WORKITEM *Context)
{
  _DWORD *v2; // rbx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  void *v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int128 v10; // [rsp+20h] [rbp-18h] BYREF

  v2 = Context[1];
  v4 = v2[8];
  if ( v4 )
  {
    v5 = v4 - 1;
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( v6 )
      {
        if ( v6 == 1 )
          IppPersistNetworkTable();
      }
      else
      {
        IppPopulateNetworkTable();
      }
    }
    else
    {
      v10 = *(_OWORD *)v2;
      IppPersistAndDeleteLocationTableForNetwork(0LL);
    }
  }
  else
  {
    v8 = *((_QWORD *)v2 + 3);
    v9 = (unsigned int)v2[4];
    v10 = *(_OWORD *)v2;
    IppLoadOrCreateLocationTableForNetwork(&v10, v9, v8);
  }
  v7 = (void *)*((_QWORD *)v2 + 3);
  if ( v7 )
    IppDereferenceInterface(v7);
  IoFreeWorkItem(*Context);
  ExFreePoolWithTag(v2, 0);
  ExFreePoolWithTag(Context, 0);
  IppLocalityDereferenceGlobal();
}
