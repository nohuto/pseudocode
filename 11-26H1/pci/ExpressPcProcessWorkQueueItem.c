/*
 * XREFs of ExpressPcProcessWorkQueueItem @ 0x140036C10
 * Callers:
 *     <none>
 * Callees:
 *     PciBusWaitForDataLinkSettle @ 0x140003804 (PciBusWaitForDataLinkSettle.c)
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     PciEtwLogWrite @ 0x1400088A0 (PciEtwLogWrite.c)
 *     PciPopulateAerErrorInfo @ 0x14000E66C (PciPopulateAerErrorInfo.c)
 *     PciClearAerRootErrorStatus @ 0x14000EDB4 (PciClearAerRootErrorStatus.c)
 *     PciClearAerStatus @ 0x14001A174 (PciClearAerStatus.c)
 *     PciWheaReportSpuriousError @ 0x1400204EC (PciWheaReportSpuriousError.c)
 *     ExpressBridgeSaveRestoreConfigurationForReset @ 0x140032820 (ExpressBridgeSaveRestoreConfigurationForReset.c)
 *     PciGeteDpcHotplugSetting @ 0x14003539C (PciGeteDpcHotplugSetting.c)
 *     ExpressPcClearInterruptStatus @ 0x140036B34 (ExpressPcClearInterruptStatus.c)
 *     ExpressPcClearTriggerStatus @ 0x140036B74 (ExpressPcClearTriggerStatus.c)
 *     ExpressPcIsDevicePresentInSlot @ 0x140036BC0 (ExpressPcIsDevicePresentInSlot.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 *     memset @ 0x14003E580 (memset.c)
 *     ExpressPcGetTriggerReason @ 0x140085858 (ExpressPcGetTriggerReason.c)
 *     ExpressPcInitWheaErrorPacket @ 0x1400858B0 (ExpressPcInitWheaErrorPacket.c)
 *     ExpressPcWaitForInternalInit @ 0x140085D0C (ExpressPcWaitForInternalInit.c)
 *     ExpressPcWaitForRootPort @ 0x140085D68 (ExpressPcWaitForRootPort.c)
 *     ExpressRootPortMarkChildrenForDpc @ 0x140085EB8 (ExpressRootPortMarkChildrenForDpc.c)
 */

