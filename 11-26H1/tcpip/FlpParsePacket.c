/*
 * XREFs of FlpParsePacket @ 0x1400D3030
 * Callers:
 *     FlpReceiveNonPreValidatedNetBufferListChain @ 0x1400D3D48 (FlpReceiveNonPreValidatedNetBufferListChain.c)
 * Callees:
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x1400D3420 (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 *     PktMonClientNblDrop @ 0x1400D34D8 (PktMonClientNblDrop.c)
 *     FlpDiscardToPktMonDropReason @ 0x1400D35F4 (FlpDiscardToPktMonDropReason.c)
 *     memcmp @ 0x1401C5CA0 (memcmp.c)
 */

char __fastcall FlpParsePacket(_QWORD *a1, int *a2, _WORD *a3, unsigned __int16 *a4, __int64 a5, __int64 a6)
{
  int v6; // esi
  _QWORD *v9; // r8
  __int64 v11; // rbx
  __int64 v12; // r15
  __int64 v13; // rcx
  _BYTE *v14; // rdx
  int v15; // edi
  unsigned int v16; // r14d
  __int64 v17; // rcx
  unsigned int v18; // ebx
  bool v19; // zf
  char *v20; // rsi
  int v21; // r8d
  unsigned __int16 v22; // dx
  __int64 i; // rcx
  unsigned __int16 v24; // ax
  __int64 v26; // rbx
  int v27; // ebp
  int v28; // ecx
  int v29; // eax
  int v30; // eax
  unsigned __int16 v31; // cx
  __int64 v32; // rdx
  unsigned int v33; // r8d
  _BYTE *v34; // rax
  unsigned __int16 *v36; // [rsp+A8h] [rbp+20h]
  unsigned int v37; // [rsp+B0h] [rbp+28h]

  v36 = a4;
  v6 = a6;
  v9 = a1;
  v11 = *(_QWORD *)(a6 + 8);
  v12 = *(_QWORD *)(a5 + 32);
  v13 = *(_QWORD *)(v11 + 8);
  if ( (*(_BYTE *)(v13 + 10) & 5) != 0 )
  {
    v14 = *(_BYTE **)(v13 + 24);
  }
  else
  {
    v34 = MmMapLockedPagesSpecifyCache((PMDL)v13, 0, MmCached, 0LL, 0, 0x40000000u);
    v9 = a1;
    v14 = v34;
    a4 = v36;
  }
  v15 = *(_DWORD *)(a5 + 312);
  if ( v15 )
  {
    if ( v15 != 9 )
    {
      if ( v15 == 15 )
      {
        v31 = __ROR2__(*(_WORD *)(a6 + 200), 8);
        *v9 = 0LL;
        v32 = 0LL;
        v33 = *(_DWORD *)(v12 + 504);
        *a4 = v31;
        *a3 = 0;
        *a2 = 0;
        while ( (unsigned int)v32 < v33 )
        {
          if ( v31 == *(_WORD *)(v12 + 2 * v32 + 508) )
            return 1;
          v32 = (unsigned int)(v32 + 1);
        }
        LOBYTE(v15) = v31;
        v21 = 3;
        goto LABEL_24;
      }
      if ( (unsigned int)(v15 - 18) >= 2 )
      {
        v21 = 12;
        goto LABEL_24;
      }
    }
    *a3 = 0;
    *v9 = 0LL;
    *a2 = 0;
    v24 = __ROR2__(*(_WORD *)(a6 + 200), 8);
    v19 = *(_WORD *)(v12 + 92) == 2;
    *a4 = v24;
    if ( v19 )
    {
      if ( v24 == 2048 )
        return 1;
    }
    else if ( v24 == 0x86DD )
    {
      return 1;
    }
    LOBYTE(v15) = v24;
    v21 = 3;
    goto LABEL_24;
  }
  v16 = *(_DWORD *)(v11 + 24);
  *a3 = 14;
  if ( v16 < 0xE )
  {
    v21 = 4;
    LOBYTE(v15) = v16;
    goto LABEL_24;
  }
  v17 = *(unsigned int *)(v11 + 16);
  v18 = *(_DWORD *)(*(_QWORD *)(v11 + 8) + 40LL) - v17;
  if ( v18 < 0xE )
  {
    v21 = 5;
    LOBYTE(v15) = v18;
    goto LABEL_24;
  }
  v19 = (v14[v17] & 1) == 0;
  v20 = &v14[v17];
  *v9 = &v14[v17];
  v21 = 2;
  v37 = 2;
  if ( v19 )
  {
    *a2 = 0;
  }
  else
  {
    v28 = *(_DWORD *)v20 - *(_DWORD *)eui48_broadcast.Byte;
    if ( *(_DWORD *)v20 == *(_DWORD *)eui48_broadcast.Byte )
      v28 = *((unsigned __int16 *)v20 + 2) - *(unsigned __int16 *)&eui48_broadcast.Ei48.Byte[1];
    v29 = 1;
    if ( !v28 )
      v29 = 2;
    *a2 = v29;
    if ( !memcmp(v20 + 6, (const void *)(a5 + 1464), *(unsigned __int8 *)(a5 + 1162)) )
    {
      v6 = a6;
      v21 = 1;
      goto LABEL_24;
    }
    a4 = v36;
    v21 = 2;
  }
  v22 = __ROR2__(*((_WORD *)v20 + 6), 8);
  *a4 = v22;
  if ( v22 > 0x600u )
  {
LABEL_15:
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(v12 + 504); i = (unsigned int)(i + 1) )
    {
      if ( v22 == *(_WORD *)(v12 + 2 * i + 508) )
        return 1;
    }
    v6 = a6;
    v21 = 3;
    LOBYTE(v15) = v22;
    goto LABEL_24;
  }
  *a3 = 22;
  if ( v16 < 0x16 )
  {
    v6 = a6;
    v21 = 4;
    LOBYTE(v15) = v16;
  }
  else
  {
    if ( v18 >= 0x16 )
    {
      if ( v20[14] != -86 || v20[15] != -86 || v20[16] != 3 )
      {
        v6 = a6;
        goto LABEL_25;
      }
      v22 = __ROR2__(*((_WORD *)v20 + 10), 8);
      *a4 = v22;
      goto LABEL_15;
    }
    v6 = a6;
    v21 = 5;
    LOBYTE(v15) = v18;
  }
LABEL_24:
  v37 = v21;
LABEL_25:
  v26 = *(_QWORD *)(a5 + 288);
  v27 = *(_DWORD *)(v26 + 204);
  if ( byte_140236826 < 0 )
    McTemplateK0qqqqqq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCPIP_FRAMING_PACKET_DROPS,
      v21,
      1,
      *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v26 + 72) + 32LL) + 92LL),
      *(_DWORD *)(v26 + 96),
      1,
      v21,
      v15);
  if ( byte_140231D10 )
  {
    if ( (*(_DWORD *)(v26 + 208) & 2) != 0 )
    {
      v30 = FlpDiscardToPktMonDropReason(v37);
      PktMonClientNblDrop(v26 + 152, v6, v27, 0, 1, 1, v30, -536854523);
    }
  }
  return 0;
}
