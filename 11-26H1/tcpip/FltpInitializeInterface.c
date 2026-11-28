/*
 * XREFs of FltpInitializeInterface @ 0x1401AFB30
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x140105CD8 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     FlpNdisRequestUnderReference @ 0x14010682C (FlpNdisRequestUnderReference.c)
 *     FltpSetIdentifier @ 0x1401074F8 (FltpSetIdentifier.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall FltpInitializeInterface(__int64 a1)
{
  __int64 v1; // rdi
  int *v2; // rsi
  __int64 result; // rax
  int v5; // edx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // eax
  unsigned int v13; // eax
  char v14; // [rsp+28h] [rbp-90h]
  __int128 Src; // [rsp+60h] [rbp-58h] BYREF
  __int128 v16; // [rsp+70h] [rbp-48h]

  v1 = *(_QWORD *)(a1 + 32);
  v2 = (int *)(a1 + 1176);
  result = FlpNdisRequestUnderReference(a1, 0, 0, 251724036, a1 + 1176, 4, 0LL);
  if ( (int)result < 0 )
    return result;
  v5 = *v2;
  v6 = *v2;
  *(_DWORD *)(a1 + 936) = 251724033;
  *(_BYTE *)(a1 + 1160) = 0;
  *(_DWORD *)(a1 + 1192) = 1;
  v7 = v6 - 1;
  if ( !v7 )
    return 3221225473LL;
  v8 = v7 - 1;
  if ( v8 )
  {
    v9 = v8 - 9;
    if ( v9 )
    {
      v10 = v9 - 2;
      if ( v10 )
      {
        v11 = v10 - 1;
        if ( v11 )
        {
          if ( v11 != 1 )
          {
            if ( (byte_14023682E & 0x20) != 0 )
              McTemplateK0qqq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCPIP_ILLEGAL_TUNNEL,
                &MICROSOFT_TCPIP_PROVIDER,
                *(_DWORD *)(a1 + 1096),
                v5,
                0);
            return 3221225473LL;
          }
          *(_DWORD *)(a1 + 1188) |= 0x200u;
          *(_DWORD *)(a1 + 1136) = 1280;
          goto LABEL_31;
        }
        if ( *(_WORD *)(v1 + 92) != 23 )
        {
          if ( (byte_14023682E & 0x20) != 0 )
          {
            v14 = 3;
LABEL_22:
            McTemplateK0qqq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_ILLEGAL_TUNNEL,
              &MICROSOFT_TCPIP_PROVIDER,
              *(_DWORD *)(a1 + 1096),
              14,
              v14);
            return 3221225473LL;
          }
          return 3221225473LL;
        }
        v12 = *(_DWORD *)(a1 + 1188) | 2;
        *(_BYTE *)(a1 + 1164) = 0;
        *(_DWORD *)(a1 + 1188) = v12 & 0xFFFFFF7F;
        *(_QWORD *)(a1 + 1470) = *(_QWORD *)&in6addr_teredoinitiallinklocaladdress.u.Word[4];
        *(_BYTE *)(a1 + 1162) = 30;
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 48));
        FlTeredoInterface = a1;
      }
      else
      {
        if ( *(_WORD *)(v1 + 92) != 23 )
        {
          if ( (byte_14023682E & 0x20) != 0 )
            McTemplateK0qqq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_ILLEGAL_TUNNEL,
              &MICROSOFT_TCPIP_PROVIDER,
              *(_DWORD *)(a1 + 1096),
              13,
              1);
          return 3221225473LL;
        }
        v13 = *(_DWORD *)(a1 + 1188) & 0xFFFFFFFD;
        *(_BYTE *)(a1 + 1164) = 0;
        *(_DWORD *)(a1 + 1188) = v13 & 0xFFFFF42F | 0xA10;
      }
    }
    else
    {
      if ( *(_WORD *)(v1 + 92) != 23 )
      {
        if ( (byte_14023682E & 0x20) != 0 )
        {
          v14 = 2;
          goto LABEL_22;
        }
        return 3221225473LL;
      }
      *(_DWORD *)(a1 + 1188) &= 0xFFFFFE0D;
      *(_BYTE *)(a1 + 1164) = 0;
    }
  }
  else
  {
    Src = 0LL;
    v16 = 0LL;
    if ( (int)NsiGetAllParameters(0LL, &NPI_MS_FL6T_MODULEID, 2LL, a1 + 1088, 8, &Src, 32, 0LL, 0, 0LL, 0) >= 0 )
    {
      memmove((void *)(a1 + 1464), &Src, *(unsigned __int8 *)(a1 + 1162));
      FlpNdisRequestUnderReference(a1, 0, 1u, 251724033, (__int64)&Src, *(unsigned __int8 *)(a1 + 1162), 0LL);
    }
    Src = 0LL;
    v16 = 0LL;
    if ( (int)NsiGetAllParameters(0LL, &NPI_MS_FL6T_MODULEID, 4LL, a1 + 1088, 8, &Src, 32, 0LL, 0, 0LL, 0) >= 0 )
    {
      memmove((void *)(*(unsigned __int8 *)(a1 + 1162) + a1 + 1464), &Src, *(unsigned __int8 *)(a1 + 1162));
      FlpNdisRequestUnderReference(a1, 0, 1u, 251724034, (__int64)&Src, *(unsigned __int8 *)(a1 + 1162), 0LL);
    }
    *(_DWORD *)(a1 + 1188) &= 0xFFFFFF8F;
  }
LABEL_31:
  if ( *(_DWORD *)(a1 + 1176) != 2 )
    *(_DWORD *)(a1 + 1472) = 2130706433;
  FltpSetIdentifier(a1);
  return 0LL;
}
