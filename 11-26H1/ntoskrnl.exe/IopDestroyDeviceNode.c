/*
 * XREFs of IopDestroyDeviceNode
 * Callers:
 *     IopDeleteDevice
 *     IopFindLegacyDeviceNode
 *     IopRemoveLegacyDeviceNode
 * Callees:
 *     ExAcquireFastMutex
 *     ExFreePoolWithTag
 *     IoAddTriageDumpDataBlock
 *     IopLegacyResourceAllocation
 *     IopUncacheInterfaceInformation
 *     KeReleaseGuardedMutex
 *     ObfDereferenceObject
 *     PnpFreeDeviceInstancePath
 */

void __fastcall IopDestroyDeviceNode(_QWORD *P, __int64 a2, __int64 a3, SIZE_T a4)
{
  struct _DEVICE_OBJECT *v5; // r8
  void *v6; // rcx
  void *v7; // rcx
  void **v8; // rsi
  void *v9; // rdi
  void *v10; // rcx
  void **v11; // rax
  _WORD *v12; // rsi
  __int64 v13; // r8
  SIZE_T v14; // r9
  __int64 v15; // r8
  SIZE_T v16; // r9
  _WORD *v17; // rsi
  __int64 v18; // r8
  SIZE_T v19; // r9
  __int64 v20; // r8
  SIZE_T v21; // r9
  __int64 v22; // r8
  SIZE_T v23; // r9
  __int64 v24; // rax
  __int64 v25; // r8
  SIZE_T v26; // r9
  __int64 v27; // r8
  SIZE_T v28; // r9
  __int64 v29; // rax
  __int64 v30; // r8
  SIZE_T v31; // r9

  if ( P )
  {
    if ( P[90] )
    {
      v17 = P + 5;
      IoAddTriageDumpDataBlock((__int64)P, (PVOID)0x388, a3, a4);
      if ( *v17 )
      {
        IoAddTriageDumpDataBlock((__int64)v17, (PVOID)2, v18, v19);
        IoAddTriageDumpDataBlock(P[6], (PVOID)(unsigned __int16)*v17, v20, v21);
      }
      if ( *((_WORD *)P + 28) )
      {
        IoAddTriageDumpDataBlock((__int64)(P + 7), (PVOID)2, v18, v19);
        IoAddTriageDumpDataBlock(P[8], (PVOID)*((unsigned __int16 *)P + 28), v22, v23);
      }
      v24 = P[2];
      if ( v24 && *(_WORD *)(v24 + 56) )
      {
        IoAddTriageDumpDataBlock(v24 + 56, (PVOID)2, v18, v19);
        IoAddTriageDumpDataBlock(*(_QWORD *)(P[2] + 64LL), (PVOID)*(unsigned __int16 *)(P[2] + 56LL), v25, v26);
      }
      KeBugCheckEx(0xCAu, 5uLL, P[4], P[90], 0x11uLL);
    }
    v5 = (struct _DEVICE_OBJECT *)P[4];
    if ( (v5->Flags & 0x1000) != 0 && P[2] )
    {
      v12 = P + 5;
      IoAddTriageDumpDataBlock((__int64)P, (PVOID)0x388, (__int64)v5, a4);
      if ( *v12 )
      {
        IoAddTriageDumpDataBlock((__int64)v12, (PVOID)2, v13, v14);
        IoAddTriageDumpDataBlock(P[6], (PVOID)(unsigned __int16)*v12, v15, v16);
      }
      if ( *((_WORD *)P + 28) )
      {
        IoAddTriageDumpDataBlock((__int64)(P + 7), (PVOID)2, v13, v14);
        IoAddTriageDumpDataBlock(P[8], (PVOID)*((unsigned __int16 *)P + 28), v27, v28);
      }
      v29 = P[2];
      if ( v29 && *(_WORD *)(v29 + 56) )
      {
        IoAddTriageDumpDataBlock(v29 + 56, (PVOID)2, v13, v14);
        IoAddTriageDumpDataBlock(*(_QWORD *)(P[2] + 64LL), (PVOID)*(unsigned __int16 *)(P[2] + 56LL), v30, v31);
      }
      KeBugCheckEx(0xCAu, 5uLL, P[4], 0LL, 0LL);
    }
    if ( (*((_DWORD *)P + 99) & 0x20000) != 0 )
    {
      IopLegacyResourceAllocation(-1, PnpDriverObject, v5, 0LL, 0LL);
    }
    else
    {
      v6 = (void *)P[54];
      if ( v6 )
      {
        ObfDereferenceObject(v6);
      }
      if ( *((_WORD *)P + 28) )
      {
        ExFreePoolWithTag((PVOID)P[8], 0);
      }
      PnpFreeDeviceInstancePath((__int64)P);
      ExAcquireFastMutex(&PiResourceListLock);
      v7 = (void *)P[55];
      if ( v7 )
      {
        ExFreePoolWithTag(v7, 0);
      }
      KeReleaseGuardedMutex(&PiResourceListLock);
      IopUncacheInterfaceInformation((_QWORD *)P[4], 0);
      v8 = (void **)(P + 76);
      while ( 1 )
      {
        v9 = *v8;
        if ( *v8 == v8 )
        {
          break;
        }
        if ( *((void ***)v9 + 1) != v8 || (v11 = *(void ***)v9, *(void **)(*(_QWORD *)v9 + 8LL) != v9) )
        {
          __fastfail(3u);
        }
        *v8 = v11;
        v11[1] = v8;
        ExFreePoolWithTag(*((PVOID *)v9 + 3), 0);
        ExFreePoolWithTag(v9, 0);
      }
      v10 = (void *)P[89];
      if ( v10 )
      {
        ExFreePoolWithTag(v10, 'beRP');
      }
      *(_QWORD *)(*(_QWORD *)(P[4] + 312LL) + 40LL) = 0LL;
      ExFreePoolWithTag(P, 0);
      _InterlockedDecrement(&IopNumberDeviceNodes);
    }
  }
}
