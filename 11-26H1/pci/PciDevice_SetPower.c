/*
 * XREFs of PciDevice_SetPower @ 0x140009F50
 * Callers:
 *     <none>
 * Callees:
 *     PciPowerDownDevice @ 0x1400099F0 (PciPowerDownDevice.c)
 *     PciLogDeviceBeginDStateTransition @ 0x14000A648 (PciLogDeviceBeginDStateTransition.c)
 *     PciBus_PowerReference @ 0x14000B1A0 (PciBus_PowerReference.c)
 *     PciBus_PowerDereference @ 0x14000B3A0 (PciBus_PowerDereference.c)
 *     WPP_RECORDER_SF_q @ 0x14000BFC0 (WPP_RECORDER_SF_q.c)
 *     PciDevice_RetireD0Irp @ 0x14000C1E0 (PciDevice_RetireD0Irp.c)
 *     _tlgKeywordOn @ 0x140013168 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x14001319C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     WPP_RECORDER_SF_Dq @ 0x140017290 (WPP_RECORDER_SF_Dq.c)
 *     PciLogDevicePendDStateTransition @ 0x14001A258 (PciLogDevicePendDStateTransition.c)
 *     WPP_RECORDER_SF_qL @ 0x14002CB68 (WPP_RECORDER_SF_qL.c)
 *     PciKsrSaveDeviceData @ 0x140037E7C (PciKsrSaveDeviceData.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 */

__int64 __fastcall PciDevice_SetPower(__int64 a1, _DWORD *a2, __int64 a3, int a4)
{
  int v4; // eax
  unsigned int v7; // edi
  unsigned int v8; // r15d
  int v9; // edx
  unsigned int v10; // esi
  KIRQL v11; // r14
  KIRQL v12; // al
  __int64 v13; // rcx
  KIRQL v14; // r15
  char v15; // r14
  int v17; // ecx
  __int64 v18; // rcx
  int v19; // ecx
  __int64 v20; // r8
  int v21; // r9d
  int v22; // [rsp+40h] [rbp-89h] BYREF
  int v23; // [rsp+44h] [rbp-85h] BYREF
  int v24; // [rsp+48h] [rbp-81h] BYREF
  int v25; // [rsp+4Ch] [rbp-7Dh] BYREF
  int v26; // [rsp+50h] [rbp-79h] BYREF
  int v27; // [rsp+54h] [rbp-75h] BYREF
  __int64 v28[16]; // [rsp+60h] [rbp-69h] BYREF

  v4 = a2[4];
  if ( !v4 )
  {
    v17 = a2[6];
    if ( v17 == 1 )
    {
      v18 = *(unsigned int *)(a3 + 1728);
      if ( (v18 & 0x70) != 0 && (unsigned int)dword_1400592B8 > 5 && (unsigned __int8)tlgKeywordOn(v18, a2, a3) )
      {
        v22 = v19;
        v28[4] = (__int64)&v22;
        v23 = *(unsigned __int16 *)(v20 + 40);
        v28[6] = (__int64)&v23;
        v24 = *(unsigned __int16 *)(v20 + 42);
        v28[8] = (__int64)&v24;
        v25 = *(unsigned __int8 *)(v20 + 44);
        v28[10] = (__int64)&v25;
        v26 = *(unsigned __int16 *)(v20 + 48);
        v28[12] = (__int64)&v26;
        v27 = *(unsigned __int16 *)(v20 + 50);
        v28[14] = (__int64)&v27;
        v28[5] = 4LL;
        v28[7] = 4LL;
        v28[9] = 4LL;
        v28[11] = 4LL;
        v28[13] = 4LL;
        v28[15] = 4LL;
        tlgWriteTransfer_EtwWriteTransfer(v19, (int)&dword_14004F496, v20, v21, 8u, (__int64)v28);
      }
    }
    else if ( v17 == 5 )
    {
      *(_DWORD *)(a3 + 1728) = 0;
    }
    else if ( (a2[2] & 0x400000) != 0 && v17 == 6 )
    {
      PciKsrSaveDeviceData(a3);
    }
    return 0LL;
  }
  if ( v4 != 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_Dq(
        *(_QWORD *)(*(_QWORD *)(a3 + 144) + 1248LL),
        (_DWORD)a2,
        6,
        10,
        (__int64)&WPP_69eacb1a8bbe3be053508f71c5081f63_Traceguids,
        *(_DWORD *)(*(_QWORD *)(a3 + 144) + 324LL),
        a3);
    }
    return 3221225659LL;
  }
  v7 = a2[6];
  v8 = a2[8];
  if ( v7 - 1 > 3 )
    return 3221225485LL;
  if ( v7 == *(_DWORD *)(a3 + 1368) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_Dq(
        *(_QWORD *)(*(_QWORD *)(a3 + 144) + 1248LL),
        (_DWORD)a2,
        6,
        11,
        (__int64)&WPP_69eacb1a8bbe3be053508f71c5081f63_Traceguids,
        *(_DWORD *)(*(_QWORD *)(a3 + 144) + 324LL),
        a3);
    }
    return 0LL;
  }
  if ( *(_DWORD *)(*(_QWORD *)(a3 + 144) + 4LL) == 1 )
  {
    PciLogDeviceBeginDStateTransition(a3, v7);
    v10 = -1073741823;
    switch ( v7 )
    {
      case 1u:
        if ( *(_QWORD *)(a3 + 1400) )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
          {
            LOBYTE(v9) = 2;
            WPP_RECORDER_SF_q(
              *(_QWORD *)(*(_QWORD *)(a3 + 144) + 1248LL),
              v9,
              6,
              13,
              (__int64)&WPP_69eacb1a8bbe3be053508f71c5081f63_Traceguids,
              a3);
          }
          return (unsigned int)-1073741631;
        }
        else
        {
          v10 = 259;
          *(_BYTE *)(*(_QWORD *)(a1 + 184) + 3LL) |= 1u;
          v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 1704));
          v13 = *(_QWORD *)(a3 + 144);
          v14 = v12;
          *(_QWORD *)(a3 + 1400) = a1;
          v15 = PciBus_PowerReference(v13, 1LL);
          if ( !v15 )
          {
            PciLogDevicePendDStateTransition(a3);
            _InterlockedOr64((volatile signed __int64 *)(a3 + 1712), 0x2000000uLL);
          }
          KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 1704), v14);
          if ( v15 )
            PciDevice_RetireD0Irp(a3);
        }
        return v10;
      case 2u:
      case 3u:
        PciBus_PowerReference(*(_QWORD *)(a3 + 144), 2LL);
        break;
      case 4u:
        break;
      default:
        return v10;
    }
    v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 1696));
    if ( (*(_DWORD *)(a3 + 1712) & 0x10000000) != 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(a3 + 1712), 0xFFFFFFFFEFFFFFFFuLL);
      PciBus_PowerDereference(*(_QWORD *)(a3 + 144), 7LL);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 1696), v11);
    v10 = PciPowerDownDevice(a3, v7, v8, a1);
    PciBus_PowerDereference(*(_QWORD *)(a3 + 144), 1LL);
    return v10;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
  {
    WPP_RECORDER_SF_qL(*(_QWORD *)(*(_QWORD *)(a3 + 144) + 1248LL), (_DWORD)a2, a3, a4);
  }
  return 3221225486LL;
}
