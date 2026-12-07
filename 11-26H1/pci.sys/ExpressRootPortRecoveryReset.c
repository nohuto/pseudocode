/*
 * XREFs of ExpressRootPortRecoveryReset
 * Callers:
 *     PciWheaRecoverErrorSource
 * Callees:
 *     __security_check_cookie
 *     ExpressPcRecoveryResetDevice
 *     PciEtwLogWrite
 *     PciEtwLogWriteEx
 *     PciIsSameDevice
 *     PciNextBusInSegment
 *     PciReadSlotIdData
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
  _BYTE Entry[36]; // [rsp+38h] [rbp-21h] BYREF
  __int128 v13; // [rsp+5Ch] [rbp+3h]
  __int64 v14; // [rsp+70h] [rbp+17h] BYREF
  int v15; // [rsp+78h] [rbp+1Fh]
  __int16 v16; // [rsp+7Ch] [rbp+23h]

  *(_DWORD *)Entry = 1733060695;
  *(_DWORD *)&Entry[4] = 1;
  v4 = 0;
  v14 = 0LL;
  v15 = 0;
  v5 = &v11;
  v16 = 0;
  *(_DWORD *)&Entry[8] = 52;
  if ( a3 )
  {
    v5 = a3;
  }
  *(_DWORD *)&Entry[12] = 2;
  *(_WORD *)&Entry[22] = 0x8000;
  v13 = 0LL;
  strcpy(&Entry[16], "PCI L");
  v5[1] = 1;
  *(_DWORD *)&Entry[24] = 2;
  *(_QWORD *)&Entry[28] = 20LL;
  while ( 1 )
  {
    if ( !BusInSegment )
    {
      LODWORD(v13) = a2;
      *(_DWORD *)&Entry[32] = 1;
      v5[2] = 6;
      PciEtwLogWriteEx(2, 2, 0LL, (const wchar_t *)L"DPC recovery failed: bus 0x%x not found", a2);
      goto LABEL_8;
    }
    if ( *(_DWORD *)(BusInSegment + 324) == a2 )
    {
      break;
    }
    BusInSegment = PciNextBusInSegment((_QWORD *)BusInSegment);
  }
  if ( *(_QWORD *)(BusInSegment + 152) )
  {
    LODWORD(v13) = a2;
    *(_DWORD *)&Entry[32] = 2;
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
        if ( (int)PciReadSlotIdData(*(_QWORD *)(v7 + 144), *(_DWORD *)(v7 + 36), 0, (unsigned __int8 *)&v14) >= 0
          && PciIsSameDevice(v7, (__int64)&v14) )
        {
          v9 = ExpressPcRecoveryResetDevice(v8);
          if ( v9 < 0 )
          {
            *(_DWORD *)&Entry[32] = 4;
            LODWORD(v13) = *(_DWORD *)(v7 + 32);
            DWORD1(v13) = *(_DWORD *)(v7 + 36) & 0x1F;
            DWORD2(v13) = (*(_DWORD *)(v7 + 36) >> 5) & 7;
            WORD6(v13) = *(_WORD *)(v7 + 42);
            HIWORD(v13) = *(_WORD *)(v7 + 40);
            WheaLogInternalEvent((PWHEA_EVENT_LOG_ENTRY)Entry);
            *(_DWORD *)&Entry[32] = 0;
            LODWORD(Args) = v9;
            PciEtwLogWriteEx(1, 2, (int *)v7, (const wchar_t *)L"DPC recovery skipped: failed recovery: 0x%x", Args);
          }
        }
        else
        {
          *(_DWORD *)&Entry[32] = 3;
          LODWORD(v13) = *(_DWORD *)(v7 + 32);
          DWORD1(v13) = *(_DWORD *)(v7 + 36) & 0x1F;
          DWORD2(v13) = (*(_DWORD *)(v7 + 36) >> 5) & 7;
          WORD6(v13) = *(_WORD *)(v7 + 42);
          HIWORD(v13) = *(_WORD *)(v7 + 40);
          WheaLogInternalEvent((PWHEA_EVENT_LOG_ENTRY)Entry);
          *(_DWORD *)&Entry[32] = 0;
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
      *(_DWORD *)&Entry[32] = 5;
      LODWORD(v13) = a2;
    }
    v4 = 1;
    v5[2] = 1;
  }
LABEL_8:
  if ( *(_DWORD *)&Entry[32] )
  {
    WheaLogInternalEvent((PWHEA_EVENT_LOG_ENTRY)Entry);
  }
  return v4;
}
