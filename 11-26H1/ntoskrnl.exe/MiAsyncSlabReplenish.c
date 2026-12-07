/*
 * XREFs of MiAsyncSlabReplenish
 * Callers:
 *     MiAllocateSlabPageForMdl
 *     MiDeleteSlabAllocator
 *     MiFastReplenishWithAsync
 *     MiGetPageFromSlabAllocator
 *     MiMakeZeroedPageTablesEx
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExQueueWorkItemToPartition
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeWaitForSingleObject
 */

__int64 __fastcall MiAsyncSlabReplenish(__int64 a1, LARGE_INTEGER *a2, char a3)
{
  unsigned int v5; // ebx
  unsigned int v6; // r15d
  LONG *v7; // rdi
  LONG *v8; // rcx
  int v9; // r13d
  KIRQL v10; // r12
  int v11; // r14d
  LONG *v12; // rcx
  NTSTATUS v14; // eax
  LONG *v15; // rcx
  KIRQL v16; // si
  __int64 v17; // rax
  _QWORD *v18; // rcx
  _QWORD *v19; // rax
  __int64 v20; // [rsp+30h] [rbp-38h] BYREF
  _QWORD *v21; // [rsp+38h] [rbp-30h]
  __int16 Object; // [rsp+40h] [rbp-28h] BYREF
  char v23; // [rsp+42h] [rbp-26h]
  char v24; // [rsp+43h] [rbp-25h]
  int v25; // [rsp+44h] [rbp-24h]
  _QWORD v26[4]; // [rsp+48h] [rbp-20h] BYREF

  v20 = 0LL;
  v21 = 0LL;
  v24 = 0;
  if ( (MiFlags & 0x30) != 0 )
  {
    v5 = 1;
    Object = 0;
    v25 = 0;
    v26[1] = v26;
    v6 = a3 & 1;
    v23 = 6;
    v26[0] = v26;
    v7 = (LONG *)(a1 + 16);
    v8 = (LONG *)(a1 + 16);
    v9 = a3 & 4;
    if ( (a3 & 4) != 0 )
    {
      v10 = 17;
      ExAcquireSpinLockExclusiveAtDpcLevel(v8);
    }
    else
    {
      v10 = ExAcquireSpinLockExclusive(v8);
    }
    if ( !*(_QWORD *)(a1 + 208) )
    {
      if ( (a3 & 2) != 0 )
      {
        v11 = 0;
        goto LABEL_6;
      }
      *(_QWORD *)(a1 + 208) = a1;
      ExQueueWorkItemToPartition((__int64 *)(a1 + 184), 1, *(_DWORD *)(a1 + 132));
    }
    v11 = v6 ^ 1;
    if ( !v6 )
    {
      v19 = *(_QWORD **)(a1 + 224);
      if ( *v19 != a1 + 216 )
      {
        goto LABEL_25;
      }
      v20 = a1 + 216;
      v21 = v19;
      *v19 = &v20;
      *(_QWORD *)(a1 + 224) = &v20;
    }
LABEL_6:
    v12 = (LONG *)(a1 + 16);
    if ( v10 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v12);
    }
    else
    {
      ExReleaseSpinLockExclusive(v12, v10);
    }
    if ( !v11 )
    {
      return v6;
    }
    v14 = KeWaitForSingleObject(&Object, WrKernel, 0, 0, a2);
    v15 = (LONG *)(a1 + 16);
    if ( v14 != STATUS_TIMEOUT )
    {
      v5 = v6;
    }
    if ( v9 )
    {
      v16 = 17;
      ExAcquireSpinLockExclusiveAtDpcLevel(v15);
    }
    else
    {
      v16 = ExAcquireSpinLockExclusive(v15);
    }
    v17 = v20;
    if ( *(__int64 **)(v20 + 8) == &v20 )
    {
      v18 = v21;
      if ( (__int64 *)*v21 == &v20 )
      {
        *v21 = v20;
        *(_QWORD *)(v17 + 8) = v18;
        if ( v16 == 17 )
        {
          ExReleaseSpinLockExclusiveFromDpcLevel(v7);
        }
        else
        {
          ExReleaseSpinLockExclusive(v7, v16);
        }
        return v5;
      }
    }
LABEL_25:
    __fastfail(3u);
  }
  return 1LL;
}
