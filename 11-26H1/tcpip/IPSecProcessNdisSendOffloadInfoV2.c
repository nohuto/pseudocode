/*
 * XREFs of IPSecProcessNdisSendOffloadInfoV2 @ 0x14027498C
 * Callers:
 *     IPSecSendOffload @ 0x140271D80 (IPSecSendOffload.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x14007C020 (IpSecGetSecurityContext.c)
 *     IPSecGetCurrentSecurityInfo @ 0x140111660 (IPSecGetCurrentSecurityInfo.c)
 *     IPSecGetMaxPacketLengthFromNBL @ 0x140281868 (IPSecGetMaxPacketLengthFromNBL.c)
 *     IPSecGetEspPadLength @ 0x1402818A4 (IPSecGetEspPadLength.c)
 */

_DWORD *__fastcall IPSecProcessNdisSendOffloadInfoV2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        char a5,
        unsigned int a6,
        __int64 a7)
{
  int v8; // r8d
  __int64 v9; // r9
  unsigned int v10; // edx
  char v11; // bp
  char v12; // si
  int v14; // edx
  unsigned int v15; // r8d
  _DWORD *result; // rax
  __int64 v17; // r11
  unsigned int v18; // r10d
  int v19; // r9d
  __int64 v20; // rdx
  unsigned int i; // ecx
  unsigned int MaxPacketLengthFromNBL; // eax
  __int64 v23; // r8
  __int64 v24; // r8
  int v25; // edx
  int v26; // ecx
  int v27; // ecx

  *(_QWORD *)(a1 + 152) = a3;
  v8 = *(_DWORD *)(a2 + 184);
  v9 = a2;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  if ( v8 )
  {
    do
    {
      if ( *(_DWORD *)IPSecGetCurrentSecurityInfo(v9, v10) == 1 )
        v11 = 1;
      else
        v12 = 1;
      v10 = v14 + 1;
    }
    while ( v10 < v15 );
  }
  result = (_DWORD *)IpSecGetSecurityContext(a1);
  v17 = a7;
  v18 = a6;
  v19 = *result & 0x1000;
  if ( v12 )
  {
    v20 = 0LL;
    *(_BYTE *)(a1 + 240) = a5;
    for ( i = a4; (unsigned int)v20 < a6; v20 = (unsigned int)(v20 + 1) )
    {
      if ( *(_DWORD *)(a7 + 8 * v20) != 50 )
        i += *(_DWORD *)(a7 + 8 * v20 + 4);
    }
    *(_BYTE *)(a1 + 243) = i >> 2;
    if ( v19 )
    {
      MaxPacketLengthFromNBL = IPSecGetMaxPacketLengthFromNBL(a1);
      result = (_DWORD *)IPSecGetEspPadLength(MaxPacketLengthFromNBL, *(unsigned int *)(v23 + 360));
      *(_BYTE *)(a1 + 241) = (_BYTE)result;
    }
  }
  if ( v11 )
    *(_BYTE *)(a1 + 242) = a4 >> 2;
  if ( v19 )
  {
    v24 = 0LL;
    if ( v18 )
    {
      v25 = *(_DWORD *)(a1 + 160);
      do
      {
        v26 = *(_DWORD *)(v17 + 8 * v24 + 4);
        v24 = (unsigned int)(v24 + 1);
        v27 = v25 ^ (v25 ^ (v25 + (v26 << 20))) & 0x3FF00000;
        *(_DWORD *)(a1 + 160) = v27;
        v25 = v27;
      }
      while ( (unsigned int)v24 < v18 );
    }
  }
  return result;
}
