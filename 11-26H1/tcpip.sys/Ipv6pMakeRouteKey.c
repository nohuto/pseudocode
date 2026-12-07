/*
 * XREFs of Ipv6pMakeRouteKey
 * Callers:
 *     Ipv6pEnumRoutesAndAddPrefixBasedAddresses
 * Callees:
 *     <none>
 */

_WORD *__fastcall Ipv6pMakeRouteKey(
        _BYTE *a1,
        unsigned __int8 a2,
        _BYTE *a3,
        unsigned __int8 a4,
        __int64 a5,
        _WORD *a6)
{
  __int16 v6; // r14
  __int64 v8; // r10
  char v9; // cl
  __int64 v10; // rdx
  char v11; // cl
  _WORD *result; // rax

  v6 = a2;
  v8 = a2 >> 3;
  if ( !(_DWORD)v8 )
  {
    *(_BYTE *)a5 = 0;
LABEL_3:
    *(_BYTE *)(a5 + 1) = 0;
LABEL_4:
    *(_BYTE *)(a5 + 2) = 0;
LABEL_5:
    *(_BYTE *)(a5 + 3) = 0;
LABEL_6:
    *(_BYTE *)(a5 + 4) = 0;
LABEL_7:
    *(_BYTE *)(a5 + 5) = 0;
LABEL_8:
    *(_BYTE *)(a5 + 6) = 0;
LABEL_9:
    *(_BYTE *)(a5 + 7) = 0;
LABEL_10:
    *(_BYTE *)(a5 + 8) = 0;
LABEL_11:
    *(_BYTE *)(a5 + 9) = 0;
LABEL_12:
    *(_BYTE *)(a5 + 10) = 0;
LABEL_13:
    *(_BYTE *)(a5 + 11) = 0;
LABEL_14:
    *(_BYTE *)(a5 + 12) = 0;
LABEL_15:
    *(_BYTE *)(a5 + 13) = 0;
LABEL_16:
    *(_BYTE *)(a5 + 14) = 0;
LABEL_17:
    v9 = 0;
    goto LABEL_18;
  }
  *(_BYTE *)a5 = *a1;
  if ( (unsigned int)v8 <= 1 )
  {
    goto LABEL_3;
  }
  *(_BYTE *)(a5 + 1) = a1[1];
  if ( (unsigned int)v8 <= 2 )
  {
    goto LABEL_4;
  }
  *(_BYTE *)(a5 + 2) = a1[2];
  if ( (unsigned int)v8 <= 3 )
  {
    goto LABEL_5;
  }
  *(_BYTE *)(a5 + 3) = a1[3];
  if ( (unsigned int)v8 <= 4 )
  {
    goto LABEL_6;
  }
  *(_BYTE *)(a5 + 4) = a1[4];
  if ( (unsigned int)v8 <= 5 )
  {
    goto LABEL_7;
  }
  *(_BYTE *)(a5 + 5) = a1[5];
  if ( (unsigned int)v8 <= 6 )
  {
    goto LABEL_8;
  }
  *(_BYTE *)(a5 + 6) = a1[6];
  if ( (unsigned int)v8 <= 7 )
  {
    goto LABEL_9;
  }
  *(_BYTE *)(a5 + 7) = a1[7];
  if ( (unsigned int)v8 <= 8 )
  {
    goto LABEL_10;
  }
  *(_BYTE *)(a5 + 8) = a1[8];
  if ( (unsigned int)v8 <= 9 )
  {
    goto LABEL_11;
  }
  *(_BYTE *)(a5 + 9) = a1[9];
  if ( (unsigned int)v8 <= 0xA )
  {
    goto LABEL_12;
  }
  *(_BYTE *)(a5 + 10) = a1[10];
  if ( (unsigned int)v8 <= 0xB )
  {
    goto LABEL_13;
  }
  *(_BYTE *)(a5 + 11) = a1[11];
  if ( (unsigned int)v8 <= 0xC )
  {
    goto LABEL_14;
  }
  *(_BYTE *)(a5 + 12) = a1[12];
  if ( (unsigned int)v8 <= 0xD )
  {
    goto LABEL_15;
  }
  *(_BYTE *)(a5 + 13) = a1[13];
  if ( (unsigned int)v8 <= 0xE )
  {
    goto LABEL_16;
  }
  *(_BYTE *)(a5 + 14) = a1[14];
  if ( (unsigned int)v8 <= 0xF )
  {
    goto LABEL_17;
  }
  v9 = a1[15];
LABEL_18:
  *(_BYTE *)(a5 + 15) = v9;
  if ( (a2 & 7) != 0 )
  {
    *(_BYTE *)(v8 + a5) = a1[v8] & (-1 << (8 - (a2 & 7)));
  }
  if ( !a3 )
  {
    *(_OWORD *)(a5 + 16) = 0LL;
    goto LABEL_40;
  }
  v10 = a4 >> 3;
  if ( !(_DWORD)v10 )
  {
    *(_BYTE *)(a5 + 16) = 0;
LABEL_23:
    *(_BYTE *)(a5 + 17) = 0;
LABEL_24:
    *(_BYTE *)(a5 + 18) = 0;
LABEL_25:
    *(_BYTE *)(a5 + 19) = 0;
LABEL_26:
    *(_BYTE *)(a5 + 20) = 0;
LABEL_27:
    *(_BYTE *)(a5 + 21) = 0;
LABEL_28:
    *(_BYTE *)(a5 + 22) = 0;
LABEL_29:
    *(_BYTE *)(a5 + 23) = 0;
LABEL_30:
    *(_BYTE *)(a5 + 24) = 0;
LABEL_31:
    *(_BYTE *)(a5 + 25) = 0;
LABEL_32:
    *(_BYTE *)(a5 + 26) = 0;
LABEL_33:
    *(_BYTE *)(a5 + 27) = 0;
LABEL_34:
    *(_BYTE *)(a5 + 28) = 0;
LABEL_35:
    *(_BYTE *)(a5 + 29) = 0;
LABEL_36:
    *(_BYTE *)(a5 + 30) = 0;
LABEL_37:
    v11 = 0;
    goto LABEL_38;
  }
  *(_BYTE *)(a5 + 16) = *a3;
  if ( (unsigned int)v10 <= 1 )
  {
    goto LABEL_23;
  }
  *(_BYTE *)(a5 + 17) = a3[1];
  if ( (unsigned int)v10 <= 2 )
  {
    goto LABEL_24;
  }
  *(_BYTE *)(a5 + 18) = a3[2];
  if ( (unsigned int)v10 <= 3 )
  {
    goto LABEL_25;
  }
  *(_BYTE *)(a5 + 19) = a3[3];
  if ( (unsigned int)v10 <= 4 )
  {
    goto LABEL_26;
  }
  *(_BYTE *)(a5 + 20) = a3[4];
  if ( (unsigned int)v10 <= 5 )
  {
    goto LABEL_27;
  }
  *(_BYTE *)(a5 + 21) = a3[5];
  if ( (unsigned int)v10 <= 6 )
  {
    goto LABEL_28;
  }
  *(_BYTE *)(a5 + 22) = a3[6];
  if ( (unsigned int)v10 <= 7 )
  {
    goto LABEL_29;
  }
  *(_BYTE *)(a5 + 23) = a3[7];
  if ( (unsigned int)v10 <= 8 )
  {
    goto LABEL_30;
  }
  *(_BYTE *)(a5 + 24) = a3[8];
  if ( (unsigned int)v10 <= 9 )
  {
    goto LABEL_31;
  }
  *(_BYTE *)(a5 + 25) = a3[9];
  if ( (unsigned int)v10 <= 0xA )
  {
    goto LABEL_32;
  }
  *(_BYTE *)(a5 + 26) = a3[10];
  if ( (unsigned int)v10 <= 0xB )
  {
    goto LABEL_33;
  }
  *(_BYTE *)(a5 + 27) = a3[11];
  if ( (unsigned int)v10 <= 0xC )
  {
    goto LABEL_34;
  }
  *(_BYTE *)(a5 + 28) = a3[12];
  if ( (unsigned int)v10 <= 0xD )
  {
    goto LABEL_35;
  }
  *(_BYTE *)(a5 + 29) = a3[13];
  if ( (unsigned int)v10 <= 0xE )
  {
    goto LABEL_36;
  }
  *(_BYTE *)(a5 + 30) = a3[14];
  if ( (unsigned int)v10 <= 0xF )
  {
    goto LABEL_37;
  }
  v11 = a3[15];
LABEL_38:
  *(_BYTE *)(a5 + 31) = v11;
  if ( (a4 & 7) != 0 )
  {
    *(_BYTE *)(v10 + a5 + 16) = a3[v10] & (-1 << (8 - (a4 & 7)));
  }
LABEL_40:
  result = a6;
  *a6 = v6 + a4;
  return result;
}
