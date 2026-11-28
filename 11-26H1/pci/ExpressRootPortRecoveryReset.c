/*
 * XREFs of ExpressRootPortRecoveryReset @ 0x140085F38
 * Callers:
 *     PciWheaRecoverErrorSource @ 0x14003D700 (PciWheaRecoverErrorSource.c)
 * Callees:
 *     PciReadSlotIdData @ 0x140006520 (PciReadSlotIdData.c)
 *     PciEtwLogWrite @ 0x1400088A0 (PciEtwLogWrite.c)
 *     PciIsSameDevice @ 0x14000E14C (PciIsSameDevice.c)
 *     PciNextBusInSegment @ 0x14000ED6C (PciNextBusInSegment.c)
 *     PciEtwLogWriteEx @ 0x14001C000 (PciEtwLogWriteEx.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 *     ExpressPcRecoveryResetDevice @ 0x140085A0C (ExpressPcRecoveryResetDevice.c)
 */

char __fastcall ExpressRootPortRecoveryReset(__int64 BusInSegment, int a2, char *a3)
{
  char v4; // bl
  char *v5; // rdi
  __int64 v7; // rbx
  __int64 v8; // rcx
  int v9; // esi
  __int64 Args; // [rsp+20h] [rbp-39h]
  char v11; // [rsp+30h] [rbp-29h] BYREF
  _DWORD v12[7]; // [rsp+38h] [rbp-21h] BYREF
  __int64 v13; // [rsp+54h] [rbp-5h]
  __int128 v14; // [rsp+5Ch] [rbp+3h]
  __int64 v15; // [rsp+70h] [rbp+17h] BYREF
  int v16; // [rsp+78h] [rbp+1Fh]
  __int16 v17; // [rsp+7Ch] [rbp+23h]

  v12[0] = 1733060695;
  v12[1] = 1;
  v4 = 0;
  v15 = 0LL;
  v16 = 0;
  v5 = &v11;
  v17 = 0;
  v12[2] = 52;
  if ( a3 )
    v5 = a3;
  v12[3] = 2;
  v12[5] = -2147483572;
  v14 = 0LL;
  v12[4] = 541672272;
  v5[1] = 1;
  v12[6] = 2;
  v13 = 20LL;
  while ( 1 )
  {
    if ( !BusInSegment )
    {
      LODWORD(v14) = a2;
      HIDWORD(v13) = 1;
      v5[2] = 6;
      PciEtwLogWriteEx(2, 2u, 0LL, (const wchar_t *)L"DPC recovery failed: bus 0x%x not found", a2);
      goto LABEL_8;
    }
    if ( *(_DWORD *)(BusInSegment + 324) == a2 )
      break;
    BusInSegment = PciNextBusInSegment((_QWORD *)BusInSegment);
  }
  if ( *(_QWORD *)(BusInSegment + 152) )
  {
    LODWORD(v14) = a2;
    HIDWORD(v13) = 2;
    v5[2] = 5;
    PciEtwLogWrite(
      2,
      2,
      (int *)BusInSegment,
      (unsigned __int64)L"DPC recovery failed: recovery under a complex device tree is not supported",
      75);
  }
  else
  {
    v7 = *(_QWORD *)(BusInSegment + 184);
    if ( v7 )
    {
      do
      {
        if ( (int)PciReadSlotIdData(*(_QWORD *)(v7 + 144), *(unsigned int *)(v7 + 36), 0, (__int64)&v15) >= 0
          && PciIsSameDevice(v7, (__int64)&v15) )
        {
          v9 = ExpressPcRecoveryResetDevice(v8);
          if ( v9 < 0 )
          {
            HIDWORD(v13) = 4;
            LODWORD(v14) = *(_DWORD *)(v7 + 32);
            DWORD1(v14) = *(_DWORD *)(v7 + 36) & 0x1F;
            DWORD2(v14) = (*(_DWORD *)(v7 + 36) >> 5) & 7;
            WORD6(v14) = *(_WORD *)(v7 + 42);
            HIWORD(v14) = *(_WORD *)(v7 + 40);
            WheaLogInternalEvent(v12);
            HIDWORD(v13) = 0;
            LODWORD(Args) = v9;
            PciEtwLogWriteEx(1, 2u, (int *)v7, (const wchar_t *)L"DPC recovery skipped: failed recovery: 0x%x", Args);
          }
        }
        else
        {
          HIDWORD(v13) = 3;
          LODWORD(v14) = *(_DWORD *)(v7 + 32);
          DWORD1(v14) = *(_DWORD *)(v7 + 36) & 0x1F;
          DWORD2(v14) = (*(_DWORD *)(v7 + 36) >> 5) & 7;
          WORD6(v14) = *(_WORD *)(v7 + 42);
          HIWORD(v14) = *(_WORD *)(v7 + 40);
          WheaLogInternalEvent(v12);
          HIDWORD(v13) = 0;
          PciEtwLogWrite(
            1,
            2,
            (int *)v7,
            (unsigned __int64)L"DPC recovery skipped: device does not exist after DPC",
            54);
        }
        v7 = *(_QWORD *)(v7 + 152);
      }
      while ( v7 );
    }
    else
    {
      HIDWORD(v13) = 5;
      LODWORD(v14) = a2;
    }
    v4 = 1;
    v5[2] = 1;
  }
LABEL_8:
  if ( HIDWORD(v13) )
    WheaLogInternalEvent(v12);
  return v4;
}
