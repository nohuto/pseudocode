/*
 * XREFs of BuildEnumConditions @ 0x140041D60
 * Callers:
 *     AleCacheConnectBypass @ 0x140041850 (AleCacheConnectBypass.c)
 *     AleCacheAcceptBypass @ 0x140041A60 (AleCacheAcceptBypass.c)
 *     IsLayerBypassAllowed @ 0x1400430B0 (IsLayerBypassAllowed.c)
 *     FindPermittedPorts @ 0x1400EBF20 (FindPermittedPorts.c)
 * Callees:
 *     GetFlagsField @ 0x140041D40 (GetFlagsField.c)
 *     GetPackageIdField @ 0x14004205C (GetPackageIdField.c)
 *     GetProtocolField @ 0x140042110 (GetProtocolField.c)
 *     GetLocalAddressField @ 0x140042170 (GetLocalAddressField.c)
 *     GetLocalInterfaceField @ 0x140042C10 (GetLocalInterfaceField.c)
 *     GetLocalPortField @ 0x140042D00 (GetLocalPortField.c)
 *     GetRemotePortField @ 0x140042E50 (GetRemotePortField.c)
 *     GetLocalAddressTypeField @ 0x14008EEA0 (GetLocalAddressTypeField.c)
 */

_DWORD *__fastcall BuildEnumConditions(
        unsigned __int16 a1,
        unsigned __int64 a2,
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
        __int64 a14,
        _DWORD *a15)
{
  int v16; // r10d
  unsigned int v18; // r11d
  __int16 LocalAddressField; // ax
  unsigned int v20; // r9d
  __int16 v21; // cx
  __int16 FlagsField; // ax
  __int64 v23; // r9
  int v24; // r11d
  unsigned int v25; // r15d
  __int16 ProtocolField; // ax
  __int64 v27; // rdx
  __int64 v28; // r8
  int v29; // r10d
  int v30; // r11d
  __int64 v31; // r11
  __int64 v32; // r9
  __int16 PackageIdField; // ax
  __int64 v34; // r8
  __int16 v35; // r9
  int v36; // r10d
  int v37; // r11d
  __int64 v38; // rdx
  __int64 v39; // rdx
  _DWORD *result; // rax
  __int16 v41; // ax
  int v42; // r9d
  __int16 LocalPortField; // ax
  __int64 v44; // rdx
  __int64 v45; // r9
  __int16 v46; // ax
  __int64 v47; // rcx
  __int16 RemotePortField; // ax
  __int64 v49; // r9
  __int64 v50; // r8
  __int16 LocalAddressTypeField; // ax
  __int64 v52; // rdx
  __int64 v53; // r9
  __int16 LocalInterfaceField; // ax
  __int64 v55; // r9
  __int64 v56; // rax

  v16 = (__int16)a1;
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
        v50 = a14;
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
        v50 = a14;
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
  v50 = a14;
  *(_WORD *)a14 = 0;
  *(_DWORD *)(a14 + 8) = 12;
  *(_QWORD *)(a14 + 16) = a2;
  *(_DWORD *)(a14 + 4) = 0;
  a2 = 0x140000000uLL;
LABEL_3:
  *(_DWORD *)(v50 + 32) = 16;
  *(_WORD *)(v50 + 24) = 1;
  *(_QWORD *)(v50 + 40) = a3;
  *(_DWORD *)(v50 + 28) = 0;
  if ( a1 == 44 )
  {
LABEL_4:
    v18 = 2;
    if ( a6 )
    {
      LocalAddressField = GetLocalAddressField(a1);
      *(_DWORD *)(v50 + 64) = _byteswap_ulong(v20);
      v18 = 3;
      *(_WORD *)(v50 + 48) = LocalAddressField;
      *(_DWORD *)(v50 + 52) = 0;
      *(_DWORD *)(v50 + 56) = 3;
    }
    if ( v16 == 36 )
    {
      v21 = 36;
LABEL_8:
      FlagsField = GetFlagsField(v21);
      *(_DWORD *)(v50 + 8 * v23 + 16) = 8;
      v18 = v24 + 1;
      *(_DWORD *)(v50 + 8 * v23 + 8) = 3;
      *(_DWORD *)(v50 + 8 * v23 + 4) = 0;
      *(_WORD *)(v50 + 8 * v23) = FlagsField;
      goto LABEL_9;
    }
    goto LABEL_9;
  }
  if ( a1 != 46 )
  {
    if ( a1 == 36 )
      goto LABEL_4;
    v18 = 2;
    if ( a1 != 38 )
      goto LABEL_9;
  }
  v18 = 2;
  if ( a6 && **(_QWORD **)(a6 + 16) )
  {
    v41 = GetLocalAddressField(a1);
    *(_WORD *)(v50 + 48) = v41;
    v18 = 3;
    *(_DWORD *)(v50 + 52) = 0;
    *(_DWORD *)(v50 + 56) = v42;
    *(_QWORD *)(v50 + 64) = **(_QWORD **)(a6 + 16);
  }
  if ( v16 == 38 )
  {
    v21 = 38;
    goto LABEL_8;
  }
LABEL_9:
  v25 = v18;
  ProtocolField = GetProtocolField((unsigned __int16)v16, a2, v50, 3LL * v18);
  v31 = (unsigned int)(v30 + 1);
  *(_WORD *)(v28 + 8 * v32) = ProtocolField;
  *(_DWORD *)(v28 + 8 * v32 + 8) = 1;
  *(_BYTE *)(v28 + 8 * v32 + 16) = a7;
  *(_DWORD *)(v28 + 8 * v32 + 4) = 0;
  if ( v29 == 46 || v29 == 44 )
  {
    LocalPortField = GetLocalPortField((unsigned __int16)v29, v27, v28, 3 * v31);
    *(_WORD *)(v28 + 8 * v45) = LocalPortField;
    *(_DWORD *)(v28 + 8 * v45 + 8) = 2;
    if ( a7 == 1 || a7 == 58 )
      v46 = a8;
    else
      v46 = __ROR2__(a8, 8);
    *(_WORD *)(v28 + 8 * v45 + 16) = v46;
    v31 = v25 + 2;
    *(_DWORD *)(v28 + 8 * v45 + 4) = 0;
    if ( a6 )
    {
      LocalAddressTypeField = GetLocalAddressTypeField((unsigned __int16)v29, v44, v28, 3 * v31);
      v31 = v25 + 3;
      *(_WORD *)(v28 + 8 * v53) = LocalAddressTypeField;
      *(_DWORD *)(v28 + 8 * v53 + 8) = 1;
      *(_BYTE *)(v28 + 8 * v53 + 16) = *(_BYTE *)(a6 + 24);
      *(_DWORD *)(v28 + 8 * v53 + 4) = 0;
      if ( !a12 )
      {
        LocalInterfaceField = GetLocalInterfaceField((unsigned __int16)v29, v52, v28, 3 * v31);
        *(_WORD *)(v28 + 8 * v55) = LocalInterfaceField;
        v31 = v25 + 4;
        *(_DWORD *)(v28 + 8 * v55 + 8) = 4;
        v56 = *(_QWORD *)(a6 + 8) + 16LL;
        *(_DWORD *)(v28 + 8 * v55 + 4) = 0;
        *(_QWORD *)(v28 + 8 * v55 + 16) = v56;
      }
    }
    if ( a10 )
    {
      v47 = 3 * v31;
      *(_WORD *)(v28 + 8 * v47) = 12;
      *(_DWORD *)(v28 + 8 * v47 + 8) = 3;
      v31 = (unsigned int)(v31 + 1);
      *(_DWORD *)(v28 + 8 * v47 + 16) = a11;
      *(_DWORD *)(v28 + 8 * v47 + 4) = 0;
    }
  }
  else if ( v29 == 48 || v29 == 50 )
  {
    RemotePortField = GetRemotePortField((unsigned __int16)v29, v27, v28, 3 * v31);
    *(_WORD *)(v28 + 8 * v49) = RemotePortField;
    v31 = v25 + 2;
    *(_WORD *)(v28 + 8 * v49 + 16) = __ROR2__(a9, 8);
    *(_DWORD *)(v28 + 8 * v49 + 8) = 2;
    *(_DWORD *)(v28 + 8 * v49 + 4) = 0;
  }
  PackageIdField = GetPackageIdField((unsigned __int16)v29, 3 * v31, v28, 3LL);
  *(_WORD *)(v34 + 8 * v38) = PackageIdField;
  *(_DWORD *)(v34 + 8 * v38 + 8) = 13;
  *(_QWORD *)(v34 + 8 * v38 + 16) = a4;
  *(_DWORD *)(v34 + 8 * v38 + 4) = 0;
  if ( v36 != 36 )
  {
    switch ( v36 )
    {
      case '&':
        break;
      case '(':
      case '*':
      case 'B':
      case 'C':
      case 'U':
      case 'V':
        v35 = 12;
        goto LABEL_15;
      case ',':
      case '.':
        v35 = 33;
        goto LABEL_15;
      case '0':
      case '2':
        v35 = 34;
        goto LABEL_15;
      case '4':
      case '6':
        v35 = 18;
        goto LABEL_15;
      case '>':
      case '?':
        v35 = 9;
        goto LABEL_15;
      case '@':
      case 'A':
        v35 = 11;
        goto LABEL_15;
      case 'D':
      case 'E':
        v35 = 8;
        goto LABEL_15;
      case 'S':
      case 'T':
        goto LABEL_15;
      default:
        __fastfail(0x25u);
    }
  }
  v35 = 14;
LABEL_15:
  v39 = 3LL * (unsigned int)(v37 + 1);
  *(_QWORD *)(v34 + 8 * v39 + 16) = a5;
  result = a15;
  *(_DWORD *)(v34 + 8 * v39 + 4) = 0;
  *(_WORD *)(v34 + 8 * v39) = v35;
  *a15 = v37 + 2;
  *(_DWORD *)(v34 + 8 * v39 + 8) = 12;
  return result;
}
