/*
 * XREFs of BuildEnumConditions @ 0x1C0035F10
 * Callers:
 *     CheckAcceptBypass @ 0x1C00276C0 (CheckAcceptBypass.c)
 *     CheckConnectBypass @ 0x1C002D930 (CheckConnectBypass.c)
 *     FindPermittedPorts @ 0x1C0035B64 (FindPermittedPorts.c)
 *     IsLayerBypassAllowed @ 0x1C00B0C60 (IsLayerBypassAllowed.c)
 * Callees:
 *     GetLocalAddressField @ 0x1C0038A3C (GetLocalAddressField.c)
 *     GetLocalPortField @ 0x1C0038A80 (GetLocalPortField.c)
 *     GetLocalAddressTypeField @ 0x1C0038AD4 (GetLocalAddressTypeField.c)
 *     GetRemotePortField @ 0x1C00393B0 (GetRemotePortField.c)
 *     GetLocalInterfaceField @ 0x1C014CE48 (GetLocalInterfaceField.c)
 */

_DWORD *__fastcall BuildEnumConditions(
        unsigned __int16 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7,
        __int16 a8,
        __int16 a9,
        char a10,
        int a11,
        char a12,
        __int64 a13,
        _DWORD *a14)
{
  int v16; // r10d
  __int64 v17; // r9
  unsigned int v18; // edi
  __int64 v19; // r8
  __int16 v20; // r11
  bool v21; // zf
  __int64 v22; // rax
  __int64 v23; // rcx
  __int16 v24; // r11
  __int16 v25; // dx
  __int64 v26; // rax
  __int64 v27; // rdi
  __int64 v28; // rcx
  __int16 v29; // dx
  __int64 v30; // rcx
  __int64 v31; // rdi
  __int64 v32; // rcx
  _DWORD *result; // rax
  __int16 LocalPortField; // ax
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int16 v38; // ax
  __int16 LocalAddressTypeField; // ax
  __int64 v40; // r8
  __int64 v41; // rcx
  __int16 LocalAddressField; // ax
  __int16 RemotePortField; // ax
  __int64 v44; // rdx
  __int16 v45; // ax
  __int16 LocalInterfaceField; // ax
  __int64 v47; // rdx
  __int64 v48; // rax
  int v49; // r10d
  int v50; // r10d
  int v51; // r10d
  int v52; // r10d

  v16 = (__int16)a1;
  v17 = a13;
  *(_WORD *)a13 = 0;
  *(_DWORD *)(a13 + 8) = 12;
  *(_QWORD *)(a13 + 16) = a2;
  *(_DWORD *)(a13 + 4) = 0;
  *(_QWORD *)(a13 + 40) = a3;
  *(_WORD *)(a13 + 24) = 1;
  *(_DWORD *)(a13 + 32) = 16;
  *(_DWORD *)(a13 + 28) = 0;
  v18 = 2;
  v19 = 11LL;
  v20 = 38;
  switch ( a1 )
  {
    case '$':
      goto LABEL_37;
    case '&':
      goto LABEL_3;
    case ',':
LABEL_37:
      if ( a6 )
      {
        LocalAddressField = GetLocalAddressField(a1, 8LL, 11LL);
        *(_WORD *)(v17 + 48) = LocalAddressField;
        *(_DWORD *)(v17 + 52) = 0;
        v18 = 3;
        *(_DWORD *)(v17 + 56) = 3;
        *(_DWORD *)(v17 + 64) = _byteswap_ulong(***(_DWORD ***)(a6 + 16));
      }
      v21 = a1 == 36;
      goto LABEL_5;
    case '.':
LABEL_3:
      if ( a6 && **(_QWORD **)(a6 + 16) )
      {
        v45 = GetLocalAddressField(a1, 8LL, 11LL);
        *(_WORD *)(v17 + 48) = v45;
        v18 = 3;
        *(_DWORD *)(v17 + 52) = 0;
        *(_DWORD *)(v17 + 56) = v19;
        *(_QWORD *)(v17 + 64) = **(_QWORD **)(a6 + 16);
      }
      v21 = a1 == (unsigned __int16)v20;
LABEL_5:
      if ( v21 )
      {
        v22 = v18++;
        v23 = 3 * v22;
        *(_DWORD *)(v17 + 8 * v23 + 16) = 8;
        *(_DWORD *)(v17 + 8 * v23 + 8) = 3;
        *(_DWORD *)(v17 + 8 * v23 + 4) = 0;
        *(_WORD *)(v17 + 8 * v23) = 8;
      }
      break;
  }
  v24 = 18;
  if ( v16 == 44 )
    goto LABEL_16;
  if ( v16 <= 44 )
  {
    if ( v16 > 24 )
    {
      if ( v16 != 26 && v16 != 28 && v16 != 30 )
      {
        if ( v16 != 32 && (v16 == 36 || v16 == 38) )
          goto LABEL_16;
        goto LABEL_79;
      }
LABEL_75:
      v25 = 0;
      goto LABEL_17;
    }
    if ( v16 == 24 )
      goto LABEL_75;
    if ( v16 <= 15 )
    {
      if ( v16 >= 14 )
      {
        v25 = 0;
        goto LABEL_17;
      }
      if ( v16 <= 4 || v16 == 6 || v16 <= (int)v19 )
        goto LABEL_79;
      goto LABEL_75;
    }
    if ( v16 == 16 || v16 == 18 )
      goto LABEL_75;
LABEL_79:
    v25 = -1;
    goto LABEL_17;
  }
  if ( v16 <= 69 )
  {
LABEL_16:
    v25 = 5;
    goto LABEL_17;
  }
  if ( v16 <= 71 )
    goto LABEL_79;
  v25 = 2;
LABEL_17:
  v26 = v18;
  v27 = v18 + 1;
  v28 = 3 * v26;
  *(_DWORD *)(v17 + 8 * v28 + 8) = 1;
  *(_BYTE *)(v17 + 8 * v28 + 16) = a7;
  *(_WORD *)(v17 + 8 * v28) = v25;
  *(_DWORD *)(v17 + 8 * v28 + 4) = 0;
  if ( v16 != 44 )
  {
    if ( v16 == 48 )
    {
LABEL_64:
      RemotePortField = GetRemotePortField(a1, 3 * v27, v19);
      *(_WORD *)(v17 + 8 * v44) = RemotePortField;
      *(_WORD *)(v17 + 8 * v44 + 16) = __ROR2__(a9, 8);
      v27 = (unsigned int)(v27 + 1);
      *(_DWORD *)(v17 + 8 * v44 + 8) = 2;
      *(_DWORD *)(v17 + 8 * v44 + 4) = 0;
      goto LABEL_21;
    }
    if ( v16 != 46 )
    {
      if ( v16 != 50 )
        goto LABEL_21;
      goto LABEL_64;
    }
  }
  LocalPortField = GetLocalPortField(a1);
  *(_DWORD *)(v17 + 8 * v37 + 8) = 2;
  *(_WORD *)(v17 + 8 * v37) = LocalPortField;
  if ( a7 == 58 || a7 == 1 )
    v38 = a8;
  else
    v38 = __ROR2__(a8, 8);
  v27 = (unsigned int)(v27 + 1);
  *(_WORD *)(v17 + 8 * v37 + 16) = v38;
  *(_DWORD *)(v17 + 8 * v37 + 4) = 0;
  if ( a6 )
  {
    LocalAddressTypeField = GetLocalAddressTypeField(v36, v35, 3 * v27);
    *(_WORD *)(v17 + 8 * v40) = LocalAddressTypeField;
    v27 = (unsigned int)(v27 + 1);
    *(_DWORD *)(v17 + 8 * v40 + 8) = 1;
    *(_BYTE *)(v17 + 8 * v40 + 16) = *(_BYTE *)(a6 + 24);
    *(_DWORD *)(v17 + 8 * v40 + 4) = 0;
    if ( !a12 )
    {
      LocalInterfaceField = GetLocalInterfaceField(a1, 3 * v27);
      *(_WORD *)(v17 + 8 * v47) = LocalInterfaceField;
      *(_DWORD *)(v17 + 8 * v47 + 8) = 4;
      v48 = *(_QWORD *)(a6 + 8) + 16LL;
      *(_DWORD *)(v17 + 8 * v47 + 4) = 0;
      *(_QWORD *)(v17 + 8 * v47 + 16) = v48;
      v27 = (unsigned int)(v27 + 1);
    }
  }
  if ( a10 )
  {
    v41 = 3 * v27;
    *(_DWORD *)(v17 + 8 * v41 + 8) = 3;
    *(_WORD *)(v17 + 8 * v41) = 12;
    v27 = (unsigned int)(v27 + 1);
    *(_DWORD *)(v17 + 8 * v41 + 16) = a11;
    *(_DWORD *)(v17 + 8 * v41 + 4) = 0;
  }
LABEL_21:
  if ( v16 > 54 )
  {
    if ( v16 == 62 || v16 == 63 )
    {
      v29 = 8;
      goto LABEL_25;
    }
    if ( v16 == 64 || v16 == 65 )
    {
      v29 = 10;
      goto LABEL_25;
    }
    if ( (unsigned int)(v16 - 66) >= 2 )
    {
      v29 = 7;
      goto LABEL_25;
    }
LABEL_90:
    v29 = 11;
    goto LABEL_25;
  }
  switch ( v16 )
  {
    case '6':
      v29 = 17;
      break;
    case '&':
    case '$':
      v29 = 13;
      break;
    case ',':
      goto LABEL_32;
    case '0':
      v29 = 33;
      break;
    case '.':
LABEL_32:
      v29 = 32;
      break;
    case '(':
    case '*':
      goto LABEL_90;
    case '2':
      v29 = 33;
      break;
    default:
      v29 = 17;
      break;
  }
LABEL_25:
  v30 = 3 * v27;
  v31 = (unsigned int)(v27 + 1);
  *(_WORD *)(v17 + 8 * v30) = v29;
  *(_DWORD *)(v17 + 8 * v30 + 8) = 13;
  *(_QWORD *)(v17 + 8 * v30 + 16) = a4;
  *(_DWORD *)(v17 + 8 * v30 + 4) = 0;
  if ( v16 > 54 )
  {
    v49 = v16 - 62;
    if ( !v49 || (v50 = v49 - 1) == 0 )
    {
      v24 = 9;
      goto LABEL_29;
    }
    v51 = v50 - 1;
    if ( !v51 || (v52 = v51 - 1) == 0 )
    {
      v24 = 11;
      goto LABEL_29;
    }
    if ( (unsigned int)(v52 - 1) >= 2 )
    {
      v24 = 8;
      goto LABEL_29;
    }
    goto LABEL_99;
  }
  if ( v16 != 54 )
  {
    if ( v16 != 38 && v16 != 36 )
    {
      switch ( v16 )
      {
        case ',':
LABEL_35:
          v24 = 33;
          goto LABEL_29;
        case '0':
LABEL_63:
          v24 = 34;
          goto LABEL_29;
        case '.':
          goto LABEL_35;
      }
      if ( v16 != 40 && v16 != 42 )
      {
        if ( v16 != 50 )
          goto LABEL_29;
        goto LABEL_63;
      }
LABEL_99:
      v24 = 12;
      goto LABEL_29;
    }
    v24 = 14;
  }
LABEL_29:
  v32 = 3 * v31;
  *(_QWORD *)(v17 + 8 * v32 + 16) = a5;
  result = a14;
  *(_DWORD *)(v17 + 8 * v32 + 8) = 12;
  *(_WORD *)(v17 + 8 * v32) = v24;
  *(_DWORD *)(v17 + 8 * v32 + 4) = 0;
  *a14 = v31 + 1;
  return result;
}
