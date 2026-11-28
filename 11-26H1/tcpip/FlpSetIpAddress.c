/*
 * XREFs of FlpSetIpAddress @ 0x14014E6E4
 * Callers:
 *     FlSetInterface @ 0x14014D080 (FlSetInterface.c)
 * Callees:
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x140017DC4 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     FlpFlushQueuedPmRemoveOids @ 0x140104910 (FlpFlushQueuedPmRemoveOids.c)
 *     FlpSetArpNDOffload @ 0x140104C94 (FlpSetArpNDOffload.c)
 *     FlpSetAddressWolPattern @ 0x140107A18 (FlpSetAddressWolPattern.c)
 *     FlpTryToEnqueuePmRemoveOid @ 0x14013AAC0 (FlpTryToEnqueuePmRemoveOid.c)
 */

__int64 __fastcall FlpSetIpAddress(__int64 a1)
{
  __int64 v1; // rbx
  int v2; // edi
  __int64 v3; // rbp
  unsigned __int16 v4; // r15
  int v5; // r14d
  int active; // eax
  int v7; // eax
  int v8; // r9d
  int v9; // edx
  int v10; // eax
  int v12; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  bool v19; // [rsp+60h] [rbp+8h]

  v1 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 72LL);
  if ( (*(_DWORD *)(v1 + 1188) & 0x400) != 0 && !*(_DWORD *)(v1 + 312) )
  {
    v2 = 0;
    v3 = *(_QWORD *)(a1 + 40);
    v4 = *(_WORD *)(*(_QWORD *)(v1 + 32) + 92LL);
    if ( *(_DWORD *)(a1 + 28) != 3 )
    {
      if ( *(_DWORD *)(a1 + 28) == 4 )
      {
        v19 = (*(_DWORD *)(v1 + 196) & 0xC) != 4;
        if ( *(_DWORD *)(v3 + 52) )
        {
          v5 = -1073741823;
          if ( (*(_DWORD *)(v1 + 196) & 0xC) != 4 )
          {
            active = NetioNcmActiveReferenceRequest(*(_QWORD *)(v1 + 1088), 10LL, 3LL);
            v5 = active;
            if ( active < 0 && (byte_14023682D & 2) != 0 )
              McTemplateK0qqqq_EtwWriteTransfer(
                (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
                (__int64)&TCPIP_ACTIVE_REF_FAILURE,
                (__int64)&MICROSOFT_TCPIP_PROVIDER,
                0,
                *(_DWORD *)(v1 + 1096),
                3,
                active);
          }
          if ( (*(_BYTE *)(v3 + 48) & 2) != 0 )
          {
            if ( v19 )
            {
              v7 = FlpSetAddressWolPattern(v1, v4, -50265845, v3);
LABEL_18:
              v2 = v7;
LABEL_48:
              if ( v5 >= 0 )
              {
                v17 = NetioNcmActiveReferenceRequest(*(_QWORD *)(v1 + 1088), 10LL, 3LL);
                if ( v17 < 0 && (byte_14023682D & 2) != 0 )
                  McTemplateK0qqqq_EtwWriteTransfer(
                    (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
                    (__int64)&TCPIP_ACTIVE_REF_FAILURE,
                    (__int64)&MICROSOFT_TCPIP_PROVIDER,
                    1,
                    *(_DWORD *)(v1 + 1096),
                    3,
                    v17);
              }
              return (unsigned int)v2;
            }
            v8 = 0;
            v9 = -50265845;
          }
          else
          {
            if ( v19 )
            {
              v7 = FlpSetArpNDOffload(v1, v4, -50265841, (__int128 *)v3);
              goto LABEL_18;
            }
            v8 = 1;
            v9 = -50265841;
          }
          v7 = FlpTryToEnqueuePmRemoveOid(v1, v9, *(_DWORD *)(v3 + 52), v8);
          goto LABEL_18;
        }
      }
      return (unsigned int)v2;
    }
    if ( (*(_DWORD *)(v1 + 808) & 1) == 0 )
    {
      v10 = *(_DWORD *)(v1 + 828);
      if ( v4 == 2 ? (v10 & 1) == 0 : (v10 & 2) == 0 )
        return (unsigned int)-1073741637;
    }
    if ( (*(_BYTE *)(v3 + 48) & 1) == 0 )
    {
      v12 = *(_DWORD *)(v1 + 828);
      if ( v4 == 2 ? (v12 & 1) == 0 : (v12 & 2) == 0 )
        return (unsigned int)-1073741637;
    }
    v14 = NetioNcmActiveReferenceRequest(*(_QWORD *)(v1 + 1088), 10LL, 3LL);
    v5 = v14;
    if ( v14 < 0 && (byte_14023682D & 2) != 0 )
      McTemplateK0qqqq_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_ACTIVE_REF_FAILURE,
        (__int64)&MICROSOFT_TCPIP_PROVIDER,
        0,
        *(_DWORD *)(v1 + 1096),
        3,
        v14);
    if ( (*(_DWORD *)(v1 + 196) & 0xC) != 0 )
    {
      v2 = -1073676271;
      goto LABEL_48;
    }
    FlpFlushQueuedPmRemoveOids(v1);
    v15 = *(_DWORD *)(v1 + 828);
    if ( v4 == 2 )
    {
      if ( (v15 & 1) == 0 )
      {
LABEL_39:
        if ( (*(_BYTE *)(v3 + 48) & 1) == 0 )
          goto LABEL_48;
        v16 = *(_DWORD *)(v1 + 828);
        if ( v4 == 2 )
        {
          if ( (v16 & 1) == 0 )
            goto LABEL_45;
        }
        else if ( (v16 & 2) == 0 )
        {
          goto LABEL_45;
        }
        if ( v2 >= 0 )
          goto LABEL_48;
LABEL_45:
        v2 = FlpSetAddressWolPattern(v1, v4, -50265846, v3);
        if ( v2 >= 0 )
          *(_BYTE *)(v3 + 48) |= 2u;
        goto LABEL_48;
      }
    }
    else if ( (v15 & 2) == 0 )
    {
      goto LABEL_39;
    }
    v2 = FlpSetArpNDOffload(v1, v4, -50265843, (__int128 *)v3);
    goto LABEL_39;
  }
  return 3221225473LL;
}