char __fastcall ExpressPcProcessWorkQueueItem(__int64 a1, __int64 a2)
{
  _DWORD *v2; // rsi
  bool v3; // r12
  __int64 v5; // r13
  int v6; // ebx
  __int64 v7; // r14
  __int64 v8; // rcx
  unsigned int v9; // r8d
  _DWORD *v10; // rdi
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rdi
  char v14; // di
  int v15; // edx
  int v16; // r12d
  __int64 v17; // r12
  _DWORD *v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  _DWORD *v23; // rcx
  __int64 v24; // rcx
  __int64 ErrorSource; // rax
  __int64 v26; // rax
  __int64 *v27; // rbx
  __int64 v28; // rdi
  int v30; // [rsp+30h] [rbp-D8h]
  __int64 v31; // [rsp+80h] [rbp-88h]
  int TriggerReason; // [rsp+88h] [rbp-80h]
  _DWORD *v33; // [rsp+90h] [rbp-78h]
  __int64 v34; // [rsp+98h] [rbp-70h] BYREF
  _DWORD *v35; // [rsp+A0h] [rbp-68h]
  _QWORD v36[40]; // [rsp+A8h] [rbp-60h] BYREF

  v2 = *(_DWORD **)(a2 + 24);
  v3 = 0;
  v34 = 0LL;
  v33 = 0LL;
  v5 = 0LL;
  v6 = 0;
  v7 = **((_QWORD **)v2 + 1);
  memset(v36, 0, 0x138uLL);
  v8 = *(_QWORD *)(*(_QWORD *)(a2 + 32) + 216LL);
  v9 = *(unsigned __int16 *)(v8 + 112);
  v10 = (_DWORD *)(v8 + 116);
  v11 = *(_QWORD *)(v8 + 8);
  v35 = v10;
  PciReadDeviceConfig(v11, (unsigned __int8 *)v10, v9, 0x2Cu);
  if ( *((_BYTE *)v2 + 2568) && ((v10[1] & 0x20) != 0 || !ExpressPcIsDevicePresentInSlot((__int64)v2)) )
  {
    PciEtwLogWrite(0, 2, (int *)v7, (unsigned __int64)L"DPC: triggered by device hot removal (surprise link down)", 58);
    v3 = PciGeteDpcHotplugSetting();
    if ( v3 )
      IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(v7 + 312), BusRelations);
    else
      PciEtwLogWrite(
        1,
        2,
        (int *)v7,
        (unsigned __int64)L"DPC: hot removal with DPC is not supported, this event will be treated as an uncorrectable error",
        97);
  }
  DbgPrint("%s: enter... ExpressBridge: 0x%p\n", "ExpressPcProcessWorkQueueItem", v2);
  v12 = *(_QWORD *)(*(_QWORD *)(a2 + 32) + 216LL);
  v13 = v12 + 192;
  v31 = v12 + 192;
  PciReadDeviceConfig(*(_QWORD *)(v12 + 8), (unsigned __int8 *)(v12 + 192), *(unsigned __int16 *)(v12 + 114), 0xCu);
  PciReadDeviceConfig(
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 216LL) + 8LL),
    (unsigned __int8 *)(v13 + 8),
    *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 216LL) + 114LL) + 8,
    2u);
  if ( (*(_BYTE *)(v13 + 8) & 1) == 0 )
  {
    v17 = v13;
    goto LABEL_50;
  }
  TriggerReason = ExpressPcGetTriggerReason(v13);
  DbgPrint("%s: trigger reason 0x%x...\n", "ExpressPcProcessWorkQueueItem", TriggerReason);
  v14 = 2;
  PciEtwLogWrite(0, 2, (int *)v7, (unsigned __int64)L"DPC: begin wait for link down before clearing trigger status", 61);
  if ( !PciBusWaitForDataLinkSettle(v7, 0) )
  {
    PciEtwLogWrite(2, 2, (int *)v7, (unsigned __int64)L"DPC failed: timed out while waiting for link down", 50);
LABEL_10:
    v16 = 1;
    goto LABEL_43;
  }
  PciEtwLogWrite(0, 2, (int *)v7, (unsigned __int64)L"DPC: finish wait for link down", 31);
  PciEtwLogWrite(0, 2, (int *)v7, (unsigned __int64)L"DPC: begin wait for root port busy bit to be cleared", 53);
  DbgPrint("%s: tear down complete\n", "ExpressPcProcessWorkQueueItem");
  v14 = 4;
  if ( *v2 == 4 && !(unsigned __int8)ExpressPcWaitForRootPort(*(_QWORD *)(a2 + 32), v31) )
  {
    PciEtwLogWrite(
      2,
      2,
      (int *)v7,
      (unsigned __int64)L"DPC failed: timed out while waiting for root port busy bit to be cleared",
      73);
    goto LABEL_10;
  }
  PciEtwLogWrite(0, 2, (int *)v7, (unsigned __int64)L"DPC: finish wait for root port busy bit to be cleared", 54);
  if ( *v2 == 4 )
  {
    if ( _bittest64((const signed __int64 *)(**((_QWORD **)v2 + 1) + 1112LL), 0x2Au) )
    {
      v2[646] = 0;
      if ( !v3 )
      {
        PciEtwLogWrite(
          0,
          2,
          (int *)v7,
          (unsigned __int64)L"DPC hack: save port configuration before clearing trigger status",
          65);
        ExpressBridgeSaveRestoreConfigurationForReset((__int64)v2, 1);
      }
    }
  }
  PciEtwLogWrite(0, 2, (int *)v7, (unsigned __int64)L"DPC: clear DPC trigger status to begin retrain", 47);
  ExpressPcClearTriggerStatus(*(_QWORD *)(a2 + 32), v31);
  if ( *v2 == 4 && (*(_QWORD *)(**((_QWORD **)v2 + 1) + 1112LL) & 0x40000000000LL) != 0 )
  {
    PciEtwLogWrite(
      0,
      2,
      (int *)v7,
      (unsigned __int64)L"DPC hack: begin extra wait for port to reset after clearing trigger status",
      75);
    v34 = 1000LL;
    (*(void (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)(v7 + 176) + 1024LL))(
      *(_QWORD *)(*(_QWORD *)(v7 + 176) + 1040LL),
      &v34);
    PciEtwLogWrite(
      0,
      2,
      (int *)v7,
      (unsigned __int64)L"DPC hack: finish extra wait for port to reset after clearing trigger status",
      76);
  }
  if ( v3 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v7 + 1112), 0xFFFFFFEFFFFFFFFFuLL);
    if ( *v2 == 4 && (*(_QWORD *)(**((_QWORD **)v2 + 1) + 1112LL) & 0x40000000000LL) != 0 )
    {
      PciEtwLogWrite(
        0,
        2,
        (int *)v7,
        (unsigned __int64)L"DPC hack: restore port configuration before clearing trigger status",
        68);
      ExpressBridgeSaveRestoreConfigurationForReset((__int64)v2, 0);
    }
    PciEtwLogWrite(
      0,
      2,
      (int *)v7,
      (unsigned __int64)L"DPC success: device hot removal with DPC finished processing",
      61);
    goto LABEL_26;
  }
  PciEtwLogWrite(0, 2, (int *)v7, (unsigned __int64)L"DPC: begin wait for link up after clearing trigger status", 58);
  if ( !PciBusWaitForDataLinkSettle(v7, 1) && ExpressPcIsDevicePresentInSlot((__int64)v2) )
  {
    PciEtwLogWrite(2, 2, (int *)v7, (unsigned __int64)L"DPC failed: timed out while waiting for link up", 48);
    v14 = 3;
    goto LABEL_10;
  }
  PciEtwLogWrite(0, 2, (int *)v7, (unsigned __int64)L"DPC: finish wait for link up", 29);
  if ( *v2 == 4 && _bittest64((const signed __int64 *)(**((_QWORD **)v2 + 1) + 1112LL), 0x2Au) )
  {
    PciEtwLogWrite(
      0,
      2,
      (int *)v7,
      (unsigned __int64)L"DPC hack: restore port configuration before clearing trigger status",
      68);
    ExpressBridgeSaveRestoreConfigurationForReset((__int64)v2, 0);
  }
  PciEtwLogWrite(0, 2, (int *)v7, (unsigned __int64)L"DPC: begin wait after link training", 36);
  ExpressPcWaitForInternalInit(v2);
  PciEtwLogWrite(0, 2, (int *)v7, (unsigned __int64)L"DPC: finish wait after link training", 37);
  v18 = (_DWORD *)*((_QWORD *)v2 + 1);
  HIDWORD(v36[2]) = *v2;
  LODWORD(v36[2]) = -1;
  v19 = *(_QWORD *)(*(_QWORD *)v18 + 136LL);
  LODWORD(v36[1]) = v18[2];
  v36[0] = v19;
  HIDWORD(v36[3]) = *(unsigned __int16 *)(v31 + 8);
  LODWORD(v36[3]) = v2[766];
  if ( (unsigned int)(TriggerReason - 1) <= 1 )
  {
    WORD1(v36[4]) = *(_WORD *)(v31 + 10);
    v6 = (32 * (BYTE2(v36[4]) & 7)) | (BYTE2(v36[4]) >> 3);
    LOWORD(v36[6]) = (unsigned __int8)*(_WORD *)(v7 + 324);
  }
  else if ( !TriggerReason || TriggerReason == 4 )
  {
    v20 = *(_QWORD *)(a2 + 32);
    v6 = *(_DWORD *)(v20 + 36);
    LOWORD(v36[6]) = (unsigned __int8)*(_WORD *)(v20 + 32);
  }
  v21 = *(unsigned int *)(v7 + 324);
  v22 = *(_QWORD *)(v7 + 136);
  HIDWORD(v36[6]) = v6;
  ExpressRootPortMarkChildrenForDpc(v22, v21);
  _InterlockedAnd64((volatile signed __int64 *)(v7 + 1112), 0xFFFFFFEFFFFFFFFFuLL);
  if ( ExpressPcIsDevicePresentInSlot((__int64)v2) )
  {
    v14 = 0;
    v16 = HIDWORD(WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Flink) == 0;
  }
  else
  {
    v16 = 2;
    v14 = 10;
  }
  HIDWORD(v36[4]) = v16;
  PciPopulateAerErrorInfo(v36, 0);
