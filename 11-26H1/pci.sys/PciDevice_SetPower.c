/*
 * XREFs of PciDevice_SetPower
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     PciBus_PowerDereference
 *     PciBus_PowerReference
 *     PciDevice_RetireD0Irp
 *     PciKsrSaveDeviceData
 *     PciLogDeviceBeginDStateTransition
 *     PciLogDevicePendDStateTransition
 *     PciPowerDownDevice
 *     WPP_RECORDER_SF_Dq
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

__int64 __fastcall PciDevice_SetPower(__int64 a1, _DWORD *a2, __int64 a3, __int64 a4)
{
  int v4; // eax
  int v7; // edi
  int v8; // r15d
  unsigned int v9; // esi
  KIRQL v10; // r14
  KIRQL v11; // al
  __int64 v12; // rcx
  KIRQL v13; // r15
  char v14; // r14
  __int64 v15; // rdx
  __int64 v16; // r8
  int v18; // ecx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  int v22; // [rsp+20h] [rbp-A9h]
  int v23; // [rsp+40h] [rbp-89h] BYREF
  int v24; // [rsp+44h] [rbp-85h] BYREF
  int v25; // [rsp+48h] [rbp-81h] BYREF
  int v26; // [rsp+4Ch] [rbp-7Dh] BYREF
  int v27; // [rsp+50h] [rbp-79h] BYREF
  int v28; // [rsp+54h] [rbp-75h] BYREF
  _EVENT_DATA_DESCRIPTOR v29; // [rsp+60h] [rbp-69h] BYREF
  int *v30; // [rsp+80h] [rbp-49h]
  __int64 v31; // [rsp+88h] [rbp-41h]
  int *v32; // [rsp+90h] [rbp-39h]
  __int64 v33; // [rsp+98h] [rbp-31h]
  int *v34; // [rsp+A0h] [rbp-29h]
  __int64 v35; // [rsp+A8h] [rbp-21h]
  int *v36; // [rsp+B0h] [rbp-19h]
  __int64 v37; // [rsp+B8h] [rbp-11h]
  int *v38; // [rsp+C0h] [rbp-9h]
  __int64 v39; // [rsp+C8h] [rbp-1h]
  int *v40; // [rsp+D0h] [rbp+7h]
  __int64 v41; // [rsp+D8h] [rbp+Fh]

  v4 = a2[4];
  if ( !v4 )
  {
    v18 = a2[6];
    if ( v18 == 1 )
    {
      if ( (*(_DWORD *)(a3 + 1728) & 0x70) != 0 && (unsigned int)dword_1400592B8 > 5 && tlgKeywordOn() )
      {
        v23 = v19;
        v30 = &v23;
        v24 = *(unsigned __int16 *)(v20 + 40);
        v32 = &v24;
        v25 = *(unsigned __int16 *)(v20 + 42);
        v34 = &v25;
        v26 = *(unsigned __int8 *)(v20 + 44);
        v36 = &v26;
        v27 = *(unsigned __int16 *)(v20 + 48);
        v38 = &v27;
        v28 = *(unsigned __int16 *)(v20 + 50);
        v40 = &v28;
        v31 = 4LL;
        v33 = 4LL;
        v35 = 4LL;
        v37 = 4LL;
        v39 = 4LL;
        v41 = 4LL;
        tlgWriteTransfer_EtwWriteTransfer(v19, (unsigned __int8 *)dword_14004F496, v20, v21, 8u, &v29);
      }
    }
    else if ( v18 == 5 )
    {
      *(_DWORD *)(a3 + 1728) = 0;
    }
    else if ( (a2[2] & 0x400000) != 0 && v18 == 6 )
    {
      PciKsrSaveDeviceData(a3);
    }
    return 0LL;
  }
  if ( v4 != 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      WPP_RECORDER_SF_Dq(
        *(PVOID *)(*(_QWORD *)(a3 + 144) + 1248LL),
        2u,
        6u,
        0xAu,
        (LPGUID)&WPP_69eacb1a8bbe3be053508f71c5081f63_Traceguids,
        *(_DWORD *)(*(_QWORD *)(a3 + 144) + 324LL),
        a3);
    }
    return 3221225659LL;
  }
  v7 = a2[6];
  v8 = a2[8];
  if ( (unsigned int)(v7 - 1) > 3 )
  {
    return 3221225485LL;
  }
  if ( v7 == *(_DWORD *)(a3 + 1368) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      WPP_RECORDER_SF_Dq(
        *(PVOID *)(*(_QWORD *)(a3 + 144) + 1248LL),
        2u,
        6u,
        0xBu,
        (LPGUID)&WPP_69eacb1a8bbe3be053508f71c5081f63_Traceguids,
        *(_DWORD *)(*(_QWORD *)(a3 + 144) + 324LL),
        a3);
    }
    return 0LL;
  }
  if ( *(_DWORD *)(*(_QWORD *)(a3 + 144) + 4LL) == 1 )
  {
    PciLogDeviceBeginDStateTransition(a3, v7);
    v9 = -1073741823;
    switch ( v7 )
    {
      case 1:
        if ( *(_QWORD *)(a3 + 1400) )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
          {
            WPP_RECORDER_SF_q(
              *(PVOID *)(*(_QWORD *)(a3 + 144) + 1248LL),
              2u,
              6u,
              0xDu,
              (LPGUID)&WPP_69eacb1a8bbe3be053508f71c5081f63_Traceguids,
              a3);
          }
          return (unsigned int)-1073741631;
        }
        else
        {
          v9 = 259;
          *(_BYTE *)(*(_QWORD *)(a1 + 184) + 3LL) |= 1u;
          v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 1704));
          v12 = *(_QWORD *)(a3 + 144);
          v13 = v11;
          *(_QWORD *)(a3 + 1400) = a1;
          v14 = PciBus_PowerReference(v12, 1);
          if ( !v14 )
          {
            PciLogDevicePendDStateTransition(a3);
            _InterlockedOr64((volatile signed __int64 *)(a3 + 1712), 0x2000000uLL);
          }
          KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 1704), v13);
          if ( v14 )
          {
            PciDevice_RetireD0Irp(a3, v15, v16);
          }
        }
        return v9;
      case 2:
      case 3:
        PciBus_PowerReference(*(_QWORD *)(a3 + 144), 2);
        break;
      case 4:
        break;
      default:
        return v9;
    }
    v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 1696));
    if ( (*(_DWORD *)(a3 + 1712) & 0x10000000) != 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(a3 + 1712), 0xFFFFFFFFEFFFFFFFuLL);
      PciBus_PowerDereference(*(_QWORD *)(a3 + 144), 7);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 1696), v10);
    v9 = PciPowerDownDevice(a3, v7, v8, a1);
    PciBus_PowerDereference(*(_QWORD *)(a3 + 144), 1);
    return v9;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    WPP_RECORDER_SF_qL(*(PVOID *)(*(_QWORD *)(a3 + 144) + 1248LL), (__int64)a2, a3, a4, v22);
  }
  return 3221225486LL;
}
