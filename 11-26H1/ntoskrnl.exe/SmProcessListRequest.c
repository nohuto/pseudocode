/*
 * XREFs of SmProcessListRequest
 * Callers:
 *     SmQueryStoreInformation
 * Callees:
 *     CmSiFreeMemory
 *     memset_0
 *     ProbeForWrite
 *     PsDereferencePartition
 *     PsReferencePartitionByHandle
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     SmAllocEx
 *     SmKmStoreRefFromStoreIndex
 *     SmpGetProcessPartition
 *     SmProcessListRequestExtended
 */

__int64 __fastcall SmProcessListRequest(volatile void *Destination, unsigned int a2, unsigned int *a3, char a4)
{
  unsigned int v8; // esi
  _DWORD *v9; // rax
  _DWORD *v10; // rdi
  int v11; // ebx
  ULONG_PTR v12; // rcx
  __int64 ProcessPartition; // r10
  unsigned int i; // r9d
  __int64 v15; // rax
  int v16; // r9d
  __int64 v17; // r11
  __int64 v19[2]; // [rsp+40h] [rbp-38h] BYREF

  v19[0] = 0LL;
  v8 = 4240;
  v9 = SmAllocEx(0x1090uLL, 'RLms', -1);
  v10 = v9;
  v19[1] = (__int64)v9;
  if ( !v9 )
  {
    v11 = -1073740716;
    goto LABEL_33;
  }
  memset_0(v9, 0, 0x1090uLL);
  if ( a2 < 0x90 )
  {
    goto LABEL_4;
  }
  if ( a4 )
  {
    ProbeForWrite(Destination, 0x90uLL, 8u);
    RtlCopyFromUser(v10, Destination, 0x90uLL);
  }
  else
  {
    RtlCopyVolatileMemory(v10, Destination, 0x90uLL);
  }
  if ( (*v10 & 0x10000) != 0 )
  {
    if ( a4 )
    {
      ProbeForWrite(Destination, 0x1090uLL, 8u);
    }
  }
  else
  {
    v8 = 144;
  }
  if ( a2 != v8 )
  {
LABEL_4:
    v11 = -1073741306;
    goto LABEL_33;
  }
  if ( __PAIR16__(*((_BYTE *)v10 + 1), *v10) == 3 && *v10 < 0x20000u )
  {
    v12 = *((_QWORD *)v10 + 1);
    if ( v12 )
    {
      v11 = PsReferencePartitionByHandle(v12, 1u, a4, 'LQmS', v19);
      if ( v11 < 0 )
      {
        goto LABEL_33;
      }
      ProcessPartition = *(_QWORD *)(v19[0] + 24);
      if ( !ProcessPartition )
      {
        v11 = -1073741399;
        goto LABEL_33;
      }
    }
    else
    {
      ProcessPartition = SmpGetProcessPartition((__int64)KeGetCurrentThread()->ApcState.Process);
    }
    for ( i = 0; i < 0x20; i = v16 + 1 )
    {
      v15 = SmKmStoreRefFromStoreIndex(ProcessPartition, i);
      if ( v15 && *(_QWORD *)v15 )
      {
        v10[v17 + 4] = v16 | ((*(_WORD *)(v15 + 32) & 0x3F) << 10);
        LOBYTE(v17) = v17 + 1;
      }
    }
    *((_BYTE *)v10 + 1) = v17;
    v11 = 0;
    if ( (*v10 & 0x10000) == 0 || (v11 = SmProcessListRequestExtended(ProcessPartition, (__int64)v10), v11 >= 0) )
    {
      if ( a4 )
      {
        RtlCopyToUser(Destination, v10, v8);
      }
      else
      {
        RtlCopyVolatileMemory(Destination, v10, v8);
      }
      *a3 = v8;
    }
  }
  else
  {
    v11 = -1073741811;
  }
LABEL_33:
  if ( v10 )
  {
    CmSiFreeMemory((PPRIVILEGE_SET)v10);
  }
  if ( v19[0] )
  {
    PsDereferencePartition(v19[0]);
  }
  return (unsigned int)v11;
}
