/*
 * XREFs of ExpressPcProcessWorkQueueItem
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     ExpressBridgeSaveRestoreConfigurationForReset
 *     ExpressPcClearInterruptStatus
 *     ExpressPcClearTriggerStatus
 *     ExpressPcGetTriggerReason
 *     ExpressPcInitWheaErrorPacket
 *     ExpressPcIsDevicePresentInSlot
 *     ExpressPcWaitForInternalInit
 *     ExpressPcWaitForRootPort
 *     ExpressRootPortMarkChildrenForDpc
 *     memset
 *     PciBusWaitForDataLinkSettle
 *     PciClearAerRootErrorStatus
 *     PciClearAerStatus
 *     PciEtwLogWrite
 *     PciGeteDpcHotplugSetting
 *     PciPopulateAerErrorInfo
 *     PciReadDeviceConfig
 *     PciWheaReportSpuriousError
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
  __int64 v15; // rdx
  int v16; // r12d
  __int64 v17; // r12
  _DWORD *v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  int v21; // edx
  __int64 v22; // rcx
  _DWORD *v23; // rcx
  __int64 v24; // rcx
  __int64 ErrorSource; // rax
  __int64 v26; // rax
  __int64 *v27; // rbx
  __int64 v28; // rdi
  int v30; // [rsp+30h] [rbp-D8h]
  int v31; // [rsp+38h] [rbp-D0h]
  int v32; // [rsp+48h] [rbp-C0h]
  __int64 v33; // [rsp+80h] [rbp-88h]
  int TriggerReason; // [rsp+88h] [rbp-80h]
  _DWORD *v35; // [rsp+90h] [rbp-78h]
  __int64 v36; // [rsp+98h] [rbp-70h] BYREF
  _DWORD *v37; // [rsp+A0h] [rbp-68h]
  _QWORD v38[40]; // [rsp+A8h] [rbp-60h] BYREF

  v2 = *(_DWORD **)(a2 + 24);
  v3 = 0;
  v36 = 0LL;
  v35 = 0LL;
  v5 = 0LL;
  v6 = 0;
  v7 = **((_QWORD **)v2 + 1);
  memset(v38, 0, 0x138uLL);
  v8 = *(_QWORD *)(*(_QWORD *)(a2 + 32) + 216LL);
  v9 = *(unsigned __int16 *)(v8 + 112);
  v10 = (_DWORD *)(v8 + 116);
  v11 = *(_QWORD *)(v8 + 8);
  v37 = v10;
  PciReadDeviceConfig(v11, (unsigned __int8 *)v10, v9, 0x2Cu);
  if ( *((_BYTE *)v2 + 2568) && ((v10[1] & 0x20) != 0 || !ExpressPcIsDevicePresentInSlot((__int64)v2)) )
  {
    PciEtwLogWrite(0, 2, (int *)v7, (unsigned __int64)L"DPC: triggered by device hot removal (surprise link down)", 58);
    v3 = PciGeteDpcHotplugSetting();
    if ( v3 )
    {
      IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(v7 + 312), BusRelations);
    }
    else
    {
      PciEtwLogWrite(
        1,
        2,
        (int *)v7,
        (unsigned __int64)L"DPC: hot removal with DPC is not supported, this event will be treated as an uncorrectable error",
        97);
    }
  }
  DbgPrint("%s: enter... ExpressBridge: 0x%p\n", "ExpressPcProcessWorkQueueItem", v2);
  v12 = *(_QWORD *)(*(_QWORD *)(a2 + 32) + 216LL);
  v13 = v12 + 192;
  v33 = v12 + 192;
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
  if ( *v2 == 4 && !ExpressPcWaitForRootPort(*(_QWORD *)(a2 + 32), v33) )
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
  ExpressPcClearTriggerStatus(*(_QWORD *)(a2 + 32), v33);
  if ( *v2 == 4 && (*(_QWORD *)(**((_QWORD **)v2 + 1) + 1112LL) & 0x40000000000LL) != 0 )
  {
    PciEtwLogWrite(
      0,
      2,
      (int *)v7,
      (unsigned __int64)L"DPC hack: begin extra wait for port to reset after clearing trigger status",
      75);
    v36 = 1000LL;
    (*(void (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)(v7 + 176) + 1024LL))(
      *(_QWORD *)(*(_QWORD *)(v7 + 176) + 1040LL),
      &v36);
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
  ExpressPcWaitForInternalInit((__int64)v2);
  PciEtwLogWrite(0, 2, (int *)v7, (unsigned __int64)L"DPC: finish wait after link training", 37);
  v18 = (_DWORD *)*((_QWORD *)v2 + 1);
  HIDWORD(v38[2]) = *v2;
  LODWORD(v38[2]) = -1;
  v19 = *(_QWORD *)(*(_QWORD *)v18 + 136LL);
  LODWORD(v38[1]) = v18[2];
  v38[0] = v19;
  HIDWORD(v38[3]) = *(unsigned __int16 *)(v33 + 8);
  LODWORD(v38[3]) = v2[766];
  if ( (unsigned int)(TriggerReason - 1) <= 1 )
  {
    WORD1(v38[4]) = *(_WORD *)(v33 + 10);
    v6 = (32 * (BYTE2(v38[4]) & 7)) | (BYTE2(v38[4]) >> 3);
    LOWORD(v38[6]) = (unsigned __int8)*(_WORD *)(v7 + 324);
  }
  else if ( !TriggerReason || TriggerReason == 4 )
  {
    v20 = *(_QWORD *)(a2 + 32);
    v6 = *(_DWORD *)(v20 + 36);
    LOWORD(v38[6]) = (unsigned __int8)*(_WORD *)(v20 + 32);
  }
  v21 = *(_DWORD *)(v7 + 324);
  v22 = *(_QWORD *)(v7 + 136);
  HIDWORD(v38[6]) = v6;
  ExpressRootPortMarkChildrenForDpc(v22, v21);
  _InterlockedAnd64((volatile signed __int64 *)(v7 + 1112), 0xFFFFFFEFFFFFFFFFuLL);
  if ( ExpressPcIsDevicePresentInSlot((__int64)v2) )
  {
    v14 = 0;
    v16 = PcieDpcRecoveryEnabled == 0;
  }
  else
  {
    v16 = 2;
    v14 = 10;
  }
  HIDWORD(v38[4]) = v16;
  PciPopulateAerErrorInfo((__int64)v38, 0);
LABEL_43:
  if ( v2[37] != 1 )
  {
    PciWheaReportSpuriousError(*v2, v16, v6, *(unsigned __int16 *)(v33 + 8), 4411460, 0LL);
LABEL_26:
    v17 = v33;
    goto LABEL_50;
  }
  v5 = v38[7];
  if ( v38[7] )
  {
    v23 = (_DWORD *)(*(_QWORD *)(v38[7] + 216LL) + 116LL);
  }
  else
  {
    v23 = v37;
    v5 = *(_QWORD *)(a2 + 32);
  }
  v2[307] = *v2;
  v23[11] = v2[766];
  v23[12] = v2[767];
  v23[13] = v2[768];
  v30 = v16;
  v17 = v33;
  v35 = v23;
  ExpressPcInitWheaErrorPacket(
    v5,
    v15,
    (__int64)(v2 + 285),
    (__int64)v23,
    v33,
    v30,
    v31,
    v2[49],
    v32,
    BYTE1(v38[5]),
    v38[14],
    (__int64)&v38[8],
    (__int64)v38);
  v24 = (unsigned int)v2[291];
  *(_WORD *)((char *)v2 + 1497) = 2;
  *((_BYTE *)v2 + 1499) = v14;
  ErrorSource = WheaGetErrorSource(v24);
  PshedRetrieveErrorInfo((__int64)(v2 + 285), ErrorSource);
  *(_QWORD *)(v2 + 297) = v2;
  WheaReportHwError((PWHEA_ERROR_PACKET)(v2 + 285));
LABEL_50:
  _InterlockedExchange((volatile __int32 *)(a2 + 16), 0);
  _InterlockedAnd(v2 + 650, 0xFFFFFFF7);
  if ( v5 )
  {
    v26 = (__int64)v35;
  }
  else
  {
    v5 = *(_QWORD *)(a2 + 32);
    v26 = (__int64)v37;
  }
  PciClearAerStatus(v5, v26);
  if ( LOBYTE(v38[14]) )
  {
    v27 = &v38[9];
    v28 = LOBYTE(v38[14]);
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
