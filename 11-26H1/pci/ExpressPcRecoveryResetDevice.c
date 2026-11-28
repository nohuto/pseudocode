/*
 * XREFs of ExpressPcRecoveryResetDevice @ 0x140085A0C
 * Callers:
 *     PciWheaRecoverErrorSource @ 0x14003D700 (PciWheaRecoverErrorSource.c)
 *     ExpressRootPortRecoveryReset @ 0x140085F38 (ExpressRootPortRecoveryReset.c)
 * Callees:
 *     PciEtwLogWrite @ 0x1400088A0 (PciEtwLogWrite.c)
 *     PciEtwLogWriteEx @ 0x14001C000 (PciEtwLogWriteEx.c)
 *     WPP_RECORDER_SF_DDD @ 0x14001FC1C (WPP_RECORDER_SF_DDD_ea_14001FC1C.c)
 *     WPP_RECORDER_SF_DDDi @ 0x14002C0B4 (WPP_RECORDER_SF_DDDi.c)
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 *     memset @ 0x14003E580 (memset.c)
 *     PciSendPnpIrp @ 0x14009B0D4 (PciSendPnpIrp.c)
 */

__int64 __fastcall ExpressPcRecoveryResetDevice(__int64 a1)
{
  __int64 v2; // rcx
  int v3; // ebx
  __int64 v4; // rbx
  unsigned __int64 v5; // rax
  const wchar_t *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 Args; // [rsp+28h] [rbp-89h]
  __int64 v11; // [rsp+30h] [rbp-81h]
  __int64 v12; // [rsp+38h] [rbp-79h]
  __int64 v13; // [rsp+40h] [rbp-71h]
  _QWORD v14[10]; // [rsp+58h] [rbp-59h] BYREF
  _QWORD v15[10]; // [rsp+A8h] [rbp-9h] BYREF
  __int64 v16; // [rsp+118h] [rbp+67h] BYREF

  memset(v14, 0, 0x48uLL);
  v16 = 0LL;
  PciEtwLogWriteEx(
    0,
    2u,
    (int *)a1,
    (const wchar_t *)L"DPC recovery: begin device recovery, device stack will be %s across recovery",
    L"rebuilt (surprise-remove and reenumerate)");
  memset(v15, 0, sizeof(v15));
  v2 = *(_QWORD *)(a1 + 128);
  v14[1] = &GUID_DEVICE_RESET_INTERFACE_STANDARD;
  LOWORD(v14[0]) = 2075;
  v14[3] = v15;
  LODWORD(v14[2]) = 196688;
  v14[4] = 0LL;
  v3 = PciSendPnpIrp(v2, v14);
  if ( v3 < 0 )
    goto LABEL_25;
  if ( !v15[8] )
  {
    v3 = -1073741822;
    goto LABEL_25;
  }
  if ( (unsigned __int64)(*(_DWORD *)(a1 + 2296) & 0x1FE0) - 1 > 0x9E )
  {
    PciEtwLogWrite(
      0,
      2,
      (int *)a1,
      (unsigned __int64)L"DPC recovery: device will use function level reset for recovery",
      64);
    v4 = 1LL;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      WPP_RECORDER_SF_DDDi(
        *(_QWORD *)(*(_QWORD *)(a1 + 144) + 1248LL),
        4u,
        2u,
        0xAu,
        (__int64)&WPP_281d039800e630d77cc62264acf48092_Traceguids,
        *(_DWORD *)(*(_QWORD *)(a1 + 144) + 324LL),
        *(_DWORD *)(a1 + 36) & 0x1F,
        (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5,
        (unsigned __int8)((unsigned __int64)*(unsigned int *)(a1 + 2296) >> 5));
    }
    v4 = 0LL;
    v5 = (unsigned __int64)*(unsigned int *)(a1 + 2296) >> 5;
    switch ( (unsigned __int8)v5 )
    {
      case 1u:
        v4 = 16LL;
        v6 = L"no-op";
        break;
      case 2u:
        v4 = 4LL;
        v6 = L"secondary bus reset";
        break;
      case 3u:
        v4 = 8LL;
        v6 = L"power controller reset";
        break;
      case 4u:
        v4 = 2LL;
        v6 = (const wchar_t *)L"platform level device reset";
        break;
      default:
        goto LABEL_18;
    }
    PciEtwLogWriteEx(
      0,
      2u,
      (int *)a1,
      (const wchar_t *)L"DPC recovery: device driver overrides reset action to %ws",
      v6);
  }
LABEL_18:
  v7 = *(_QWORD *)(a1 + 2296) & 0x1FE000LL;
  if ( (unsigned __int64)(v7 - 1) <= 0x3FFE && v7 == 0x2000 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      v8 = *(_QWORD *)(a1 + 144);
      LODWORD(v13) = (*(_DWORD *)(a1 + 36) >> 5) & 7;
      LODWORD(v12) = *(_DWORD *)(a1 + 36) & 0x1F;
      LODWORD(v11) = *(_DWORD *)(v8 + 324);
      WPP_RECORDER_SF_DDD(
        *(_QWORD *)(v8 + 1248),
        4u,
        2u,
        0xBu,
        (__int64)&WPP_281d039800e630d77cc62264acf48092_Traceguids,
        v11,
        v12,
        v13);
    }
    v16 |= 1uLL;
    PciEtwLogWriteEx(
      0,
      2u,
      (int *)a1,
      (const wchar_t *)L"DPC recovery: device driver overrides clean up action to %ws",
      L"preserve device stack (query-stop and restart)");
  }
  v3 = ((__int64 (__fastcall *)(_QWORD, GUID *, __int64, __int64 *, _QWORD))v15[8])(
         v15[1],
         &GUID_BUS_TYPE_PCI,
         v4,
         &v16,
         0LL);
LABEL_25:
  if ( v15[3] )
    ((void (__fastcall *)(_QWORD))v15[3])(v15[1]);
  LODWORD(Args) = v3;
  PciEtwLogWriteEx(0, 2u, (int *)a1, (const wchar_t *)L"DPC recovery: finish device recovery, status=0x%x", Args);
  return (unsigned int)v3;
}