LABEL_43:
  if ( v2[37] != 1 )
  {
    PciWheaReportSpuriousError(*v2, v16, v6, *(unsigned __int16 *)(v31 + 8), 4411460, 0LL);
LABEL_26:
    v17 = v31;
    goto LABEL_50;
  }
  v5 = v36[7];
  if ( v36[7] )
  {
    v23 = (_DWORD *)(*(_QWORD *)(v36[7] + 216LL) + 116LL);
  }
  else
  {
    v23 = v35;
    v5 = *(_QWORD *)(a2 + 32);
  }
  v2[307] = *v2;
  v23[11] = v2[766];
  v23[12] = v2[767];
  v23[13] = v2[768];
  v30 = v16;
  v17 = v31;
  v33 = v23;
  ExpressPcInitWheaErrorPacket(v5, v15, (_DWORD)v2 + 1140, (_DWORD)v23, v31, v30);
  v24 = (unsigned int)v2[291];
  *(_WORD *)((char *)v2 + 1497) = 2;
  *((_BYTE *)v2 + 1499) = v14;
  ErrorSource = WheaGetErrorSource(v24);
  PshedRetrieveErrorInfo(v2 + 285, ErrorSource);
  *(_QWORD *)(v2 + 297) = v2;
  WheaReportHwError(v2 + 285);
