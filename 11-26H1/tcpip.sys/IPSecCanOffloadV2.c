/*
 * XREFs of IPSecCanOffloadV2
 * Callers:
 *     IPSecAttemptOffload
 * Callees:
 *     IPSecInterfaceSupportsAuthAlgoV2
 *     IPSecInterfaceSupportsNullEspV2
 *     IPSecIsAhSa
 *     IPSecIsEspSa
 *     IPSecIsSaUDPESP
 *     IPSecMapEncryptionAlgoToOffloadIdsV2
 *     IPSecTraceSa
 *     WPP_SF_s
 */

char __fastcall IPSecCanOffloadV2(__int64 a1, __int64 a2, _DWORD *a3, _BYTE *a4)
{
  bool v4; // zf
  const char *v8; // r9
  __int64 v9; // rcx
  __int64 v10; // r10
  __int64 v11; // r10
  __int64 v12; // r10
  unsigned int v13; // ebp
  unsigned int v14; // r11d
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // r8
  int v18; // eax
  __int64 v19; // r8
  __int64 v20; // r9

  v4 = *(_DWORD *)(a1 + 120) == 6;
  *a4 = 0;
  if ( v4 && !*(_BYTE *)(a2 + 92) )
  {
    v8 = "IPv6 not implemented";
    goto LABEL_39;
  }
  if ( (unsigned int)IPSecIsAhSa(a1) && !*(_BYTE *)(v10 + 95) )
  {
    v8 = "AH-not supported";
    goto LABEL_39;
  }
  if ( (unsigned int)IPSecIsEspSa(v9) && !*(_BYTE *)(v11 + 96) )
  {
    v8 = "ESP-not supported";
    goto LABEL_39;
  }
  if ( (unsigned int)IPSecIsSaUDPESP(a1) && (*(_DWORD *)(v12 + 104) & 1) == 0 )
  {
    v8 = "Multiple encapsulations not supported";
    goto LABEL_39;
  }
  if ( (*(_DWORD *)(a1 + 504) & 0x100) != 0 )
  {
    if ( !*(_BYTE *)(v12 + 99) )
    {
      v8 = "Tunnel mode not supported";
      goto LABEL_39;
    }
  }
  else if ( !*(_BYTE *)(v12 + 98) )
  {
    v8 = "Transport mode not supported";
LABEL_39:
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 4u
      && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0 )
    {
      WPP_SF_s(WPP_GLOBAL_Control->Logger, 0xEu, (__int64)&WPP_6cc05ff22557393ec4db2387c483c6c0_Traceguids, v8);
    }
    IPSecTraceSa(a1, a2);
    return 0;
  }
  v13 = *(_DWORD *)(a1 + 184);
  v14 = 0;
  *a3 = 176;
  while ( v14 < v13 )
  {
    v15 = *(_QWORD *)(a1 + 192);
    a2 = 2LL * v14;
    switch ( *(_DWORD *)(v15 + 16LL * v14) )
    {
      case 1:
        goto LABEL_29;
      case 2:
        if ( !(unsigned __int8)IPSecInterfaceSupportsNullEspV2(v12) )
        {
          v8 = "ESP auth. only (null) not supported";
          goto LABEL_39;
        }
LABEL_29:
        v16 = *(_QWORD *)(v15 + 8 * a2 + 8);
        goto LABEL_30;
      case 3:
        v17 = *(_QWORD *)(v15 + 16LL * v14 + 8);
        v16 = 0LL;
        break;
      default:
        v16 = *(_QWORD *)(v15 + 16LL * v14 + 8);
        v17 = v16 + 48;
        break;
    }
    if ( v17 )
    {
      v18 = IPSecMapEncryptionAlgoToOffloadIdsV2(*(_BYTE *)(v17 + 1));
      if ( (v18 & *(_DWORD *)(v12 + 112)) == 0 )
      {
        v8 = "Cipher not supported";
        goto LABEL_39;
      }
      *a3 += *(unsigned __int16 *)(v19 + 8);
    }
LABEL_30:
    if ( v16 )
    {
      if ( !IPSecInterfaceSupportsAuthAlgoV2(v12, *(_BYTE *)(v16 + 1)) )
      {
        v8 = "Authentication hash not supported";
        goto LABEL_39;
      }
      *a3 += *(unsigned __int16 *)(v20 + 8);
    }
    ++v14;
  }
  if ( *(_DWORD *)(v12 + 116) <= *(_DWORD *)(v12 + 84) )
  {
    *a4 = 1;
    v8 = "Exceeded number of offloadable SA's";
    goto LABEL_39;
  }
  return 1;
}
