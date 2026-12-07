/*
 * XREFs of Ipv4pValidateHopByHopOptionsForSend
 * Callers:
 *     <none>
 * Callees:
 *     Ipv4pMapOptionsToBits
 *     McTemplateK0qq_EtwWriteTransfer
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
  int v10; // r9d
  unsigned int v11; // ebx
  int v12; // eax
  int v14; // ebp
  __int16 v15; // di
  __int64 v16; // r8
  int v17; // eax
  unsigned int v18; // edx
  int v19; // eax
  unsigned int v20; // edx
  int v21; // ecx
  char v22; // cl
  unsigned int v23; // ecx
  unsigned int v24; // r8d
  int v25; // eax
  unsigned int v26; // edx
  int v27; // eax
  int v28; // eax
  int v29; // r10d
  __int64 v30; // r11
  __int64 v31; // rax
  __int64 v32; // [rsp+20h] [rbp-48h]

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
        v10 = 5;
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
            {
              break;
            }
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
            v10 = 3;
            goto LABEL_4;
          }
          v18 = a1[1];
          v9 = a1;
          if ( v7 < v18 )
          {
            v10 = 4;
            goto LABEL_4;
          }
          if ( v17 == 7 )
          {
            if ( (unsigned __int8)v18 < 3u )
            {
              goto LABEL_4;
            }
            v26 = v18 - 3;
            if ( v26 < 4 || (v26 & 3) != 0 )
            {
              goto LABEL_55;
            }
            v27 = a1[2];
            if ( (unsigned __int8)v27 < 4u || (v27 & 3) != 0 || v26 < v27 - 4 )
            {
LABEL_54:
              v10 = 7;
              goto LABEL_4;
            }
          }
          else if ( v17 == 68 )
          {
            if ( (unsigned __int8)v18 < 4u )
            {
              goto LABEL_4;
            }
            v22 = a1[3] & 0xF;
            if ( ((v22 - 1) & 0xFD) != 0 )
            {
              if ( v22 )
              {
                v10 = 8;
                goto LABEL_4;
              }
              v23 = 4;
            }
            else
            {
              v23 = 8;
            }
            v24 = v18 - 4;
            if ( v18 - 4 < v23 || v24 % v23 )
            {
              goto LABEL_55;
            }
            v25 = a1[2];
            if ( (unsigned __int8)v25 < (unsigned __int8)v10 || (v25 - 5) % v23 || v24 < v25 - 5 )
            {
              goto LABEL_54;
            }
          }
          else
          {
            if ( v17 != 131 )
            {
              if ( v17 != 137 )
              {
                if ( v17 != 148 )
                {
                  v10 = v16;
                  goto LABEL_4;
                }
                if ( (_BYTE)v18 != 4 )
                {
                  goto LABEL_4;
                }
                goto LABEL_51;
              }
              *a5 = v16;
            }
            if ( (v14 & 0x48) != 0 )
            {
              goto LABEL_56;
            }
            v19 = a1[1];
            if ( (unsigned __int8)v19 < 3u )
            {
              goto LABEL_4;
            }
            v20 = v19 - 3;
            if ( (unsigned int)(v19 - 3) < 4 || (v20 & 3) != 0 )
            {
LABEL_55:
              v10 = 6;
              goto LABEL_4;
            }
            v21 = a1[2];
            if ( (unsigned __int8)v21 < 4u || (v21 & 3) != 0 || v20 < v21 - 4 )
            {
              goto LABEL_54;
            }
            if ( v20 > v21 - 4 )
            {
              *a3 = v15 + v21 - v7 - v16;
            }
          }
LABEL_51:
          v28 = Ipv4pMapOptionsToBits(*a1);
          if ( (v28 & v14) != 0 )
          {
LABEL_56:
            v10 = 9;
            goto LABEL_4;
          }
          v14 |= v28;
          v31 = *(unsigned __int8 *)(v30 + 1);
          a1 = (unsigned __int8 *)(v31 + v30);
          v7 = v29 - v31;
        }
      }
    }
    v10 = 2;
LABEL_4:
    v11 = -1073741811;
    if ( (unk_14023682D & 4) != 0 )
    {
      if ( v9 )
      {
        v12 = *v9;
      }
      else
      {
        v12 = 0;
      }
      LODWORD(v32) = v12;
      McTemplateK0qq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_IP_INVALID_IPV4_HOP_BY_HOP_OPTIONS,
        &MICROSOFT_TCPIP_PROVIDER,
        v10,
        v32);
    }
  }
  else
  {
    return 0;
  }
  return v11;
}
