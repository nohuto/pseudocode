/*
 * XREFs of FlpSetIpAddress
 * Callers:
 *     FlSetInterface
 * Callees:
 *     FlpFlushQueuedPmRemoveOids
 *     FlpSetAddressWolPattern
 *     FlpSetArpNDOffload
 *     FlpTryToEnqueuePmRemoveOid
 *     McTemplateK0qqqq_EtwWriteTransfer
 */

__int64 __fastcall FlpSetIpAddress(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rbx
  int v3; // edi
  __int64 v4; // rbp
  unsigned __int16 v5; // r15
  int v6; // r14d
  int active; // eax
  int v8; // eax
  __int64 v9; // r9
  int v10; // r9d
  int v11; // edx
  int v12; // eax
  int v14; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  bool v21; // [rsp+60h] [rbp+8h]
  __int64 v22; // [rsp+68h] [rbp+10h] BYREF

  v1 = *(_QWORD *)(a1 + 16);
  v22 = 0LL;
  v2 = *(_QWORD *)(v1 + 72);
  if ( (*(_DWORD *)(v2 + 1188) & 0x400) != 0 && !*(_DWORD *)(v2 + 312) )
  {
    v3 = 0;
    v4 = *(_QWORD *)(a1 + 40);
    v5 = *(_WORD *)(*(_QWORD *)(v2 + 32) + 92LL);
    if ( *(_DWORD *)(a1 + 28) != 3 )
    {
      if ( *(_DWORD *)(a1 + 28) == 4 )
      {
        v21 = (*(_DWORD *)(v2 + 196) & 0xC) != 4;
        if ( *(_DWORD *)(v4 + 52) )
        {
          v6 = -1073741823;
          if ( (*(_DWORD *)(v2 + 196) & 0xC) != 4 )
          {
            active = NetioNcmActiveReferenceRequest(*(_QWORD *)(v2 + 1088), 10LL, 3LL, 0LL, (__int64)&v22);
            v6 = active;
            if ( active < 0 && (unk_14023682D & 2) != 0 )
            {
              McTemplateK0qqqq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCPIP_ACTIVE_REF_FAILURE,
                &MICROSOFT_TCPIP_PROVIDER,
                0,
                *(_DWORD *)(v2 + 1096),
                3,
                active);
            }
          }
          if ( (*(_BYTE *)(v4 + 48) & 2) != 0 )
          {
            if ( v21 )
            {
              v8 = FlpSetAddressWolPattern(v2, v5, -50265845, v4);
LABEL_18:
              v3 = v8;
LABEL_48:
              if ( v6 >= 0 )
              {
                LOBYTE(v9) = 1;
                v19 = NetioNcmActiveReferenceRequest(*(_QWORD *)(v2 + 1088), 10LL, 3LL, v9, (__int64)&v22);
                if ( v19 < 0 && (unk_14023682D & 2) != 0 )
                {
                  McTemplateK0qqqq_EtwWriteTransfer(
                    MICROSOFT_TCPIP_PROVIDER_Context,
                    &TCPIP_ACTIVE_REF_FAILURE,
                    &MICROSOFT_TCPIP_PROVIDER,
                    1,
                    *(_DWORD *)(v2 + 1096),
                    3,
                    v19);
                }
              }
              return (unsigned int)v3;
            }
            v10 = 0;
            v11 = -50265845;
          }
          else
          {
            if ( v21 )
            {
              v8 = FlpSetArpNDOffload(v2, v5, -50265841, (__int128 *)v4);
              goto LABEL_18;
            }
            v10 = 1;
            v11 = -50265841;
          }
          v8 = FlpTryToEnqueuePmRemoveOid(v2, v11, *(_DWORD *)(v4 + 52), v10);
          goto LABEL_18;
        }
      }
      return (unsigned int)v3;
    }
    if ( (*(_DWORD *)(v2 + 808) & 1) == 0 )
    {
      v12 = *(_DWORD *)(v2 + 828);
      if ( v5 == 2 ? (v12 & 1) == 0 : (v12 & 2) == 0 )
      {
        return (unsigned int)-1073741637;
      }
    }
    if ( (*(_BYTE *)(v4 + 48) & 1) == 0 )
    {
      v14 = *(_DWORD *)(v2 + 828);
      if ( v5 == 2 ? (v14 & 1) == 0 : (v14 & 2) == 0 )
      {
        return (unsigned int)-1073741637;
      }
    }
    v16 = NetioNcmActiveReferenceRequest(*(_QWORD *)(v2 + 1088), 10LL, 3LL, 0LL, (__int64)&v22);
    v6 = v16;
    if ( v16 < 0 && (unk_14023682D & 2) != 0 )
    {
      McTemplateK0qqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_ACTIVE_REF_FAILURE,
        &MICROSOFT_TCPIP_PROVIDER,
        0,
        *(_DWORD *)(v2 + 1096),
        3,
        v16);
    }
    if ( (*(_DWORD *)(v2 + 196) & 0xC) != 0 )
    {
      v3 = -1073676271;
      goto LABEL_48;
    }
    FlpFlushQueuedPmRemoveOids(v2);
    v17 = *(_DWORD *)(v2 + 828);
    if ( v5 == 2 )
    {
      if ( (v17 & 1) == 0 )
      {
LABEL_39:
        if ( (*(_BYTE *)(v4 + 48) & 1) == 0 )
        {
          goto LABEL_48;
        }
        v18 = *(_DWORD *)(v2 + 828);
        if ( v5 == 2 )
        {
          if ( (v18 & 1) == 0 )
          {
            goto LABEL_45;
          }
        }
        else if ( (v18 & 2) == 0 )
        {
          goto LABEL_45;
        }
        if ( v3 >= 0 )
        {
          goto LABEL_48;
        }
LABEL_45:
        v3 = FlpSetAddressWolPattern(v2, v5, -50265846, v4);
        if ( v3 >= 0 )
        {
          *(_BYTE *)(v4 + 48) |= 2u;
        }
        goto LABEL_48;
      }
    }
    else if ( (v17 & 2) == 0 )
    {
      goto LABEL_39;
    }
    v3 = FlpSetArpNDOffload(v2, v5, -50265843, (__int128 *)v4);
    goto LABEL_39;
  }
  return 3221225473LL;
}
