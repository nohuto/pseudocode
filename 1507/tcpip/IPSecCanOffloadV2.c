/*
 * XREFs of IPSecCanOffloadV2 @ 0x1C020B064
 * Callers:
 *     IPSecAttemptOffload @ 0x1C0207384 (IPSecAttemptOffload.c)
 * Callees:
 *     WPP_SF_s @ 0x1C01550A4 (WPP_SF_s_ea_1C01550A4.c)
 *     IPSecInterfaceSupportsAuthAlgoV2 @ 0x1C0175288 (IPSecInterfaceSupportsAuthAlgoV2.c)
 *     IPSecInterfaceSupportsNullEspV2 @ 0x1C01752A4 (IPSecInterfaceSupportsNullEspV2.c)
 *     IPSecIsAhSa @ 0x1C01FE630 (IPSecIsAhSa.c)
 *     IPSecIsEspSa @ 0x1C01FE690 (IPSecIsEspSa.c)
 *     IPSecIsSaUDPESP @ 0x1C01FE6F4 (IPSecIsSaUDPESP.c)
 *     IPSecTraceSa @ 0x1C01FEF20 (IPSecTraceSa.c)
 *     IPSecMapEncryptionAlgoToOffloadIdsV2 @ 0x1C020B564 (IPSecMapEncryptionAlgoToOffloadIdsV2.c)
 */

char __fastcall IPSecCanOffloadV2(__int64 a1, __int64 a2, _DWORD *a3, _BYTE *a4)
{
  bool v4; // zf
  const char *v8; // r9
  __int64 v9; // rcx
  __int64 v10; // r10
  __int64 v11; // rcx
  __int64 v12; // r10
  __int64 v13; // rcx
  __int64 v14; // r10
  unsigned int v15; // ebp
  unsigned int v16; // edi
  __int64 v17; // r11
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // r9
  __int64 v21; // rcx
  int v22; // eax
  __int64 v23; // r8
  __int64 v24; // r9

  v4 = *(_DWORD *)(a1 + 120) == 6;
  *a4 = 0;
  if ( v4 && !*(_BYTE *)(a2 + 76) )
  {
    v8 = "IPv6 not implemented";
    goto LABEL_37;
  }
  if ( (unsigned int)IPSecIsAhSa(a1) && !*(_BYTE *)(v10 + 79) )
  {
    v8 = "AH-not supported";
    goto LABEL_37;
  }
  if ( (unsigned int)IPSecIsEspSa(v9) && !*(_BYTE *)(v12 + 80) )
  {
    v8 = "ESP-not supported";
    goto LABEL_37;
  }
  if ( (unsigned int)IPSecIsSaUDPESP(v11) && (*(_DWORD *)(v14 + 88) & 1) == 0 )
  {
    v8 = "Multiple encapsulations not supported";
    goto LABEL_37;
  }
  if ( (*(_DWORD *)(v13 + 464) & 0x100) != 0 )
  {
    if ( !*(_BYTE *)(v14 + 83) )
    {
      v8 = "Tunnel mode not supported";
      goto LABEL_37;
    }
  }
  else if ( !*(_BYTE *)(v14 + 82) )
  {
    v8 = "Transport mode not supported";
    goto LABEL_37;
  }
  v15 = *(_DWORD *)(v13 + 184);
  v16 = 0;
  *a3 = 176;
  if ( v15 )
  {
    v17 = *(_QWORD *)(v13 + 192);
    do
    {
      v18 = 0LL;
      v19 = 2LL * v16;
      v20 = 0LL;
      v21 = (unsigned int)(*(_DWORD *)(v17 + 16LL * v16) - 1);
      if ( *(_DWORD *)(v17 + 16LL * v16) == 1 )
      {
        v20 = *(_QWORD *)(v17 + 16LL * v16 + 8);
      }
      else
      {
        v21 = (unsigned int)(*(_DWORD *)(v17 + 16LL * v16) - 2);
        if ( *(_DWORD *)(v17 + 16LL * v16) == 2 )
        {
          if ( !(unsigned __int8)IPSecInterfaceSupportsNullEspV2(v14) )
          {
            v8 = "ESP auth. only (null) not supported";
            goto LABEL_37;
          }
          v20 = *(_QWORD *)(v17 + 8 * v19 + 8);
          goto LABEL_31;
        }
        if ( *(_DWORD *)(v17 + 16LL * v16) == 3 )
        {
          v18 = *(_QWORD *)(v17 + 16LL * v16 + 8);
        }
        else
        {
          v20 = *(_QWORD *)(v17 + 16LL * v16 + 8);
          v18 = v20 + 48;
        }
      }
      if ( v18 )
      {
        LOBYTE(v21) = *(_BYTE *)(v18 + 1);
        v22 = IPSecMapEncryptionAlgoToOffloadIdsV2(v21);
        if ( (v22 & *(_DWORD *)(v14 + 96)) == 0 )
        {
          v8 = "Cipher not supported";
          goto LABEL_37;
        }
        *a3 += *(unsigned __int16 *)(v23 + 8);
      }
LABEL_31:
      if ( v20 )
      {
        LOBYTE(v19) = *(_BYTE *)(v20 + 1);
        if ( !IPSecInterfaceSupportsAuthAlgoV2(v14, v19) )
        {
          v8 = "Authentication hash not supported";
          goto LABEL_37;
        }
        *a3 += *(unsigned __int16 *)(v24 + 8);
      }
      ++v16;
    }
    while ( v16 < v15 );
  }
  if ( *(_DWORD *)(v14 + 100) > *(_DWORD *)(v14 + 68) )
    return 1;
  *a4 = 1;
  v8 = "Exceeded number of offloadable SA's";
LABEL_37:
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
  {
    WPP_SF_s(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xEu, (__int64)&WPP_81940eb899932e18a65e4810bca4139d_Traceguids, v8);
  }
  IPSecTraceSa(a1);
  return 0;
}
