/*
 * XREFs of IppUpdateNetworkStateWorker @ 0x1C00A0CC0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C003D1D0 (IppDereferenceInterface.c)
 *     IppPersistAndDeleteLocationTableForNetwork @ 0x1C0077C68 (IppPersistAndDeleteLocationTableForNetwork.c)
 *     IppDeferNetworkStateUpdateProcessing @ 0x1C007EDC4 (IppDeferNetworkStateUpdateProcessing.c)
 *     IppLoadOrCreateLocationTableForNetwork @ 0x1C00A0DD0 (IppLoadOrCreateLocationTableForNetwork.c)
 *     IppPopulateNetworkTable @ 0x1C00A1094 (IppPopulateNetworkTable.c)
 */

void __fastcall IppUpdateNetworkStateWorker(PDEVICE_OBJECT DeviceObject, PIO_WORKITEM *Context)
{
  _DWORD *v2; // rbx
  int v4; // ecx
  __int64 v5; // r8
  __int64 v6; // rdx
  void *v7; // rcx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  KIRQL v11; // si
  char v12; // r8
  int Signature; // edx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v14; // rax
  LIST_ENTRY Linkage; // [rsp+20h] [rbp-40h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+30h] [rbp-30h] BYREF

  v2 = Context[1];
  v4 = v2[8];
  if ( !v4 )
  {
    v5 = *((_QWORD *)v2 + 3);
    v6 = (unsigned int)v2[4];
    Linkage = *(LIST_ENTRY *)v2;
    IppLoadOrCreateLocationTableForNetwork(&Linkage, v6, v5);
    goto LABEL_3;
  }
  v8 = v4 - 1;
  if ( !v8 )
  {
    v12 = 1;
    goto LABEL_14;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    v12 = 0;
LABEL_14:
    Linkage = *(LIST_ENTRY *)v2;
    IppPersistAndDeleteLocationTableForNetwork(0LL, &Linkage, v12);
    goto LABEL_3;
  }
  v10 = v9 - 1;
  if ( v10 )
  {
    if ( v10 == 1 )
    {
      v11 = KeAcquireSpinLockRaiseToDpc(&qword_1C01C2EB8);
      if ( dword_1C01C2EB0 )
      {
        RtlInitEnumerationHashTable(&HashTable, &Enumerator);
        while ( 1 )
        {
          v14 = RtlEnumerateEntryHashTable(&HashTable, &Enumerator);
          if ( !v14 )
            break;
          if ( BYTE4(v14[1].Signature) )
          {
            Signature = v14[1].Signature;
            Linkage = v14[1].Linkage;
            IppDeferNetworkStateUpdateProcessing(&Linkage, Signature, 0LL, 2);
          }
        }
        RtlEndEnumerationHashTable(&HashTable, &Enumerator);
      }
      KeReleaseSpinLock(&qword_1C01C2EB8, v11);
    }
  }
  else
  {
    IppPopulateNetworkTable();
  }
LABEL_3:
  v7 = (void *)*((_QWORD *)v2 + 3);
  if ( v7 )
    IppDereferenceInterface(v7);
  IoFreeWorkItem(*Context);
  ExFreePoolWithTag(v2, 0);
  ExFreePoolWithTag(Context, 0);
  IppLocalityDereferenceGlobal();
}