LABEL_50:
  _InterlockedExchange((volatile __int32 *)(a2 + 16), 0);
  _InterlockedAnd(v2 + 650, 0xFFFFFFF7);
  if ( v5 )
  {
    v26 = (__int64)v33;
  }
  else
  {
    v5 = *(_QWORD *)(a2 + 32);
    v26 = (__int64)v35;
  }
  PciClearAerStatus(v5, v26);
  if ( LOBYTE(v36[14]) )
  {
    v27 = &v36[9];
    v28 = LOBYTE(v36[14]);
    do
    {
      PciClearAerStatus(*v27, *(_QWORD *)(*v27 + 216) + 116LL);
      v27 += 2;
      --v28;
    }
    while ( v28 );
  }
  PciClearAerRootErrorStatus(
    *(_QWORD *)(**((_QWORD **)v2 + 1) + 136LL),
    *(_DWORD *)(*((_QWORD *)v2 + 1) + 8LL),
    *((_WORD *)v2 + 41),
    (unsigned __int8 *)v2 + 3068);
  PciEtwLogWrite(0, 2, (int *)v7, (unsigned __int64)L"DPC: clear DPC interrupt status to allow next DPC to fire", 58);
  ExpressPcClearInterruptStatus(*(_QWORD *)(a2 + 32), v17);
  DbgPrint("%s: done\n", "ExpressPcProcessWorkQueueItem");
  return PciEtwLogWrite(
           0,
           2,
           (int *)v7,
           (unsigned __int64)L"DPC success: contained link has been successfully retrained",
           60);
}
