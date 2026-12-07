/*
 * XREFs of NvmeControllerRemove
 * Callers:
 *     NvmeAdapterStop
 *     NvmeAdapterStorMQControllerRemoveWorker
 * Callees:
 *     Feature_FixDeviceStopRestartForAzureStorageRepaveNode__private_IsEnabledDeviceUsageNoInline
 *     NvmeControllerAdminQueuesFreeResources
 *     NvmeControllerDeleteAsyncEventContext
 *     NvmeControllerDeletePendingIoQueueContext
 *     NvmeControllerIoQueuesFreeResources
 *     NvmeControllerPowerUninitialize
 *     NvmeControllerPowerUninitialize2
 *     NvmeControllerQueryStorMQProperty
 *     NvmeControllerSetStorMQProperty
 *     NvmeFreeHostMemoryBuffer
 *     StorDelayExecution
 */

__int64 __fastcall NvmeControllerRemove(__int64 a1)
{
  unsigned int v1; // edi
  unsigned __int64 v2; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // rax
  unsigned int v7; // esi
  int v8; // ecx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  void *v12; // rcx
  void *v13; // rcx
  void *v14; // rcx
  void *v15; // rcx
  void *v16; // rcx
  void *v17; // rcx
  void *v18; // rcx
  void *v19; // rcx
  void *v20; // rcx
  __int64 v21; // rax
  unsigned int v22; // eax
  unsigned int v23; // eax
  bool v24; // zf
  int v25; // ebp
  int v26; // eax
  signed __int32 v28[8]; // [rsp+0h] [rbp-48h] BYREF
  unsigned int v29; // [rsp+50h] [rbp+8h] BYREF
  int v30; // [rsp+58h] [rbp+10h] BYREF

  v1 = 0;
  v2 = *(_QWORD *)(a1 + 968) & 0xFFFFFFFFFFFFFFFEuLL;
  v29 = 0;
  v30 = 0;
  *(_QWORD *)(a1 + 968) = v2;
  if ( (unsigned int)Feature_FixDeviceStopRestartForAzureStorageRepaveNode__private_IsEnabledDeviceUsageNoInline() )
  {
    NvmeControllerPowerUninitialize2(a1, 0);
  }
  else
  {
    NvmeControllerPowerUninitialize(a1);
  }
  if ( *(_QWORD *)(a1 + 1200) )
  {
    NvmeFreeHostMemoryBuffer(a1);
  }
  v6 = *(_QWORD *)(a1 + 592);
  v7 = 500;
  v8 = 64;
  if ( v6 && *(_DWORD *)(v6 + 88) )
  {
    v7 = 64;
  }
  v9 = *(_QWORD *)(a1 + 1048);
  if ( v9 )
  {
    v4 = *(unsigned __int8 *)(v9 + 15);
    if ( (_BYTE)v4 )
    {
      if ( (unsigned int)v4 >= 0x40 )
      {
        v8 = *(unsigned __int8 *)(v9 + 15);
      }
      v7 = 100 * v8;
    }
  }
  NvmeControllerIoQueuesFreeResources(a1, v4, v5);
  NvmeControllerAdminQueuesFreeResources(a1, v10, v11);
  NvmeControllerDeleteAsyncEventContext(a1);
  v12 = *(void **)(a1 + 912);
  if ( v12 )
  {
    ExFreePoolWithTag(v12, 'TIaR');
    *(_QWORD *)(a1 + 912) = 0LL;
  }
  NvmeControllerDeletePendingIoQueueContext(a1);
  v13 = *(void **)(a1 + 1232);
  if ( v13 )
  {
    ExFreePoolWithTag(v13, 'RCaR');
    *(_QWORD *)(a1 + 1232) = 0LL;
  }
  v14 = *(void **)(a1 + 1056);
  if ( v14 )
  {
    ExFreePoolWithTag(v14, 'RCaR');
    *(_QWORD *)(a1 + 1056) = 0LL;
  }
  v15 = *(void **)(a1 + 1248);
  if ( v15 )
  {
    ExFreePoolWithTag(v15, 'RCaR');
    *(_QWORD *)(a1 + 1248) = 0LL;
  }
  v16 = *(void **)(a1 + 1256);
  if ( v16 )
  {
    ExFreePoolWithTag(v16, 'RCaR');
    *(_QWORD *)(a1 + 1256) = 0LL;
  }
  v17 = *(void **)(a1 + 1240);
  if ( v17 )
  {
    ExFreePoolWithTag(v17, 'RCaR');
    *(_QWORD *)(a1 + 1240) = 0LL;
  }
  v18 = *(void **)(a1 + 1264);
  if ( v18 )
  {
    ExFreePoolWithTag(v18, 'RCaR');
    *(_QWORD *)(a1 + 1264) = 0LL;
  }
  v19 = *(void **)(a1 + 1272);
  if ( v19 )
  {
    ExFreePoolWithTag(v19, 'RCaR');
    *(_QWORD *)(a1 + 1272) = 0LL;
  }
  v20 = *(void **)(a1 + 1064);
  if ( v20 )
  {
    ExFreePoolWithTag(v20, 'RCaR');
    *(_QWORD *)(a1 + 1064) = 0LL;
  }
  if ( (*(_QWORD *)(a1 + 968) & 0x8000LL) != 0 )
  {
    v21 = *(_QWORD *)(a1 + 1048);
    if ( v21 && !*(_BYTE *)(v21 + 110) )
    {
      return v1;
    }
    if ( v7 <= 100 * (unsigned int)*(unsigned __int8 *)(v21 + 110) )
    {
      v7 = 100 * *(unsigned __int8 *)(v21 + 110);
    }
  }
  if ( *(_BYTE *)(a1 + 1728) == 1 )
  {
    NvmeControllerQueryStorMQProperty(a1, 0x14u, 4LL, 0, (__int64)&v29);
    v22 = v29;
  }
  else
  {
    v22 = *(_DWORD *)(*(_QWORD *)(a1 + 920) + 20LL);
  }
  v23 = v22 & 0xFFFF3FFF | 0x4000;
  v24 = *(_BYTE *)(a1 + 1728) == 1;
  v29 = v23;
  if ( v24 )
  {
    NvmeControllerSetStorMQProperty(a1, 0x14u, 4LL, 0, (__int64)&v29);
  }
  else
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 920) + 20LL) = v23;
    _InterlockedOr(v28, 0);
  }
  v25 = 0;
  if ( v7 )
  {
    while ( 1 )
    {
      if ( *(_BYTE *)(a1 + 1728) == 1 )
      {
        NvmeControllerQueryStorMQProperty(a1, 0x1Cu, 4LL, 0, (__int64)&v30);
        LOBYTE(v26) = v30;
      }
      else
      {
        v26 = *(_DWORD *)(*(_QWORD *)(a1 + 920) + 28LL);
        v30 = v26;
      }
      if ( (v26 & 0xC) == 8 )
      {
        break;
      }
      StorDelayExecution(0x2710u);
      if ( ++v25 >= v7 )
      {
        goto LABEL_49;
      }
    }
  }
  else
  {
LABEL_49:
    v1 = -2147483631;
    *(_QWORD *)(a1 + 968) |= 0x200000uLL;
  }
  return v1;
}
