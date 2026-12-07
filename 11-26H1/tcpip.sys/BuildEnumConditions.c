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
  __int64 v29; // rdx
  __int64 v30; // r8
  int v31; // r10d
  int v32; // r11d
  __int64 v33; // r11
  __int64 v34; // r9
  __int16 PackageIdField; // ax
  __int64 v36; // r8
  __int16 v37; // r9
  int v38; // r10d
  int v39; // r11d
  __int64 v40; // rdx
  __int64 v41; // rdx
  _DWORD *result; // rax
  __int16 v43; // ax
  __int64 v44; // r8
  int v45; // r9d
  __int16 LocalPortField; // ax
  __int64 v47; // r8
  __int64 v48; // r9
  __int16 v49; // ax
  __int64 v50; // r11
  __int64 v51; // rcx
  __int16 RemotePortField; // ax
  __int64 v53; // r8
  __int64 v54; // r9
  __int64 v55; // r8
  __int16 LocalAddressTypeField; // ax
  __int64 v57; // r9
  __int16 LocalInterfaceField; // ax
  __int64 v59; // r9
  __int64 v60; // rax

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
        v55 = a14;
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
  v55 = a14;
  *(_WORD *)a14 = 0;
  *(_DWORD *)(a14 + 8) = 12;
  *(_QWORD *)(a14 + 16) = a2;
  *(_DWORD *)(a14 + 4) = 0;
LABEL_3:
  *(_DWORD *)(v55 + 32) = 16;
  *(_WORD *)(v55 + 24) = 1;
  *(_QWORD *)(v55 + 40) = a3;
  *(_DWORD *)(v55 + 28) = 0;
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
    v43 = GetLocalAddressField(a1);
    *(_WORD *)(v44 + 48) = v43;
    v18 = 3;
    *(_DWORD *)(v44 + 52) = 0;
    *(_DWORD *)(v44 + 56) = v45;
    *(_QWORD *)(v44 + 64) = **(_QWORD **)(a6 + 16);
  }
  if ( v16 == 38 )
  {
    v22 = 38;
    goto LABEL_8;
  }
LABEL_9:
  v27 = v18;
  ProtocolField = GetProtocolField(v16);
  v33 = (unsigned int)(v32 + 1);
  *(_WORD *)(v30 + 8 * v34) = ProtocolField;
  *(_DWORD *)(v30 + 8 * v34 + 8) = 1;
  *(_BYTE *)(v30 + 8 * v34 + 16) = a7;
  *(_DWORD *)(v30 + 8 * v34 + 4) = 0;
  if ( v31 == 46 || v31 == 44 )
  {
    LocalPortField = GetLocalPortField(v31, v29, v30);
    *(_WORD *)(v47 + 8 * v48) = LocalPortField;
    *(_DWORD *)(v47 + 8 * v48 + 8) = 2;
    if ( a7 == 1 || a7 == 58 )
    {
      v49 = a8;
    }
    else
    {
      v49 = __ROR2__(a8, 8);
    }
    *(_WORD *)(v47 + 8 * v48 + 16) = v49;
    v50 = (unsigned int)(v27 + 2);
    *(_DWORD *)(v47 + 8 * v48 + 4) = 0;
    if ( a6 )
    {
      LocalAddressTypeField = GetLocalAddressTypeField(v31);
      v50 = (unsigned int)(v27 + 3);
      *(_WORD *)(v47 + 8 * v57) = LocalAddressTypeField;
      *(_DWORD *)(v47 + 8 * v57 + 8) = 1;
      *(_BYTE *)(v47 + 8 * v57 + 16) = *(_BYTE *)(a6 + 24);
      *(_DWORD *)(v47 + 8 * v57 + 4) = 0;
      if ( !a12 )
      {
        LocalInterfaceField = GetLocalInterfaceField(v31);
        *(_WORD *)(v47 + 8 * v59) = LocalInterfaceField;
        v50 = (unsigned int)(v27 + 4);
        *(_DWORD *)(v47 + 8 * v59 + 8) = 4;
        v60 = *(_QWORD *)(a6 + 8);
        *(_DWORD *)(v47 + 8 * v59 + 4) = 0;
        *(_QWORD *)(v47 + 8 * v59 + 16) = v60 + 16;
      }
    }
    if ( a10 )
    {
      v51 = 3 * v50;
      *(_WORD *)(v47 + 8 * v51) = 12;
      *(_DWORD *)(v47 + 8 * v51 + 8) = 3;
      *(_DWORD *)(v47 + 8 * v51 + 16) = a11;
      *(_DWORD *)(v47 + 8 * v51 + 4) = 0;
    }
  }
  else if ( v31 == 48 || v31 == 50 )
  {
    RemotePortField = GetRemotePortField(v31, v29, v30, 3 * v33);
    *(_WORD *)(v53 + 8 * v54) = RemotePortField;
    *(_WORD *)(v53 + 8 * v54 + 16) = __ROR2__(a9, 8);
    *(_DWORD *)(v53 + 8 * v54 + 8) = 2;
    *(_DWORD *)(v53 + 8 * v54 + 4) = 0;
  }
  PackageIdField = GetPackageIdField(v31);
  *(_WORD *)(v36 + 8 * v40) = PackageIdField;
  *(_DWORD *)(v36 + 8 * v40 + 8) = 13;
  *(_QWORD *)(v36 + 8 * v40 + 16) = a4;
  *(_DWORD *)(v36 + 8 * v40 + 4) = 0;
  if ( v38 != 36 )
  {
    switch ( v38 )
    {
      case '&':
        break;
      case '(':
      case '*':
      case 'B':
      case 'C':
      case 'U':
      case 'V':
        v37 = 12;
        goto LABEL_15;
      case ',':
      case '.':
        v37 = 33;
        goto LABEL_15;
      case '0':
      case '2':
        v37 = 34;
        goto LABEL_15;
      case '4':
      case '6':
        v37 = 18;
        goto LABEL_15;
      case '>':
      case '?':
        v37 = 9;
        goto LABEL_15;
      case '@':
      case 'A':
        v37 = 11;
        goto LABEL_15;
      case 'D':
      case 'E':
        v37 = 8;
        goto LABEL_15;
      case 'S':
      case 'T':
        goto LABEL_15;
      default:
        __fastfail(0x25u);
    }
  }
  v37 = 14;
LABEL_15:
  v41 = 3LL * (unsigned int)(v39 + 1);
  *(_QWORD *)(v36 + 8 * v41 + 16) = a5;
  result = a15;
  *(_DWORD *)(v36 + 8 * v41 + 4) = 0;
  *(_WORD *)(v36 + 8 * v41) = v37;
  *a15 = v39 + 2;
  *(_DWORD *)(v36 + 8 * v41 + 8) = 12;
  return result;
}
