/*
 * XREFs of ?EthCreateFilter@@YAEIPEBEPEAPEAU_X_FILTER@@@Z
 * Callers:
 *     ?ndisMInitializeAdapter@@YAHPEAU_NDIS_M_DRIVER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_WRAPPER_CONFIGURATION_HANDLE@@PEAU_UNICODE_STRING@@PEAX@Z
 * Callees:
 *     NdisAllocateRWLock
 */

unsigned __int8 __fastcall EthCreateFilter(unsigned int a1, const unsigned __int8 *a2, struct _X_FILTER **a3)
{
  struct _X_FILTER *Pool2; // rax
  struct _X_FILTER *v7; // rbp
  PNDIS_RW_LOCK_EX RWLock; // rax
  unsigned int MaxMulticastAddresses; // eax
  unsigned __int8 *v10; // rax
  unsigned __int8 *v11; // rax
  unsigned __int8 *MiniportMCastAddressBuf; // rcx
  unsigned __int8 *v14; // rax
  unsigned __int8 *NextMCastAddressBuf; // rcx
  unsigned __int8 *v16; // rax

  *a3 = 0LL;
  if ( !is_mul_ok(6u, a1) )
  {
    return 0;
  }
  Pool2 = (struct _X_FILTER *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x198uLL, 'fpDN');
  *a3 = Pool2;
  v7 = Pool2;
  if ( Pool2 )
  {
    *(_DWORD *)Pool2->AdapterAddress = *(_DWORD *)a2;
    *(_WORD *)&Pool2->AdapterAddress[4] = *((_WORD *)a2 + 2);
    Pool2->MaxMulticastAddresses = a1;
    RWLock = NdisAllocateRWLock(&ndisDummyObject);
    v7->BindListLock = RWLock;
    if ( RWLock )
    {
      MaxMulticastAddresses = v7->MaxMulticastAddresses;
      if ( !MaxMulticastAddresses )
      {
        return 1;
      }
      v10 = (unsigned __int8 *)ExAllocatePool2(
                                 POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED,
                                 6 * MaxMulticastAddresses,
                                 'afDN');
      v7->MiniportMCastAddressBuf = (unsigned __int8 (*)[6])v10;
      if ( v10 )
      {
        v11 = (unsigned __int8 *)ExAllocatePool2(
                                   POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED,
                                   6 * v7->MaxMulticastAddresses,
                                   'afDN');
        v7->MiniportOldMCastAddressBuf = (unsigned __int8 (*)[6])v11;
        if ( !v11 )
        {
          MiniportMCastAddressBuf = (unsigned __int8 *)v7->MiniportMCastAddressBuf;
LABEL_8:
          ExFreePoolWithTag(MiniportMCastAddressBuf, 0);
          goto LABEL_9;
        }
        v14 = (unsigned __int8 *)ExAllocatePool2(
                                   POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED,
                                   6 * v7->MaxMulticastAddresses,
                                   'afDN');
        v7->NextMCastAddressBuf = (unsigned __int8 (*)[6])v14;
        if ( !v14 )
        {
          NextMCastAddressBuf = (unsigned __int8 *)v7->MiniportMCastAddressBuf;
LABEL_14:
          ExFreePoolWithTag(NextMCastAddressBuf, 0);
          MiniportMCastAddressBuf = (unsigned __int8 *)v7->MiniportOldMCastAddressBuf;
          goto LABEL_8;
        }
        v16 = (unsigned __int8 *)ExAllocatePool2(
                                   POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED,
                                   6 * v7->MaxMulticastAddresses,
                                   'afDN');
        v7->NextOldMCastAddressBuf = (unsigned __int8 (*)[6])v16;
        if ( !v16 )
        {
          ExFreePoolWithTag(v7->MiniportMCastAddressBuf, 0);
          NextMCastAddressBuf = (unsigned __int8 *)v7->NextMCastAddressBuf;
          goto LABEL_14;
        }
        return 1;
      }
    }
LABEL_9:
    ExFreePoolWithTag(v7, 0);
    *a3 = 0LL;
  }
  return 0;
}
