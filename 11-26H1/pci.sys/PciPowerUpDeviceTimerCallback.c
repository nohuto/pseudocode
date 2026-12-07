/*
 * XREFs of PciPowerUpDeviceTimerCallback
 * Callers:
 *     PciDevice_RetireD0Irp
 * Callees:
 *     __security_check_cookie
 *     PciBus_PowerDereference
 *     PciDisablePme
 *     PciEnablePme
 *     PciEtwLogWrite
 *     PciIsSameDevice
 *     PciLogDeviceEndDStateTransition
 *     PciPowerUpDevice
 *     PcipSurpriseRemoveAndReenumerateSelf
 *     PciReadSlotIdData
 *     PciStallBetweenPmcsrWrites
 *     PciWaitOnDeviceCrs
 *     WPP_RECORDER_SF_qDD
 *     WPP_RECORDER_SF_qDDd
 *     WPP_RECORDER_SF_qDDDDDDDDDDDDd
 *     WPP_RECORDER_SF_qDDi
 *     WPP_RECORDER_SF_qDDii
 */

void __fastcall PciPowerUpDeviceTimerCallback(__int64 a1, ULONG_PTR a2)
{
  _IRP *v2; // r12
  const wchar_t *v4; // r14
  int v5; // r15d
  unsigned int v6; // ebx
  ULONG64 v7; // r9
  __int64 v8; // rax
  int v9; // eax
  __int64 v10; // r9
  wchar_t *v11; // rdi
  int v12; // esi
  int v13; // eax
  int v14; // ebx
  int v15; // edi
  void *v16; // rbx
  __int64 v17; // r8
  USHORT v18; // r9
  KIRQL v19; // si
  int v20; // edi
  void *v21; // rbx
  __int64 v22; // r8
  int MessageGuid; // [rsp+28h] [rbp-89h]
  int MessageGuida; // [rsp+28h] [rbp-89h]
  __int64 v25; // [rsp+38h] [rbp-79h]
  char v26[8]; // [rsp+40h] [rbp-71h]
  char v27; // [rsp+A8h] [rbp-9h]
  char v28[4]; // [rsp+ACh] [rbp-5h]
  int v29; // [rsp+B4h] [rbp+3h]
  unsigned __int64 QpcTimeStamp; // [rsp+B8h] [rbp+7h] BYREF
  const wchar_t *v31; // [rsp+C0h] [rbp+Fh]
  _IRP *v32; // [rsp+C8h] [rbp+17h]
  __int64 v33; // [rsp+D0h] [rbp+1Fh] BYREF
  int v34; // [rsp+D8h] [rbp+27h]
  __int16 v35; // [rsp+DCh] [rbp+2Bh]

  v2 = *(_IRP **)(a2 + 1400);
  v32 = v2;
  v33 = 0LL;
  v34 = 0;
  v4 = 0LL;
  v35 = 0;
  v5 = 0;
  QpcTimeStamp = 0LL;
  v29 = *(_DWORD *)(a2 + 1368);
  v6 = 10 * PciPowerDelayTable[4 * v29 - 4];
  v7 = KeQueryInterruptTimePrecise(&QpcTimeStamp);
  v8 = *(_QWORD *)(a2 + 1648);
  if ( v8 && v7 - v8 < v6 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    WPP_RECORDER_SF_qDDii(
      *(PVOID *)(*(_QWORD *)(a2 + 144) + 1248LL),
      (unsigned __int8)*(_DWORD *)(a2 + 36) >> 5,
      *(_DWORD *)(a2 + 36) & 0x1F,
      v7,
      MessageGuid,
      a2);
  }
  v27 = 0;
  v9 = PciWaitOnDeviceCrs(a2, 0);
  if ( v9 < 0 )
  {
    v11 = L"Device failed CRS completion";
    v12 = 29;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      WPP_RECORDER_SF_qDDd(
        *(PVOID *)(*(_QWORD *)(a2 + 144) + 1248LL),
        *(_DWORD *)(a2 + 36) & 0x1F,
        (unsigned int)v9,
        v10,
        MessageGuid);
    }
LABEL_47:
    v14 = -1073741810;
    if ( *(_DWORD *)(a2 + 1368) != 1 )
    {
      PciBus_PowerDereference(*(_QWORD *)(a2 + 144), 1);
    }
    if ( _bittest64((const signed __int64 *)(a2 + 1712), 0x28u) )
    {
      PciEtwLogWrite(
        1,
        1,
        (int *)a2,
        (unsigned __int64)L"Device failed power up, attempt recovery by surprise remove and reenumerate",
        76);
      PcipSurpriseRemoveAndReenumerateSelf(a2, 0);
      goto LABEL_30;
    }
LABEL_43:
    PciEtwLogWrite(1, 1, (int *)a2, (unsigned __int64)L"Device failed power up, call bus scan to clean up", 50);
    IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(*(_QWORD *)(a2 + 144) + 312LL), BusRelations);
