/*
 * XREFs of BuildEnumConditions
 * Callers:
 *     AleCacheAcceptBypass
 *     AleCacheConnectBypass
 *     FindPermittedPorts
 *     IsLayerBypassAllowed
 * Callees:
 *     GetFlagsField
 *     GetLocalAddressField
 *     GetLocalAddressTypeField
 *     GetLocalInterfaceField
 *     GetLocalPortField
 *     GetPackageIdField
 *     GetProtocolField
 *     GetRemotePortField
 */

_DWORD *__fastcall BuildEnumConditions(
        __int16 a1,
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
        int a13,
        __int64 a14,
        _DWORD *a15)
{
  int v16; // r10d
  int v18; // r11d
  __int16 LocalAddressField; // ax
  unsigned int v20; // r9d
  __int64 v21; // r8
  __int16 v22; // cx
  __int16 FlagsField; // ax
  __int64 v24; // r8
  __int64 v25; // r9
  int v26; // r11d
  int v27; // r15d
  __int16 ProtocolField; // ax
  int v29; // r10d
  __int64 v30; // r8
  __int64 v31; // r9
  __int16 PackageIdField; // ax
  __int64 v33; // r8
  __int16 v34; // r9
  int v35; // r10d
  int v36; // r11d
  __int64 v37; // rdx
  __int64 v38; // rdx
  _DWORD *result; // rax
  __int16 v40; // ax
  __int64 v41; // r8
  int v42; // r9d
  __int16 LocalPortField; // ax
  __int64 v44; // r8
  __int64 v45; // r9
  __int16 v46; // ax
  __int64 v47; // r11
  __int64 v48; // rcx
  __int16 RemotePortField; // ax
  __int64 v50; // r8
  __int64 v51; // r9
  __int64 v52; // r8
  __int16 LocalAddressTypeField; // ax
  __int64 v54; // r9
  __int16 LocalInterfaceField; // ax
  __int64 v56; // r9
  __int64 v57; // rax

  v16 = a1;
  if ( a1 != 36 )
  {
    switch ( a1 )
    {
      case '&':
      case '(':
      case '*':
      case ',':
      case '.':
      case '0':
      case '2':
      case '4':
      case '6':
        v52 = a14;
        *(_WORD *)a14 = 0;
        *(_DWORD *)(a14 + 8) = 12;
        *(_QWORD *)(a14 + 16) = a2;
        *(_DWORD *)(a14 + 4) = 0;
        goto LABEL_3;
      case '>':
      case '?':
      case '@':
      case 'A':
      case 'B':
      case 'C':
      case 'D':
      case 'E':
      case 'S':
      case 'T':
      case 'U':
      case 'V':
        *(_WORD *)a14 = 0;
        *(_DWORD *)(a14 + 8) = 12;
        *(_QWORD *)(a14 + 16) = a2;
        *(_DWORD *)(a14 + 4) = 0;
        *(_QWORD *)(a14 + 40) = a3;
        *(_WORD *)(a14 + 24) = 1;
        v18 = 2;
        *(_DWORD *)(a14 + 32) = 16;
        *(_DWORD *)(a14 + 28) = 0;
        goto LABEL_9;
      default:
        __fastfail(0x25u);
    }
  }
  v52 = a14;
  *(_WORD *)a14 = 0;
  *(_DWORD *)(a14 + 8) = 12;
  *(_QWORD *)(a14 + 16) = a2;
  *(_DWORD *)(a14 + 4) = 0;
LABEL_3:
  *(_DWORD *)(v52 + 32) = 16;
  *(_WORD *)(v52 + 24) = 1;
  *(_QWORD *)(v52 + 40) = a3;
  *(_DWORD *)(v52 + 28) = 0;
  if ( a1 == 44 )
  {
LABEL_4:
    v18 = 2;
    if ( a6 )
    {
      LocalAddressField = GetLocalAddressField(a1);
      *(_DWORD *)(v21 + 64) = _byteswap_ulong(v20);
      v18 = 3;
      *(_WORD *)(v21 + 48) = LocalAddressField;
      *(_DWORD *)(v21 + 52) = 0;
      *(_DWORD *)(v21 + 56) = 3;
    }
    if ( v16 == 36 )
    {
      v22 = 36;
LABEL_8:
      FlagsField = GetFlagsField(v22);
      *(_DWORD *)(v24 + 8 * v25 + 16) = 8;
      v18 = v26 + 1;
      *(_DWORD *)(v24 + 8 * v25 + 8) = 3;
      *(_DWORD *)(v24 + 8 * v25 + 4) = 0;
      *(_WORD *)(v24 + 8 * v25) = FlagsField;
      goto LABEL_9;
    }
    goto LABEL_9;
  }
  if ( a1 != 46 )
  {
    if ( a1 == 36 )
    {
      goto LABEL_4;
    }
    v18 = 2;
    if ( a1 != 38 )
    {
      goto LABEL_9;
    }
  }
  v18 = 2;
  if ( a6 && **(_QWORD **)(a6 + 16) )
  {
    v40 = GetLocalAddressField(a1);
    *(_WORD *)(v41 + 48) = v40;
    v18 = 3;
    *(_DWORD *)(v41 + 52) = 0;
    *(_DWORD *)(v41 + 56) = v42;
    *(_QWORD *)(v41 + 64) = **(_QWORD **)(a6 + 16);
  }
  if ( v16 == 38 )
  {
    v22 = 38;
    goto LABEL_8;
  }
LABEL_9:
  v27 = v18;
  ProtocolField = GetProtocolField(v16);
  *(_WORD *)(v30 + 8 * v31) = ProtocolField;
  *(_DWORD *)(v30 + 8 * v31 + 8) = 1;
  *(_BYTE *)(v30 + 8 * v31 + 16) = a7;
  *(_DWORD *)(v30 + 8 * v31 + 4) = 0;
  if ( v29 == 46 || v29 == 44 )
  {
    LocalPortField = GetLocalPortField(v29);
    *(_WORD *)(v44 + 8 * v45) = LocalPortField;
    *(_DWORD *)(v44 + 8 * v45 + 8) = 2;
    if ( a7 == 1 || a7 == 58 )
    {
      v46 = a8;
    }
    else
    {
      v46 = __ROR2__(a8, 8);
    }
    *(_WORD *)(v44 + 8 * v45 + 16) = v46;
    v47 = (unsigned int)(v27 + 2);
    *(_DWORD *)(v44 + 8 * v45 + 4) = 0;
    if ( a6 )
    {
      LocalAddressTypeField = GetLocalAddressTypeField(v29);
      v47 = (unsigned int)(v27 + 3);
      *(_WORD *)(v44 + 8 * v54) = LocalAddressTypeField;
      *(_DWORD *)(v44 + 8 * v54 + 8) = 1;
      *(_BYTE *)(v44 + 8 * v54 + 16) = *(_BYTE *)(a6 + 24);
      *(_DWORD *)(v44 + 8 * v54 + 4) = 0;
      if ( !a12 )
      {
        LocalInterfaceField = GetLocalInterfaceField(v29);
        *(_WORD *)(v44 + 8 * v56) = LocalInterfaceField;
        v47 = (unsigned int)(v27 + 4);
        *(_DWORD *)(v44 + 8 * v56 + 8) = 4;
        v57 = *(_QWORD *)(a6 + 8);
        *(_DWORD *)(v44 + 8 * v56 + 4) = 0;
        *(_QWORD *)(v44 + 8 * v56 + 16) = v57 + 16;
      }
    }
    if ( a10 )
    {
      v48 = 3 * v47;
      *(_WORD *)(v44 + 8 * v48) = 12;
      *(_DWORD *)(v44 + 8 * v48 + 8) = 3;
      *(_DWORD *)(v44 + 8 * v48 + 16) = a11;
      *(_DWORD *)(v44 + 8 * v48 + 4) = 0;
    }
  }
  else if ( v29 == 48 || v29 == 50 )
  {
    RemotePortField = GetRemotePortField(v29);
    *(_WORD *)(v50 + 8 * v51) = RemotePortField;
    *(_WORD *)(v50 + 8 * v51 + 16) = __ROR2__(a9, 8);
    *(_DWORD *)(v50 + 8 * v51 + 8) = 2;
    *(_DWORD *)(v50 + 8 * v51 + 4) = 0;
  }
  PackageIdField = GetPackageIdField(v29);
  *(_WORD *)(v33 + 8 * v37) = PackageIdField;
  *(_DWORD *)(v33 + 8 * v37 + 8) = 13;
  *(_QWORD *)(v33 + 8 * v37 + 16) = a4;
  *(_DWORD *)(v33 + 8 * v37 + 4) = 0;
  if ( v35 != 36 )
  {
    switch ( v35 )
    {
      case '&':
        break;
      case '(':
      case '*':
      case 'B':
      case 'C':
      case 'U':
      case 'V':
        v34 = 12;
        goto LABEL_15;
      case ',':
      case '.':
        v34 = 33;
        goto LABEL_15;
      case '0':
      case '2':
        v34 = 34;
        goto LABEL_15;
      case '4':
      case '6':
        v34 = 18;
        goto LABEL_15;
      case '>':
      case '?':
        v34 = 9;
        goto LABEL_15;
      case '@':
      case 'A':
        v34 = 11;
        goto LABEL_15;
      case 'D':
      case 'E':
        v34 = 8;
        goto LABEL_15;
      case 'S':
      case 'T':
        goto LABEL_15;
      default:
        __fastfail(0x25u);
    }
  }
  v34 = 14;
LABEL_15:
  v38 = 3LL * (unsigned int)(v36 + 1);
  *(_QWORD *)(v33 + 8 * v38 + 16) = a5;
  result = a15;
  *(_DWORD *)(v33 + 8 * v38 + 4) = 0;
  *(_WORD *)(v33 + 8 * v38) = v34;
  *a15 = v36 + 2;
  *(_DWORD *)(v33 + 8 * v38 + 8) = 12;
  return result;
}
