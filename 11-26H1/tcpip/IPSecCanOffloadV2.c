/*
 * XREFs of IPSecCanOffloadV2 @ 0x140274670
 * Callers:
 *     IPSecAttemptOffload @ 0x1402711D4 (IPSecAttemptOffload.c)
 * Callees:
 *     WPP_SF_s @ 0x140186F50 (WPP_SF_s_ea_140186F50.c)
 *     IPSecInterfaceSupportsAuthAlgoV2 @ 0x1401A14A4 (IPSecInterfaceSupportsAuthAlgoV2.c)
 *     IPSecInterfaceSupportsNullEspV2 @ 0x1401A14C8 (IPSecInterfaceSupportsNullEspV2.c)
 *     IPSecTraceSa @ 0x1402683F8 (IPSecTraceSa.c)
 *     IPSecIsAhSa @ 0x14026A640 (IPSecIsAhSa.c)
 *     IPSecIsEspSa @ 0x14026A674 (IPSecIsEspSa.c)
 *     IPSecMapEncryptionAlgoToOffloadIdsV2 @ 0x140274928 (IPSecMapEncryptionAlgoToOffloadIdsV2.c)
 *     IPSecIsSaUDPESP @ 0x140277618 (IPSecIsSaUDPESP.c)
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
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r9
  __int64 v19; // r8
  int v20; // eax
  __int64 v21; // r8
  __int64 v22; // r9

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
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
    {
      WPP_SF_s(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xEu, (__int64)&WPP_6cc05ff22557393ec4db2387c483c6c0_Traceguids, v8);
    }
    IPSecTraceSa(a1);
    return 0;
  }
  v13 = *(_DWORD *)(a1 + 184);
  v14 = 0;
  *a3 = 176;
  while ( v14 < v13 )
  {
    v15 = *(_QWORD *)(a1 + 192);
    v16 = 2LL * v14;
    if ( *(_DWORD *)(v15 + 16LL * v14) == 1 )
      goto LABEL_29;
    v17 = (unsigned int)(*(_DWORD *)(v15 + 16LL * v14) - 2);
    if ( *(_DWORD *)(v15 + 16LL * v14) == 2 )
    {
      if ( !(unsigned __int8)IPSecInterfaceSupportsNullEspV2(v12) )
      {
        v8 = "ESP auth. only (null) not supported";
        goto LABEL_39;
      }
LABEL_29:
      v18 = *(_QWORD *)(v15 + 8 * v16 + 8);
      goto LABEL_30;
    }
    if ( *(_DWORD *)(v15 + 16LL * v14) == 3 )
    {
      v19 = *(_QWORD *)(v15 + 16LL * v14 + 8);
      v18 = 0LL;
    }
    else
    {
      v18 = *(_QWORD *)(v15 + 16LL * v14 + 8);
      v19 = v18 + 48;
    }
    if ( v19 )
    {
      LOBYTE(v17) = *(_BYTE *)(v19 + 1);
      v20 = IPSecMapEncryptionAlgoToOffloadIdsV2(v17);
      if ( (v20 & *(_DWORD *)(v12 + 112)) == 0 )
      {
        v8 = "Cipher not supported";
        goto LABEL_39;
      }
      *a3 += *(unsigned __int16 *)(v21 + 8);
    }
LABEL_30:
    if ( v18 )
    {
      LOBYTE(v16) = *(_BYTE *)(v18 + 1);
      if ( !IPSecInterfaceSupportsAuthAlgoV2(v12, v16) )
      {
        v8 = "Authentication hash not supported";
        goto LABEL_39;
      }
      *a3 += *(unsigned __int16 *)(v22 + 8);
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
