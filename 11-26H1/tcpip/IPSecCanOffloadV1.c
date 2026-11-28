/*
 * XREFs of IPSecCanOffloadV1 @ 0x140274394
 * Callers:
 *     IPSecAttemptOffload @ 0x1402711D4 (IPSecAttemptOffload.c)
 * Callees:
 *     WPP_SF_s @ 0x140186F50 (WPP_SF_s_ea_140186F50.c)
 *     IPSecInterfaceSupportsAuthAlgoV1 @ 0x1401A1264 (IPSecInterfaceSupportsAuthAlgoV1.c)
 *     IPSecInterfaceSupportsConfAlgoV1 @ 0x1401A128C (IPSecInterfaceSupportsConfAlgoV1.c)
 *     IPSecInterfaceSupportsNullEspV1 @ 0x1401A12B4 (IPSecInterfaceSupportsNullEspV1.c)
 *     IPSecTraceSa @ 0x1402683F8 (IPSecTraceSa.c)
 *     IPSecIsAhSa @ 0x14026A640 (IPSecIsAhSa.c)
 *     IPSecIsEspSa @ 0x14026A674 (IPSecIsEspSa.c)
 *     IPSecIsSaUDPESP @ 0x140277618 (IPSecIsSaUDPESP.c)
 */

char __fastcall IPSecCanOffloadV1(__int64 a1, __int64 a2, int *a3)
{
  const char *v5; // r9
  int v6; // edi
  int IsAhSa; // eax
  __int64 v8; // rcx
  __int64 v9; // r9
  __int64 v10; // r9
  int v11; // r11d
  _DWORD *v12; // r10
  __int64 v13; // r9
  __int64 v14; // r9
  __int64 v15; // r9
  int v16; // eax
  unsigned int v17; // r11d
  unsigned int v18; // edi
  __int64 v19; // r10
  __int64 v20; // rdx
  char *v21; // r8
  char *v22; // r10
  __int64 v23; // r10
  __int64 v24; // r8

  if ( *(_DWORD *)(a1 + 120) == 6 )
  {
    v5 = "IPv6 not implemented in V1";
    goto LABEL_52;
  }
  v6 = *(_DWORD *)(a1 + 504);
  IsAhSa = IPSecIsAhSa(a1);
  if ( (v6 & 0x100) != 0 )
  {
    if ( IsAhSa && (*(_DWORD *)(v9 + 108) & 0xC0) == 0 )
    {
      v5 = "AH-Tunnel mode not supported";
      goto LABEL_52;
    }
    if ( (unsigned int)IPSecIsEspSa(a1) && (*(_DWORD *)(v10 + 112) & 0xC00) == 0 )
    {
      v5 = "ESP-Tunnel mode not supported";
      goto LABEL_52;
    }
    v12 = (_DWORD *)(v10 + 108);
  }
  else
  {
    if ( IsAhSa && (*(_DWORD *)(v9 + 108) & 0x30) == 0 )
    {
      v5 = "AH-Transport mode not supported";
      goto LABEL_52;
    }
    if ( (unsigned int)IPSecIsEspSa(v8) && (*(_DWORD *)(v10 + 112) & 0x300) == 0 )
    {
      v5 = "ESP-Transport mode not supported";
      goto LABEL_52;
    }
  }
  if ( (v6 & 2) != 0 )
  {
    if ( v11 && (*v12 & 0xC00) == 0 || (unsigned int)IPSecIsEspSa(a1) && (*(_DWORD *)(v14 + 112) & 0xC000) == 0 )
    {
      v5 = "Inbound offload disabled";
      goto LABEL_52;
    }
  }
  else if ( v11 && (*(_DWORD *)(v10 + 108) & 0x300) == 0
         || (unsigned int)IPSecIsEspSa(a1) && (*(_DWORD *)(v13 + 112) & 0x3000) == 0 )
  {
    v5 = "Outgoing offload not supported";
    goto LABEL_52;
  }
  if ( !(unsigned int)IPSecIsSaUDPESP(a1) )
  {
    v16 = 184;
    goto LABEL_33;
  }
  if ( *(_DWORD *)(v15 + 88) )
  {
    v16 = 200;
LABEL_33:
    *a3 = v16;
    v17 = 0;
    v18 = *(_DWORD *)(a1 + 184);
    while ( 1 )
    {
      if ( v17 >= v18 )
        return 1;
      v19 = *(_QWORD *)(a1 + 192);
      v20 = 2LL * v17;
      if ( *(_DWORD *)(v19 + 16LL * v17) == 1 )
        goto LABEL_44;
      if ( *(_DWORD *)(v19 + 16LL * v17) == 2 )
        break;
      if ( *(_DWORD *)(v19 + 16LL * v17) == 3 )
      {
        v22 = *(char **)(v19 + 16LL * v17 + 8);
        v21 = 0LL;
      }
      else
      {
        v21 = *(char **)(v19 + 16LL * v17 + 8);
        v22 = v21 + 48;
      }
      if ( v22 )
      {
        if ( !IPSecInterfaceSupportsConfAlgoV1(v15, *v22) )
        {
          v5 = "Cipher not supported";
          goto LABEL_52;
        }
        *a3 += *(unsigned __int16 *)(v23 + 8);
      }
LABEL_45:
      if ( v21 )
      {
        if ( !IPSecInterfaceSupportsAuthAlgoV1(v15, *v21) )
        {
          v5 = "Authentication hash not supported";
          goto LABEL_52;
        }
        *a3 += *(unsigned __int16 *)(v24 + 8);
      }
      ++v17;
    }
    if ( !IPSecInterfaceSupportsNullEspV1(v15) )
    {
      v5 = "ESP auth. only (null) not supported";
      goto LABEL_52;
    }
LABEL_44:
    v21 = *(char **)(v19 + 8 * v20 + 8);
    goto LABEL_45;
  }
  v5 = "Multiple encapsulations not supported";
LABEL_52:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
  {
    WPP_SF_s(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xDu, (__int64)&WPP_b74d26c9c7b5361fc4044c229953cace_Traceguids, v5);
  }
  IPSecTraceSa(a1);
  return 0;
}
