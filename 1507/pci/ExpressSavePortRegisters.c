/*
 * XREFs of ExpressSavePortRegisters @ 0x1C0013624
 * Callers:
 *     PciPowerDownDevice @ 0x1C0011240 (PciPowerDownDevice.c)
 *     PciDevice_Stop @ 0x1C0048620 (PciDevice_Stop.c)
 *     PciAttemptDeviceReset @ 0x1C0048AD8 (PciAttemptDeviceReset.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0003360 (PciReadDeviceConfig.c)
 *     PciIsSameDevice @ 0x1C0003960 (PciIsSameDevice.c)
 *     PciReadSlotIdData @ 0x1C0003AF0 (PciReadSlotIdData.c)
 *     _TlgWrite @ 0x1C0004C60 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0005BA4 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C0007E70 (__security_check_cookie.c)
 *     __chkstk_0 @ 0x1C0007F94 (__chkstk_0.c)
 *     memmove @ 0x1C00080C0 (memmove.c)
 *     ExpressSaveLtrCapability @ 0x1C00175D0 (ExpressSaveLtrCapability.c)
 *     ExpressSaveTphRequesterCapability @ 0x1C0017D50 (ExpressSaveTphRequesterCapability.c)
 */

__int64 __fastcall ExpressSavePortRegisters(__int64 a1)
{
  __int64 v1; // rdi
  _WORD *v3; // rsi
  unsigned int v4; // eax
  int v5; // r13d
  unsigned __int8 v6; // al
  unsigned __int16 v7; // ax
  int v8; // r12d
  unsigned __int16 v9; // dx
  unsigned __int64 v10; // rcx
  __int64 v11; // rax
  unsigned __int64 v12; // rax
  void *v13; // rsp
  void *v14; // rsp
  ULONGLONG v15; // rdx
  const struct _TlgProvider_t *v16; // rcx
  __int64 v17; // r8
  const GUID *v18; // r8
  const GUID *v19; // r9
  _WORD v21[2]; // [rsp+30h] [rbp+0h] BYREF
  __int16 v22; // [rsp+34h] [rbp+4h] BYREF
  _WORD v23[2]; // [rsp+38h] [rbp+8h] BYREF
  void *SystemArgument2; // [rsp+3Ch] [rbp+Ch] BYREF
  _QWORD v25[2]; // [rsp+48h] [rbp+18h] BYREF
  __int64 v26; // [rsp+58h] [rbp+28h] BYREF
  _BYTE v27[16]; // [rsp+60h] [rbp+30h] BYREF
  EVENT_DATA_DESCRIPTOR pData; // [rsp+70h] [rbp+40h] BYREF
  char *v29; // [rsp+90h] [rbp+60h]
  __int64 v30; // [rsp+98h] [rbp+68h]
  void **p_SystemArgument2; // [rsp+A0h] [rbp+70h]
  __int64 v32; // [rsp+A8h] [rbp+78h]

  v1 = *(_QWORD *)(a1 + 8);
  v3 = 0LL;
  PciReadDeviceConfig(v1, v23, *(unsigned __int8 *)(v1 + 56) + 8, 2u);
  v4 = *(_DWORD *)a1;
  v5 = 163;
  v22 = 0;
  if ( v4 <= 7 && _bittest(&v5, v4) )
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), &v22, *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 56LL) + 16, 2u);
  v6 = *(_BYTE *)(a1 + 40) & 0xF;
  v21[0] = 0;
  if ( v6 >= 2u )
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), v21, *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 56LL) + 40, 2u);
  v25[1] = 0LL;
  v26 = 0LL;
  v7 = *(_WORD *)(a1 + 1570);
  if ( v7 )
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), &v26, v7 + 8, 8u);
  v8 = 1699;
  v25[0] = 0LL;
  if ( *(_DWORD *)a1 <= 0xAu && _bittest(&v8, *(_DWORD *)a1) && *(_WORD *)(a1 + 1556) )
    ExpressSaveLtrCapability(a1, v25, 0LL);
  v9 = *(_WORD *)(a1 + 224);
  if ( v9 )
  {
    v10 = *(unsigned int *)(a1 + 1628);
    v11 = v10 + 15;
    if ( v10 + 15 < v10 )
      v11 = 0xFFFFFFFFFFFFFF0LL;
    v12 = v11 & 0xFFFFFFFFFFFFFFF0uLL;
    v13 = alloca(v12);
    v14 = alloca(v12);
    v3 = v21;
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), v21, v9 + 12, v10);
  }
  if ( (int)PciReadSlotIdData(*(_QWORD *)(v1 + 80), *(_DWORD *)(v1 + 28), (__int64)v27) >= 0
    && PciIsSameDevice(v1, (__int64)v27) )
  {
    *(_WORD *)(a1 + 42) = v23[0];
    if ( *(_DWORD *)a1 <= 7u && _bittest(&v5, *(_DWORD *)a1) )
      *(_WORD *)(*(_QWORD *)(a1 + 72) + 8LL) = v22;
    if ( (*(_BYTE *)(a1 + 40) & 0xFu) >= 2 )
      *(_WORD *)(a1 + 44) = v21[0];
    if ( *(_WORD *)(a1 + 1524) )
      ExpressSaveTphRequesterCapability(a1);
    if ( *(_WORD *)(a1 + 1570) )
    {
      *(_QWORD *)(a1 + 1584) = v26;
      *(_BYTE *)(a1 + 1572) = 1;
    }
    if ( *(_DWORD *)a1 <= 0xAu && _bittest(&v8, *(_DWORD *)a1) && *(_WORD *)(a1 + 1556) )
    {
      LOBYTE(v17) = 1;
      ExpressSaveLtrCapability(a1, v25, v17);
    }
    if ( *(_WORD *)(a1 + 224) )
      memmove(*(void **)(a1 + 1632), v3, *(unsigned int *)(a1 + 1628));
    _InterlockedIncrement((volatile signed __int32 *)&WPP_MAIN_CB.Dpc.SystemArgument2);
  }
  else
  {
    _InterlockedIncrement((_DWORD *)&WPP_MAIN_CB.Dpc.SystemArgument2 + 1);
    if ( (unsigned int)dword_1C00220D0 > 5 && TlgKeywordOn(v16, v15) )
    {
      SystemArgument2 = WPP_MAIN_CB.Dpc.SystemArgument2;
      v29 = (char *)&SystemArgument2 + 4;
      p_SystemArgument2 = &SystemArgument2;
      v30 = 4LL;
      v32 = 4LL;
      TlgWrite((TraceLoggingHProvider)4, &unk_1C001B07E, v18, v19, 4u, &pData);
    }
  }
  return 0LL;
}
