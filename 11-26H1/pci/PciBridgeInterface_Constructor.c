/*
 * XREFs of PciBridgeInterface_Constructor @ 0x140071910
 * Callers:
 *     <none>
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     PciFpbVectorSpaceGranularityEncodingToNumericAlignment @ 0x14001B88C (PciFpbVectorSpaceGranularityEncodingToNumericAlignment.c)
 *     PciGetDriverProxyWrappedEndpoint @ 0x14001DB08 (PciGetDriverProxyWrappedEndpoint.c)
 *     PciSubtractiveDecodeBridge @ 0x14001F0DC (PciSubtractiveDecodeBridge.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 *     memset @ 0x14003E580 (memset.c)
 *     PciDeviceResourcesToBridgeResources @ 0x14006F9DC (PciDeviceResourcesToBridgeResources.c)
 *     PciGetSavedSlotInformation @ 0x140099000 (PciGetSavedSlotInformation.c)
 *     PciIsDeviceFeatureEnabled @ 0x14009944C (PciIsDeviceFeatureEnabled.c)
 *     PciFindResourceHintBySlot @ 0x1400A5A58 (PciFindResourceHintBySlot.c)
 *     PciDeviceRequirementsToBridgeRequirements @ 0x1400A8A34 (PciDeviceRequirementsToBridgeRequirements.c)
 */