LABEL_30:
    PciLogDeviceEndDStateTransition(a2, 1, v14, v11, v12);
    *(_QWORD *)(a2 + 1400) = 0LL;
    v2->IoStatus.Status = v14;
    IofCompleteRequest(v2, 0);
    _InterlockedAnd64((volatile signed __int64 *)(a2 + 1712), 0xFFFFFFFFFFFFDFFFuLL);
    if ( (unsigned int)(v29 - 2) <= 1 )
    {
      PciBus_PowerDereference(*(_QWORD *)(a2 + 144), 2);
    }
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a2 + 176), 0LL, 0x20u);
    return;
  }
  *(_DWORD *)v28 = PciReadSlotIdData(*(_QWORD *)(a2 + 144), *(_DWORD *)(a2 + 36), 0, (unsigned __int8 *)&v33);
  if ( *(int *)v28 >= 0 )
  {
    if ( PciIsSameDevice(a2, (__int64)&v33) )
    {
      goto LABEL_5;
    }
    v27 = 1;
  }
  v4 = L"Device IDs mismatch on power up";
  v5 = 32;
  v31 = L"Device IDs mismatch on power up";
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    WPP_RECORDER_SF_qDDDDDDDDDDDDd(
      *(PVOID *)(*(_QWORD *)(a2 + 144) + 1248LL),
      (unsigned __int16)v34,
      BYTE4(v33),
      WORD1(v33),
      MessageGuid,
      a2,
      *(_DWORD *)(a2 + 36) & 0x1F,
      (unsigned __int8)*(_DWORD *)(a2 + 36) >> 5,
      *(_WORD *)(a2 + 40),
      *(_WORD *)(a2 + 42),
      *(_BYTE *)(a2 + 44),
      *(_WORD *)(a2 + 48),
      *(_WORD *)(a2 + 50),
      v33,
      SBYTE2(v33));
    v4 = v31;
    v5 = 32;
    v2 = v32;
  }
LABEL_5:
  v11 = (wchar_t *)v4;
  v12 = v5;
  if ( *(int *)v28 < 0 || v27 )
  {
    goto LABEL_47;
  }
  if ( (*(_DWORD *)(a2 + 1712) & 0x2000LL) != 0 )
  {
    PciDisablePme(a2);
    if ( _bittest64((const signed __int64 *)(a2 + 1744), 0x33u) )
    {
      PciEtwLogWrite(0, 1, (int *)a2, (unsigned __int64)L"Device begin stall on power up between PMCSR write", 51);
      if ( (unsigned int)PciStallBetweenPmcsrWrites(a2) == -1073741608 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
        {
          v20 = *(_DWORD *)(a2 + 36);
          v21 = *(void **)(*(_QWORD *)(a2 + 144) + 1248LL);
          KeQueryInterruptTimePrecise(&QpcTimeStamp);
          WPP_RECORDER_SF_qDDi(v21, (unsigned __int8)v20 >> 5, v22, 0x14u, MessageGuida);
        }
        if ( ExSetTimer(*(PEX_TIMER *)(a2 + 1392), -100000LL, 0LL, 0LL)
          && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !PciSkipWppTracing[0] )
        {
          v18 = 21;
          goto LABEL_25;
        }
        return;
      }
      PciEtwLogWrite(0, 1, (int *)a2, (unsigned __int64)L"Device end stall on power up between PMCSR write", 49);
    }
  }
  v13 = PciPowerUpDevice(a2);
  v14 = v13;
  if ( v13 != -1073741608 )
  {
    v11 = (wchar_t *)v4;
    if ( v13 >= 0 )
    {
      v19 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 1696));
      if ( *(_QWORD *)(a2 + 1408) )
      {
        PciEnablePme(a2);
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 1696), v19);
      v11 = (wchar_t *)v4;
      v12 = v5;
      goto LABEL_30;
    }
    goto LABEL_43;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    v15 = *(_DWORD *)(a2 + 36);
    v16 = *(void **)(*(_QWORD *)(a2 + 144) + 1248LL);
    KeQueryInterruptTimePrecise(&QpcTimeStamp);
    WPP_RECORDER_SF_qDDi(v16, (unsigned __int8)v15 >> 5, v17, 0x16u, MessageGuid);
  }
  if ( ExSetTimer(*(PEX_TIMER *)(a2 + 1392), -10 * *(_DWORD *)(a2 + 1380), 0LL, 0LL)
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !PciSkipWppTracing[0] )
  {
    v18 = 23;
LABEL_25:
    *(_DWORD *)v26 = (*(_DWORD *)(a2 + 36) >> 5) & 7;
    LODWORD(v25) = *(_DWORD *)(a2 + 36) & 0x1F;
    WPP_RECORDER_SF_qDD(
      *(PVOID *)(*(_QWORD *)(a2 + 144) + 1248LL),
      2u,
      6u,
      v18,
      (LPGUID)&WPP_69eacb1a8bbe3be053508f71c5081f63_Traceguids,
      a2,
      v25,
      *(_QWORD *)v26);
  }
}
