/*
 * XREFs of NvmeAdapterReconnectFabricControllerAssociation
 * Callers:
 *     NvmeAdapterNvmeControllerRebuildAssociationWork
 * Callees:
 *     NvmeAdapterConfigureFabricController
 *     NvmeAdapterEnableFabricController
 *     NvmeAdapterEnableFabricControllerAsyncEvent
 *     NvmeAdapterGetControllerIdentifyData
 *     NvmeAdapterGetFabricControllerFeature
 *     NvmeAdapterGetFabricControllerProperty
 *     NvmeAdapterNvmeConnectFabricControllerQueue
 *     NvmeAdapterSetControllerArbitrationBurst
 *     NvmeAdapterSetFabricControllerIoQueueCount
 *     NvmeAdapterSetFabricControllerKeepAliveTimeout
 *     NvmeFabricControllerQueueAuthenticate
 *     StorEtwNvmeControllerEvent
 */

__int64 __fastcall NvmeAdapterReconnectFabricControllerAssociation(__int64 a1)
{
  __int64 v2; // rcx
  int FabricControllerProperty; // ebx
  char v4; // al
  __int64 v5; // rsi
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rax
  __int64 v16; // rax
  int v18; // [rsp+28h] [rbp-A0h]
  int v19; // [rsp+30h] [rbp-98h]
  int v20; // [rsp+38h] [rbp-90h]
  int v21; // [rsp+40h] [rbp-88h]
  int v22; // [rsp+48h] [rbp-80h]
  int v23; // [rsp+D0h] [rbp+8h] BYREF
  unsigned int v24; // [rsp+D8h] [rbp+10h] BYREF

  v23 = 0;
  v24 = 0;
  StorEtwNvmeControllerEvent(
    a1,
    1,
    4,
    (__int64)L"Reconnecting association",
    (void *)&word_140156EDC,
    0,
    (void *)&word_140156EDC,
    0,
    (void *)&word_140156EDC,
    0,
    (void *)&word_140156EDC,
    0,
    (void *)&word_140156EDC,
    0,
    (void *)&word_140156EDC,
    0,
    (void *)&word_140156EDC,
    0,
    (void *)&word_140156EDC,
    0);
  if ( (*(_BYTE *)(*(_QWORD *)(a1 + 96) + 32LL) & 4) != 0 )
  {
    *(_WORD *)(a1 + 4) = -1;
  }
  v2 = *(_QWORD *)(a1 + 712);
  *(_DWORD *)(a1 + 568) = 1;
  *(_WORD *)(a1 + 22) = 0;
  FabricControllerProperty = NvmeAdapterNvmeConnectFabricControllerQueue(v2);
  if ( FabricControllerProperty < 0 )
  {
    v4 = 10;
LABEL_38:
    StorEtwNvmeControllerEvent(
      a1,
      1,
      2,
      (__int64)L"Reconnecting association failed",
      L"Status",
      FabricControllerProperty,
      L"FailureCode",
      v4,
      (void *)&word_140156EDC,
      0,
      (void *)&word_140156EDC,
      0,
      (void *)&word_140156EDC,
      0,
      (void *)&word_140156EDC,
      0,
      (void *)&word_140156EDC,
      0,
      (void *)&word_140156EDC,
      0);
    return (unsigned int)FabricControllerProperty;
  }
  if ( (*(_BYTE *)(a1 + 136) & 0x40) != 0 )
  {
    FabricControllerProperty = NvmeFabricControllerQueueAuthenticate(*(_QWORD *)(a1 + 712));
    if ( FabricControllerProperty < 0 )
    {
      v4 = 11;
      goto LABEL_38;
    }
  }
  *(_DWORD *)(*(_QWORD *)(a1 + 712) + 120LL) = 5;
  *(_DWORD *)(a1 + 568) = 2;
  FabricControllerProperty = NvmeAdapterGetFabricControllerProperty(a1, 0, (_QWORD *)(a1 + 584));
  if ( FabricControllerProperty < 0 )
  {
    v4 = 15;
    goto LABEL_38;
  }
  FabricControllerProperty = NvmeAdapterConfigureFabricController(a1, &v23);
  if ( FabricControllerProperty < 0
    || (FabricControllerProperty = NvmeAdapterEnableFabricController(a1, &v23), FabricControllerProperty < 0) )
  {
    v4 = v23;
    goto LABEL_38;
  }
  v5 = a1 + 592;
  ExFreePoolWithTag(*(PVOID *)(a1 + 592), 'RCaR');
  *(_QWORD *)(a1 + 592) = 0LL;
  FabricControllerProperty = NvmeAdapterGetControllerIdentifyData(a1, 0, 1, 0, 0, (_QWORD *)(a1 + 592));
  if ( FabricControllerProperty < 0 )
  {
    v4 = 20;
    goto LABEL_38;
  }
  FabricControllerProperty = 0;
  if ( *(_DWORD *)(a1 + 572) == 1 )
  {
    if ( !*(_DWORD *)(*(_QWORD *)v5 + 516LL) )
    {
      v4 = 21;
      FabricControllerProperty = -1073741637;
      goto LABEL_38;
    }
    if ( (*(_DWORD *)(a1 + 576) & 0xFFFF0000) >= 0x20000 )
    {
      ExFreePoolWithTag(*(PVOID *)(a1 + 600), 'RCaR');
      *(_QWORD *)(a1 + 600) = 0LL;
      FabricControllerProperty = NvmeAdapterGetControllerIdentifyData(a1, -1, 6, 0, 0, (_QWORD *)(a1 + 600));
      if ( FabricControllerProperty < 0 )
      {
        v4 = 22;
        goto LABEL_38;
      }
    }
    if ( (*(_BYTE *)(*(_QWORD *)v5 + 525LL) & 1) != 0 )
    {
      FabricControllerProperty = NvmeAdapterGetFabricControllerFeature(a1, v6, 6, v8, 0, v18, v19, v20, v21, v22, &v24);
      if ( FabricControllerProperty < 0 )
      {
        v4 = 23;
        goto LABEL_38;
      }
      *(_QWORD *)(a1 + 136) = ((unsigned __int64)v24 << 19) ^ (*(_QWORD *)(a1 + 136) ^ ((unsigned __int64)v24 << 19)) & 0xFFFFFFFFFFF7FFFFuLL;
    }
    FabricControllerProperty = NvmeAdapterSetFabricControllerIoQueueCount(a1, v6, v7, v8);
    if ( FabricControllerProperty < 0 )
    {
      v4 = 24;
      goto LABEL_38;
    }
    NvmeAdapterSetControllerArbitrationBurst(a1, v9, v10, v11);
    v5 = a1 + 592;
  }
  if ( *(_WORD *)(*(_QWORD *)v5 + 320LL) )
  {
    FabricControllerProperty = NvmeAdapterSetFabricControllerKeepAliveTimeout(a1, v6, v7, v8);
    v15 = *(_QWORD *)v5;
    if ( FabricControllerProperty < 0 )
    {
      StorEtwNvmeControllerEvent(
        a1,
        1,
        2,
        (__int64)L"KATO set failed",
        L"Status",
        FabricControllerProperty,
        L"KeepAliveTimeout msecs",
        *(_DWORD *)(a1 + 1076),
        L"KAS",
        *(_WORD *)(v15 + 320),
        (void *)&word_140156EDC,
        0,
        (void *)&word_140156EDC,
        0,
        (void *)&word_140156EDC,
        0,
        (void *)&word_140156EDC,
        0,
        (void *)&word_140156EDC,
        0);
      v4 = 31;
      goto LABEL_38;
    }
    StorEtwNvmeControllerEvent(
      a1,
      1,
      4,
      (__int64)L"KATO set",
      L"KeepAliveTimeout msecs",
      *(_DWORD *)(a1 + 1076),
      L"KAS",
      *(_WORD *)(v15 + 320),
      L"TBKAS",
      (*(_DWORD *)(v15 + 96) & 0x40LL) != 0,
      (void *)&word_140156EDC,
      0,
      (void *)&word_140156EDC,
      0,
      (void *)&word_140156EDC,
      0,
      (void *)&word_140156EDC,
      0,
      (void *)&word_140156EDC,
      0);
  }
  else
  {
    StorEtwNvmeControllerEvent(
      a1,
      1,
      4,
      (__int64)L"Keep Alive not supported",
      (void *)&word_140156EDC,
      0,
      (void *)&word_140156EDC,
      0,
      (void *)&word_140156EDC,
      0,
      (void *)&word_140156EDC,
      0,
      (void *)&word_140156EDC,
      0,
      (void *)&word_140156EDC,
      0,
      (void *)&word_140156EDC,
      0,
      (void *)&word_140156EDC,
      0);
  }
  if ( *(_BYTE *)(a1 + 742) )
  {
    FabricControllerProperty = NvmeAdapterEnableFabricControllerAsyncEvent(a1, v12, v13, v14);
    if ( FabricControllerProperty < 0 )
    {
      v4 = 33;
      goto LABEL_38;
    }
  }
  v16 = *(_QWORD *)(a1 + 968) | 1LL;
  *(_DWORD *)(a1 + 1192) = 0;
  *(_QWORD *)(a1 + 968) = v16;
  StorEtwNvmeControllerEvent(
    a1,
    1,
    4,
    (__int64)L"Reconnecting association succeeded",
    (void *)&word_140156EDC,
    0,
    (void *)&word_140156EDC,
    0,
    (void *)&word_140156EDC,
    0,
    (void *)&word_140156EDC,
    0,
    (void *)&word_140156EDC,
    0,
    (void *)&word_140156EDC,
    0,
    (void *)&word_140156EDC,
    0,
    (void *)&word_140156EDC,
    0);
  return (unsigned int)FabricControllerProperty;
}