__int64 __fastcall PciBridgeInterface_Constructor(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4, char *a5)
{
  __int64 result; // rax
  char v8; // al
  __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rax
  __int64 v17; // rdx
  _DWORD *v18; // rax
  unsigned __int64 v19; // r8
  __int64 v20; // rax
  __int64 v21; // rax
  char *v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rax
  __int128 v25; // xmm0
  _DWORD *v26; // rax
  int v27; // r9d
  int i; // r9d
  unsigned int v29; // edx
  int v30; // ecx
  unsigned int v31; // edx
  unsigned __int64 v32; // rax
  int v33; // r9d
  unsigned __int64 *v34; // r10
  unsigned __int64 *v35; // r11
  char v36; // al
  __int64 v37; // rax
  _DWORD *v38; // rdx
  int v39; // eax
  __int16 v40; // ax
  __int64 v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // rax
  unsigned __int64 v45; // rdx
  int v46; // [rsp+30h] [rbp-158h] BYREF
  unsigned __int8 v47[12]; // [rsp+34h] [rbp-154h] BYREF
  _DWORD v48[72]; // [rsp+40h] [rbp-148h] BYREF

  v46 = 0;
  memset(v48, 0, sizeof(v48));
  *(_DWORD *)v47 = 0;
  if ( a4 < 0x620u )
    return 3221225473LL;
  v8 = *(_BYTE *)(a1 + 52);
  if ( v8 != 1 && v8 != 2 )
    return 3221225485LL;
  memset(a5, 0, 0x620uLL);
  *(_DWORD *)a5 = 132640;
  *((_QWORD *)a5 + 1) = a1;
  PciGetDriverProxyWrappedEndpoint((_QWORD *)a5 + 2, (__int64)PciRefDereferenceNoop);
  PciGetDriverProxyWrappedEndpoint((_QWORD *)a5 + 3, v9);
  a5[312] = *(_BYTE *)(a1 + 58);
  a5[313] = *(_BYTE *)(a1 + 64);
  v10 = *((_QWORD *)a5 + 55) & 0xFFFFFFFFFFFFFFF7uLL | (4 * (*(_DWORD *)(a1 + 1712) & 2LL));
  *((_QWORD *)a5 + 55) = v10;
  v11 = v10 & 0xFFFFFFFFFFFFFFEFuLL | (*(_DWORD *)(a1 + 1712) >> 10) & 0x10;
  *((_QWORD *)a5 + 55) = v11;
  v12 = v11 & 0xFFFFFFFFFFFFFFDFuLL | (*(_DWORD *)(a1 + 1712) >> 10) & 0x20;
  *((_QWORD *)a5 + 55) = v12;
  v13 = v12 & 0xFFFFFFFFFFFFFFBFuLL | (*(_DWORD *)(a1 + 1712) >> 10) & 0x40;
  *((_QWORD *)a5 + 55) = v13;
  if ( _bittest64((const signed __int64 *)(a1 + 1744), 0x32u) )
  {
    v13 |= 0x800000uLL;
    *((_QWORD *)a5 + 55) = v13;
  }
  if ( (*(_BYTE *)(a1 + 1744) & 0x20) != 0 )
  {
    v13 |= 0x100uLL;
    *((_QWORD *)a5 + 55) = v13;
  }
  if ( _bittest64((const signed __int64 *)(a1 + 1744), 0x2Au) )
  {
    v13 |= 0x2000uLL;
    *((_QWORD *)a5 + 55) = v13;
  }
  v14 = (unsigned __int64)(*(_DWORD *)(a1 + 1740) & 0xFFFFFFFE) << 6;
  v15 = v14 ^ (v14 ^ v13) & 0xFFFFFFFFFFFFFF7FuLL;
  *((_QWORD *)a5 + 55) = v15;
  *((_DWORD *)a5 + 104) = *(_DWORD *)(a1 + 1688);
  *((_DWORD *)a5 + 359) = *(_DWORD *)(a1 + 1732);
  v16 = v15 & 0xFFFFFFFFFBFFFFFFuLL;
  v17 = v15 | 0x4000000;
  if ( (*(_DWORD *)(a1 + 1712) & 0x1000000) == 0 )
    v17 = v16;
  *((_QWORD *)a5 + 55) = v17;
  if ( (*(_DWORD *)(a1 + 1712) & 0x4000004) != 0 )
  {
    v17 |= 0x2000000uLL;
    *((_QWORD *)a5 + 55) = v17;
  }
  v18 = *(_DWORD **)(a1 + 216);
  if ( v18 )
  {
    *((_DWORD *)a5 + 103) = *v18;
    if ( (*(_DWORD *)(a1 + 1744) & 0x100000) != 0 )
    {
      v17 |= 0x200uLL;
      *((_QWORD *)a5 + 55) = v17;
    }
    v19 = ((unsigned __int64)*(unsigned int *)(*(_QWORD *)(a1 + 216) + 96LL) << 10) ^ (v17 ^ ((unsigned __int64)*(unsigned int *)(*(_QWORD *)(a1 + 216) + 96LL) << 10)) & 0xFFFFFFFFFFFFFBFFuLL;
    *((_QWORD *)a5 + 55) = v19;
    if ( (*(_DWORD *)(a1 + 1744) & 0x8000000) != 0 )
    {
      v19 |= 0x800uLL;
      *((_QWORD *)a5 + 55) = v19;
    }
    if ( (*(_DWORD *)(a1 + 1744) & 0x10000000) != 0 )
    {
      v19 |= 0x1000uLL;
      *((_QWORD *)a5 + 55) = v19;
    }
    *((_WORD *)a5 + 157) = *(_WORD *)(*(_QWORD *)(a1 + 216) + 112LL);
    *((_WORD *)a5 + 158) = *(_WORD *)(*(_QWORD *)(a1 + 216) + 114LL);
    *((_WORD *)a5 + 159) = *(_WORD *)(*(_QWORD *)(a1 + 216) + 268LL);
    *((_WORD *)a5 + 162) = *(_WORD *)(*(_QWORD *)(a1 + 216) + 292LL);
    *((_WORD *)a5 + 166) = *(_WORD *)(*(_QWORD *)(a1 + 216) + 2656LL);
    *((_WORD *)a5 + 196) = *(_WORD *)(*(_QWORD *)(a1 + 216) + 100LL);
    v20 = *(_QWORD *)(a1 + 216);
    *((_QWORD *)a5 + 42) = *(_QWORD *)(v20 + 2660);
    *((_DWORD *)a5 + 86) = *(_DWORD *)(v20 + 2668);
    *((_DWORD *)a5 + 88) = *(_DWORD *)(*(_QWORD *)(a1 + 216) + 2676LL);
    *((_DWORD *)a5 + 87) = *(_DWORD *)(*(_QWORD *)(a1 + 216) + 2672LL);
    *((_QWORD *)a5 + 45) = *(_QWORD *)(*(_QWORD *)(a1 + 216) + 2680LL);
    *((_DWORD *)a5 + 92) = *(_DWORD *)(*(_QWORD *)(a1 + 216) + 2688LL);
    *((_QWORD *)a5 + 50) = *(_QWORD *)(*(_QWORD *)(a1 + 216) + 104LL);
    *((_WORD *)a5 + 163) = *(_WORD *)(*(_QWORD *)(a1 + 216) + 270LL);
    *((_DWORD *)a5 + 82) = *(_DWORD *)(a1 + 2204);
    *((_WORD *)a5 + 188) = *(_WORD *)(*(_QWORD *)(a1 + 216) + 2628LL);
    v21 = *(_QWORD *)(a1 + 216);
    *(_QWORD *)(a5 + 380) = *(_QWORD *)(v21 + 2632);
    *((_DWORD *)a5 + 97) = *(_DWORD *)(v21 + 2640);
    if ( _bittest64((const signed __int64 *)(a1 + 1744), 0x30u) )
      *((_QWORD *)a5 + 55) = v19 | 0x400000;
    v22 = a5 + 448;
    v23 = *(_QWORD *)(a1 + 216) + 1550LL;
    v24 = 7LL;
    do
    {
      v25 = *(_OWORD *)v23;
      v23 += 128LL;
      *(_OWORD *)v22 = v25;
      v22 += 128;
      *((_OWORD *)v22 - 7) = *(_OWORD *)(v23 - 112);
      *((_OWORD *)v22 - 6) = *(_OWORD *)(v23 - 96);
      *((_OWORD *)v22 - 5) = *(_OWORD *)(v23 - 80);
      *((_OWORD *)v22 - 4) = *(_OWORD *)(v23 - 64);
      *((_OWORD *)v22 - 3) = *(_OWORD *)(v23 - 48);
      *((_OWORD *)v22 - 2) = *(_OWORD *)(v23 - 32);
      *((_OWORD *)v22 - 1) = *(_OWORD *)(v23 - 16);
      --v24;
    }
    while ( v24 );
    *(_OWORD *)v22 = *(_OWORD *)v23;
    *((_OWORD *)v22 + 1) = *(_OWORD *)(v23 + 16);
    *((_OWORD *)v22 + 2) = *(_OWORD *)(v23 + 32);
    *((_OWORD *)v22 + 3) = *(_OWORD *)(v23 + 48);
    *((_QWORD *)v22 + 8) = *(_QWORD *)(v23 + 64);
    *((_DWORD *)v22 + 18) = *(_DWORD *)(v23 + 72);
    if ( (*(_BYTE *)(*(_QWORD *)(a1 + 216) + 40LL) & 0xFu) >= 2 )
    {
      PciGetDriverProxyWrappedEndpoint((_QWORD *)a5 + 180, (__int64)PciBridgeInterface_GetPowerParameters);
      PciGetDriverProxyWrappedEndpoint((_QWORD *)a5 + 181, (__int64)PciBridgeInterface_AriForwardingEnable);
      PciGetDriverProxyWrappedEndpoint((_QWORD *)a5 + 182, (__int64)PciBridgeInterface_ObffControl);
      PciGetDriverProxyWrappedEndpoint((_QWORD *)a5 + 186, (__int64)PciBridgeInterface_SetLtrEnable);
    }
    PciGetDriverProxyWrappedEndpoint((_QWORD *)a5 + 187, (__int64)PciBridgeInterface_SetExternalFacingPort);
    if ( _bittest64((const signed __int64 *)(a1 + 1712), 0x28u) )
      a5[322] = 1;
    PciGetDriverProxyWrappedEndpoint((_QWORD *)a5 + 188, (__int64)&PciBridgeQueryFpgaControlInterface);
    PciGetDriverProxyWrappedEndpoint((_QWORD *)a5 + 189, (__int64)PciBridgeInterface_ControlErrorReporting);
    PciGetDriverProxyWrappedEndpoint((_QWORD *)a5 + 190, (__int64)PciBridgeInterface_ControlAer);
    PciGetDriverProxyWrappedEndpoint((_QWORD *)a5 + 191, (__int64)PciBridgeQueryNpemControlInterface);
    if ( _bittest64((const signed __int64 *)(a1 + 1712), 0x39u) )
      *((_QWORD *)a5 + 55) |= 0x20000000uLL;
  }
  else
  {
    v26 = *(_DWORD **)(a1 + 208);
    if ( v26 )
    {
      *((_DWORD *)a5 + 103) = *v26;
      if ( _bittest64((const signed __int64 *)(a1 + 1712), 0x28u) )
        a5[322] = 1;
      PciGetDriverProxyWrappedEndpoint((_QWORD *)a5 + 187, (__int64)PciBridgeInterface_SetExternalFacingPort);
      PciGetDriverProxyWrappedEndpoint((_QWORD *)a5 + 191, (__int64)PciBridgeQueryNpemControlInterface);
    }
  }
  PciGetDriverProxyWrappedEndpoint((_QWORD *)a5 + 183, (__int64)PciBridgeInterface_GetDelayTime);
  PciGetDriverProxyWrappedEndpoint((_QWORD *)a5 + 184, (__int64)PciBridgeInterface_Delay);
  PciGetDriverProxyWrappedEndpoint((_QWORD *)a5 + 185, (__int64)PciBridgeInterface_Stall);
  PciGetDriverProxyWrappedEndpoint((_QWORD *)a5 + 192, (__int64)PciBridgeQueryDeviceCustomSettings);
  PciGetDriverProxyWrappedEndpoint((_QWORD *)a5 + 193, (__int64)PciBridgeLogDStateTransition);
  PciGetDriverProxyWrappedEndpoint((_QWORD *)a5 + 194, (__int64)PciBridgeRestoreAriForwarding);
  PciGetDriverProxyWrappedEndpoint((_QWORD *)a5 + 195, (__int64)PciBridgeSaveRestoreConfigSpace);
  if ( (*(_BYTE *)(a1 + 1712) & 2) != 0 )
  {
    a5[408] = *(_BYTE *)(a1 + 1360);
    a5[409] = *(_BYTE *)(a1 + 1361);
  }
  *((_DWORD *)a5 + 358) = *(_DWORD *)(a1 + 2284);
  result = PciGetSavedSlotInformation(*(_QWORD *)(a1 + 144), *(_DWORD *)(a1 + 36), (int)L"BiosConfig", v27, v48);
  if ( (int)result >= 0 )
  {
    if ( (unsigned int)PciIsDeviceFeatureEnabled(a1, L"EnableAllBridgeInterrupts") == 2 )
      *((_QWORD *)a5 + 55) |= 0x8000uLL;
    if ( (unsigned int)PciIsDeviceFeatureEnabled(a1, L"HotplugSupportOptOut") == 2 )
      *((_QWORD *)a5 + 55) |= 0x400000000uLL;
    result = PciDeviceRequirementsToBridgeRequirements(a1, a1 + 760, a5 + 152);
    if ( (int)result >= 0 )
    {
      if ( (*(_DWORD *)(a1 + 1996) & 1) != 0 )
      {
        for ( i = 2; i <= 3; i = v33 + 1 )
        {
          v29 = *(_DWORD *)(a1 + 2004);
          if ( i == 3 )
          {
            v30 = 3;
            v31 = HIBYTE(v29);
          }
          else
          {
            v30 = i;
            v31 = HIWORD(v29);
          }
          v32 = PciFpbVectorSpaceGranularityEncodingToNumericAlignment(v30, v31 & 0xF, 0LL);
          if ( *v34 < v32 )
          {
            *v34 = v32;
            *v35 = (*v35 + v32 - 1) & ~(v32 - 1);
          }
        }
      }
      v36 = v48[71];
      if ( (v48[71] & 1) != 0 )
        a5[216] = 1;
      if ( (v36 & 2) != 0 )
        a5[152] = 1;
      if ( (v36 & 4) != 0 )
        a5[184] = 1;
      if ( !_bittest64((const signed __int64 *)(a1 + 1712), 0x28u)
        || *(_BYTE *)(a1 + 52) == 1 && (v37 = *(_QWORD *)(a1 + 144)) != 0 && !*(_QWORD *)(v37 + 176) )
      {
        v38 = &v48[6];
      }
      else
      {
        v38 = (_DWORD *)(a1 + 240);
      }
      result = PciDeviceResourcesToBridgeResources(a1, (__int64)v38, (__int64)(a5 + 32));
      if ( (int)result >= 0 )
      {
        if ( PciSubtractiveDecodeBridge(a1) )
        {
          *((_QWORD *)a5 + 55) |= 1uLL;
          if ( (*(_QWORD *)(a1 + 1744) & 0x800LL) != 0 && (*(_BYTE *)(a1 + 1712) & 4) != 0 )
          {
            if ( (*(_BYTE *)(a1 + 1352) & 1) != 0 )
              a5[216] = 1;
            if ( (*(_BYTE *)(a1 + 1352) & 2) != 0 )
            {
              a5[152] = 1;
              a5[184] = 1;
            }
          }
        }
        v39 = *(unsigned __int8 *)(a1 + 64);
        if ( (_BYTE)v39 )
        {
          PciReadDeviceConfig(a1, (unsigned __int8 *)&v46, v39 + 36, 4u);
          v40 = v46;
          v41 = *((_QWORD *)a5 + 55);
          if ( (v46 & 0x200000) != 0 )
          {
            v41 |= 0x20000uLL;
            *((_QWORD *)a5 + 55) = v41;
          }
          if ( (v40 & 0x40) != 0 )
          {
            v41 |= 0x40000uLL;
            *((_QWORD *)a5 + 55) = v41;
          }
          if ( (v40 & 0x80u) != 0 )
          {
            v41 |= 0x80000uLL;
            *((_QWORD *)a5 + 55) = v41;
          }
          if ( (v40 & 0x100) != 0 )
          {
            v41 |= 0x100000uLL;
            *((_QWORD *)a5 + 55) = v41;
          }
          if ( (v40 & 0x200) != 0 )
            *((_QWORD *)a5 + 55) = v41 | 0x200000;
          PciReadDeviceConfig(a1, v47, *(unsigned __int8 *)(a1 + 64) + 20, 4u);
          *((_WORD *)a5 + 205) = *(_DWORD *)v47 >> 19;
        }
        if ( *(_BYTE *)(a1 + 65) && (*(_DWORD *)(a1 + 1996) & 1) != 0 )
          *((_QWORD *)a5 + 54) = a1 + 1944;
        v42 = *(_QWORD *)(*(_QWORD *)(a1 + 144) + 1336LL);
        if ( v42 )
          *((_QWORD *)a5 + 53) = PciFindResourceHintBySlot(v42, *(unsigned int *)(a1 + 36));
        v43 = *((_QWORD *)a5 + 55);
        if ( (*(_BYTE *)(a1 + 1358) & 4) != 0 )
        {
          v43 |= 2uLL;
          *((_QWORD *)a5 + 55) = v43;
        }
        if ( (*(_BYTE *)(a1 + 1358) & 0x18) == 8 )
        {
          v43 |= 4uLL;
          *((_QWORD *)a5 + 55) = v43;
        }
        if ( (*(_BYTE *)(a1 + 1358) & 8) != 0 )
        {
          v43 |= 0x1000000uLL;
          *((_QWORD *)a5 + 55) = v43;
        }
        if ( _bittest64((const signed __int64 *)(a1 + 1744), 0x2Bu) )
        {
          v43 |= 0x4000uLL;
          *((_QWORD *)a5 + 55) = v43;
        }
        if ( _bittest64((const signed __int64 *)(a1 + 1744), 0x39u) )
        {
          v43 |= 0x8000000uLL;
          *((_QWORD *)a5 + 55) = v43;
        }
        if ( _bittest64((const signed __int64 *)(a1 + 1744), 0x3Au) )
        {
          v43 |= 0x10000000uLL;
          *((_QWORD *)a5 + 55) = v43;
        }
        if ( _bittest64((const signed __int64 *)(a1 + 1744), 0x3Bu) )
        {
          v43 |= 0x40000000uLL;
          *((_QWORD *)a5 + 55) = v43;
        }
        if ( _bittest64((const signed __int64 *)(a1 + 1744), 0x3Du) )
        {
          v43 |= 0x80000000uLL;
          *((_QWORD *)a5 + 55) = v43;
        }
        if ( _bittest64((const signed __int64 *)(a1 + 1744), 0x3Eu) )
        {
          if ( *(_BYTE *)(a1 + 52) == 1 )
          {
            v44 = *(_QWORD *)(a1 + 144);
            if ( v44 )
            {
              if ( !*(_QWORD *)(v44 + 176) )
              {
                v43 |= 0x200000000uLL;
                *((_QWORD *)a5 + 55) = v43;
              }
            }
          }
        }
        v45 = (*(_QWORD *)(a1 + 1712) >> 17) & 0x7FFFFFFF0000LL ^ ((*(_QWORD *)(a1 + 1712) >> 17) & 0x7FFFFFFF0000LL ^ v43) & 0xFFFFFFFFFFFEFFFFuLL;
        *((_QWORD *)a5 + 178) = a1 + 2232;
        *((_QWORD *)a5 + 55) = v45;
        *((_DWORD *)a5 + 93) = *(_DWORD *)(a1 + 2280);
        *((_QWORD *)a5 + 55) = (*(_QWORD *)(a1 + 1712) >> 26) & 0x3F00000000LL ^ (v45 ^ (*(_QWORD *)(a1 + 1712) >> 26) & 0x3F00000000LL) & 0xFFFFFFFEFFFFFFFFuLL;
        return 0LL;
      }
    }
  }
  return result;
}
