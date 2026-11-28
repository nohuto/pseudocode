/*
 * XREFs of IppQueryUso @ 0x14011FEA0
 * Callers:
 *     IpNlpQueryUso @ 0x14011FD20 (IpNlpQueryUso.c)
 *     InetQueryUsoSupport @ 0x14011FE2C (InetQueryUsoSupport.c)
 *     IppVerifyHwUsoCompatibility @ 0x1401469EC (IppVerifyHwUsoCompatibility.c)
 * Callees:
 *     NlppNextHopAddressType @ 0x14003D040 (NlppNextHopAddressType.c)
 *     IppQueryInterface @ 0x1400B37D0 (IppQueryInterface.c)
 */

char __fastcall IppQueryUso(_DWORD *a1, char a2, unsigned int a3, _OWORD *a4)
{
  unsigned __int64 v4; // rbx
  unsigned __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // r9
  int *v10; // r10
  __int64 v11; // r11
  __int64 v12; // rcx
  int v13; // ecx
  int v14; // r8d
  int v15; // eax
  __int64 v16; // rdx
  int v17; // ecx
  __int128 v19; // [rsp+20h] [rbp-38h] BYREF
  __int128 v20; // [rsp+40h] [rbp-18h]

  v4 = a3;
  v19 = 0LL;
  v20 = 0LL;
  *a4 = 0LL;
  LODWORD(v7) = NlppNextHopAddressType(a1);
  if ( (_DWORD)v7 != 1 )
  {
    *(_DWORD *)(v9 + 12) = 1;
    return v7;
  }
  if ( TcpipUsoDisabledMask )
  {
    LODWORD(v7) = (TcpipUsoDisabledMask & 2) != 0 ? 6 : 10;
    *(_DWORD *)(v9 + 12) = v7;
    return v7;
  }
  IppQueryInterface(*(_QWORD *)(v8 + 8), (__int64)&v19);
  v7 = 556LL;
  v12 = 1240LL;
  if ( v10 != &Ipv4Global )
    v7 = 1240LL;
  if ( v7 > (unsigned int)v19 )
  {
    if ( v10 == &Ipv4Global )
      v12 = 556LL;
  }
  else
  {
    v12 = (unsigned int)v19;
  }
  if ( v12 - 8 < v4 )
    goto LABEL_14;
  if ( BYTE10(v19) )
  {
    *(_DWORD *)(v11 + 12) = 3;
    return v7;
  }
  if ( *a1 != 1701736521 )
  {
    LOBYTE(v7) = UroDisabledMask;
    if ( UroDisabledMask )
      goto LABEL_13;
    if ( (unsigned int)v4 <= 0xFFFF )
    {
      *(_BYTE *)(v11 + 8) = 1;
      if ( v10 == &Ipv4Global )
      {
        v15 = 65507;
      }
      else
      {
        if ( a2 )
          goto LABEL_33;
        v15 = 65527;
      }
      v17 = 2;
      *(_DWORD *)(v11 + 4) = v15;
LABEL_36:
      LODWORD(v7) = v4 * (v17 - 1) + 1;
      *(_DWORD *)v11 = v7;
      return v7;
    }
LABEL_14:
    *(_DWORD *)(v11 + 12) = 2;
    return v7;
  }
  if ( v10 == &Ipv4Global )
  {
    v7 = v20;
    v13 = *(_DWORD *)(v20 + 8);
    v14 = *(_DWORD *)(v20 + 4);
    *(_DWORD *)(v11 + 4) = v14;
    LODWORD(v7) = *(_DWORD *)(v7 + 8);
    goto LABEL_12;
  }
  v16 = v20;
  if ( a2 )
  {
    LODWORD(v7) = *(_DWORD *)(v20 + 24);
    if ( (v7 & 3) == 0 )
    {
LABEL_33:
      *(_DWORD *)(v11 + 12) = 4;
      return v7;
    }
  }
  v13 = *(_DWORD *)(v20 + 20);
  v14 = *(_DWORD *)(v20 + 16);
  *(_DWORD *)(v11 + 4) = v14;
  LODWORD(v7) = *(_DWORD *)(v16 + 20);
LABEL_12:
  LOBYTE(v7) = (v7 & 0x40) != 0;
  *(_BYTE *)(v11 + 8) = v7;
  if ( v14 )
  {
    if ( (v13 & 0x3E) != 0 )
      v17 = v13 & 0x3F;
    else
      v17 = 2;
    goto LABEL_36;
  }
LABEL_13:
  *(_DWORD *)(v11 + 12) = 5;
  return v7;
}
