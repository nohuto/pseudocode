/*
 * XREFs of PciCfgCaptureVcCapabilitySize @ 0x140076040
 * Callers:
 *     ExpressSaveExtendedPortCapabilityPointers @ 0x14007FB24 (ExpressSaveExtendedPortCapabilityPointers.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     WPP_RECORDER_SF_DD @ 0x1400188E4 (WPP_RECORDER_SF_DD_ea_1400188E4.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 */

__int64 __fastcall PciCfgCaptureVcCapabilitySize(__int64 a1, unsigned __int16 a2)
{
  __int64 v3; // rax
  __int64 result; // rax
  int v5; // r15d
  unsigned __int16 v6; // r9
  unsigned int v7; // ebx
  unsigned int v8; // esi
  int v9; // r14d
  int v10; // edx
  __int64 v11; // rax
  unsigned int v12; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v13; // [rsp+44h] [rbp-1Ch] BYREF
  __int64 v14; // [rsp+48h] [rbp-18h] BYREF
  int v15; // [rsp+50h] [rbp-10h]

  v12 = 0;
  v13 = 0;
  v14 = 0LL;
  v15 = 0;
  if ( !a2 )
    return 0LL;
  v3 = *(_QWORD *)(a1 + 216);
  if ( v3 )
  {
    result = *(unsigned __int16 *)(v3 + 330);
    if ( (_WORD)result )
      return result;
  }
  v5 = a2;
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v12, a2 + 4, 4u);
  if ( v12 == -1 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      || BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      return 0LL;
    }
    v6 = 10;
LABEL_8:
    WPP_RECORDER_SF_DD(
      *(_QWORD *)(*(_QWORD *)(a1 + 144) + 1248LL),
      3u,
      7u,
      v6,
      (__int64)&WPP_da9e90dc853d3aec57d9c1e0f02fa78b_Traceguids,
      *(_DWORD *)(a1 + 36) & 0x1F,
      (*(_DWORD *)(a1 + 36) >> 5) & 7);
    return 0LL;
  }
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v13, v5 + 8, 4u);
  if ( v13 == -1 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      || BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      return 0LL;
    }
    v6 = 11;
    goto LABEL_8;
  }
  v7 = 12 * (v12 & 7) + 28;
  if ( HIBYTE(v13) && 16 * (HIBYTE(v13) + 1) > v7 )
    v7 = 16 * (HIBYTE(v13) + 1);
  v8 = 0;
  v9 = 0;
  do
  {
    PciReadDeviceConfig(a1, (unsigned __int8 *)&v14, v9 + v5 + 16, 0xCu);
    if ( (_DWORD)v14 == -1 || !BYTE3(v14) )
      goto LABEL_34;
    if ( (_BYTE)v14 )
    {
      switch ( (unsigned __int8)v14 )
      {
        case 1u:
          v10 = 32;
          goto LABEL_32;
        case 2u:
          v10 = 64;
          goto LABEL_32;
        case 3u:
        case 4u:
          v10 = 128;
          goto LABEL_32;
        case 5u:
          v10 = 256;
          goto LABEL_32;
      }
    }
    v10 = 0;
LABEL_32:
    if ( ((unsigned int)(v10 << ((v12 >> 10) & 3)) >> 3) + 16 * BYTE3(v14) > v7 )
      v7 = ((unsigned int)(v10 << ((v12 >> 10) & 3)) >> 3) + 16 * BYTE3(v14);
LABEL_34:
    ++v8;
    v9 += 12;
  }
  while ( v8 <= (v12 & 7) );
  v11 = *(_QWORD *)(a1 + 216);
  if ( v11 )
    *(_WORD *)(v11 + 330) = v7;
  return (unsigned __int16)v7;
}
