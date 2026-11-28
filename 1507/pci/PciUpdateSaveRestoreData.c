/*
 * XREFs of PciUpdateSaveRestoreData @ 0x1C00102F8
 * Callers:
 *     PciDevice_Remove @ 0x1C00104A0 (PciDevice_Remove.c)
 *     PciPowerDownDevice @ 0x1C0011240 (PciPowerDownDevice.c)
 *     PciDevice_Stop @ 0x1C0048620 (PciDevice_Stop.c)
 * Callees:
 *     PciGetSaveRestoreData @ 0x1C0002420 (PciGetSaveRestoreData.c)
 *     PciIsSameDevice @ 0x1C0003960 (PciIsSameDevice.c)
 *     PciReadSlotIdData @ 0x1C0003AF0 (PciReadSlotIdData.c)
 *     _TlgWrite @ 0x1C0004C60 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0005BA4 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C0007E70 (__security_check_cookie.c)
 */

char __fastcall PciUpdateSaveRestoreData(__int64 a1, __int64 a2)
{
  __int16 v4; // ax
  int SlotIdData; // eax
  ULONGLONG v6; // rdx
  const struct _TlgProvider_t *v7; // rcx
  const struct _TlgProvider_t *v8; // rcx
  const GUID *v9; // r8
  const GUID *v10; // r9
  int SignalState; // [rsp+30h] [rbp-39h] BYREF
  volatile int Lock; // [rsp+34h] [rbp-35h] BYREF
  __int64 v14; // [rsp+38h] [rbp-31h] BYREF
  __int16 v15; // [rsp+40h] [rbp-29h]
  _BYTE v16[24]; // [rsp+48h] [rbp-21h] BYREF
  EVENT_DATA_DESCRIPTOR pData; // [rsp+60h] [rbp-9h] BYREF
  int *p_SignalState; // [rsp+80h] [rbp+17h]
  int v19; // [rsp+88h] [rbp+1Fh]
  int v20; // [rsp+8Ch] [rbp+23h]
  volatile int *p_Lock; // [rsp+90h] [rbp+27h]
  int v22; // [rsp+98h] [rbp+2Fh]
  int v23; // [rsp+9Ch] [rbp+33h]

  PciGetSaveRestoreData(a1, (__int64)&v14);
  if ( (unsigned __int8)(*(_BYTE *)(a1 + 44) - 1) <= 1u && (*(_DWORD *)(a1 + 1440) & 0x1000400) != 0 )
  {
    v4 = *(_WORD *)(a1 + 1014) & 4;
    if ( v4 )
      HIWORD(v14) |= v4;
  }
  SlotIdData = PciReadSlotIdData(*(_QWORD *)(a1 + 80), *(_DWORD *)(a1 + 28), (__int64)v16);
  if ( SlotIdData >= 0 && (LOBYTE(SlotIdData) = PciIsSameDevice(a1, (__int64)v16), (_BYTE)SlotIdData) )
  {
    LOWORD(SlotIdData) = v15;
    *(_QWORD *)a2 = v14;
    *(_WORD *)(a2 + 8) = SlotIdData;
    _InterlockedIncrement(&WPP_MAIN_CB.DeviceLock.Header.LockNV);
  }
  else
  {
    _InterlockedIncrement(&WPP_MAIN_CB.DeviceLock.Header.SignalState);
    if ( (unsigned int)dword_1C00220D0 > 5 )
    {
      LOBYTE(SlotIdData) = TlgKeywordOn(v7, v6);
      if ( (_BYTE)SlotIdData )
      {
        SignalState = WPP_MAIN_CB.DeviceLock.Header.SignalState;
        v20 = 0;
        v23 = 0;
        Lock = WPP_MAIN_CB.DeviceLock.Header.Lock;
        p_SignalState = &SignalState;
        p_Lock = &Lock;
        v19 = 4;
        v22 = 4;
        LOBYTE(SlotIdData) = TlgWrite(v8, &unk_1C001B012, v9, v10, 4u, &pData);
      }
    }
  }
  return SlotIdData;
}
