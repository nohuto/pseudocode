/*
 * XREFs of Ipv4pValidateHopByHopOptionsForSend @ 0x140127280
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0qq_EtwWriteTransfer @ 0x14013879C (McTemplateK0qq_EtwWriteTransfer.c)
 *     Ipv4pMapOptionsToBits @ 0x1401A58E0 (Ipv4pMapOptionsToBits.c)
 */

__int64 __fastcall Ipv4pValidateHopByHopOptionsForSend(
        unsigned __int8 *a1,
        unsigned int a2,
        _WORD *a3,
        _WORD *a4,
        _BYTE *a5)
{
  unsigned int v7; // r10d
  unsigned __int8 *v9; // rsi
  __int64 v10; // r9
  unsigned int v11; // ebx
  int v12; // eax
  int v14; // ebp
  __int16 v15; // di
  __int64 v16; // r8
  int v17; // eax
  __int64 v18; // rdx
  int v19; // eax
  int v20; // ecx
  char v21; // cl
  unsigned int v22; // ecx
  unsigned int v23; // r8d
  int v24; // eax
  int v25; // eax
  int v26; // eax
  int v27; // r10d
  __int64 v28; // r11
  __int64 v29; // rax

  v7 = a2;
  *a5 = 0;
  *a3 = 0;
  *a4 = 0;
  if ( a2 )
  {
    v9 = 0LL;
    if ( a2 >= 2 )
    {
      v14 = 0;
      v15 = a2;
      if ( a2 <= 0x28 )
      {
        v16 = 1LL;
        v10 = 5LL;
        while ( 1 )
        {
          while ( 1 )
          {
            if ( !v7 )
            {
LABEL_61:
              v11 = 0;
              *a4 = v15 - v7;
              return v11;
            }
            v17 = *a1;
            if ( (_BYTE)v17 != (_BYTE)v16 )
              break;
            a1 += v16;
            --v7;
          }
          if ( !(_BYTE)v17 )
          {
            LOWORD(v7) = v7 - 1;
            goto LABEL_61;
          }
          if ( v7 < 2 )
          {
            v10 = 3LL;
            goto LABEL_4;
          }
          v18 = a1[1];
          v9 = a1;
          if ( v7 < (unsigned int)v18 )
          {
            v10 = 4LL;
            goto LABEL_4;
          }
          if ( v17 == 7 )
          {
            if ( (unsigned __int8)v18 < 3u )
              goto LABEL_4;
            v18 = (unsigned int)(v18 - 3);
            if ( (unsigned int)v18 < 4 || (v18 & 3) != 0 )
              goto LABEL_55;
            v25 = a1[2];
            if ( (unsigned __int8)v25 < 4u || (v25 & 3) != 0 || (unsigned int)v18 < v25 - 4 )
            {
LABEL_54:
              v10 = 7LL;
              goto LABEL_4;
            }
          }
          else if ( v17 == 68 )
          {
            if ( (unsigned __int8)v18 < 4u )
              goto LABEL_4;
            v21 = a1[3] & 0xF;
            if ( ((v21 - 1) & 0xFD) != 0 )
            {
              if ( v21 )
              {
                v10 = 8LL;
                goto LABEL_4;
              }
              v22 = 4;
            }
            else
            {
              v22 = 8;
            }
            v23 = v18 - 4;
            if ( (int)v18 - 4 < v22 || v23 % v22 )
              goto LABEL_55;
            v24 = a1[2];
            if ( (unsigned __int8)v24 < (unsigned __int8)v10 )
              goto LABEL_54;
            v18 = (v24 - 5) % v22;
            if ( (_DWORD)v18 || v23 < v24 - 5 )
              goto LABEL_54;
            v16 = 1LL;
          }
          else
          {
            if ( v17 != 131 )
            {
              if ( v17 != 137 )
              {
                if ( v17 != 148 )
                {
                  v10 = (unsigned int)v16;
                  goto LABEL_4;
                }
                if ( (_BYTE)v18 != 4 )
                  goto LABEL_4;
                goto LABEL_51;
              }
              *a5 = v16;
            }
            if ( (v14 & 0x48) != 0 )
              goto LABEL_56;
            v19 = a1[1];
            if ( (unsigned __int8)v19 < 3u )
              goto LABEL_4;
            v18 = (unsigned int)(v19 - 3);
            if ( (unsigned int)v18 < 4 || (((_BYTE)v19 - 3) & 3) != 0 )
            {
LABEL_55:
              v10 = 6LL;
              goto LABEL_4;
            }
            v20 = a1[2];
            if ( (unsigned __int8)v20 < 4u || (v20 & 3) != 0 || (unsigned int)v18 < v20 - 4 )
              goto LABEL_54;
            if ( (unsigned int)v18 > v20 - 4 )
              *a3 = v15 + v20 - v7 - v16;
          }
LABEL_51:
          v26 = Ipv4pMapOptionsToBits(*a1, v18, v16, v10);
          if ( (v26 & v14) != 0 )
          {
LABEL_56:
            v10 = 9LL;
            goto LABEL_4;
          }
          v14 |= v26;
          v29 = *(unsigned __int8 *)(v28 + 1);
          a1 = (unsigned __int8 *)(v29 + v28);
          v7 = v27 - v29;
        }
      }
    }
    v10 = 2LL;
LABEL_4:
    v11 = -1073741811;
    if ( (byte_14023682D & 4) != 0 )
    {
      if ( v9 )
        v12 = *v9;
      else
        v12 = 0;
      McTemplateK0qq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_IP_INVALID_IPV4_HOP_BY_HOP_OPTIONS,
        &MICROSOFT_TCPIP_PROVIDER,
        v10,
        v12);
    }
  }
  else
  {
    return 0;
  }
  return v11;
}
