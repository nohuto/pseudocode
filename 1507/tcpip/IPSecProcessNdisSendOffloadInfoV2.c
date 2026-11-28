/*
 * XREFs of IPSecProcessNdisSendOffloadInfoV2 @ 0x1C020B73C
 * Callers:
 *     IPSecSendOffload @ 0x1C0208208 (IPSecSendOffload.c)
 * Callees:
 *     IPSecGetCurrentSecurityInfo @ 0x1C00B4F3C (IPSecGetCurrentSecurityInfo.c)
 *     IpSecGetSecurityContext @ 0x1C0135844 (IpSecGetSecurityContext.c)
 *     IPSecGetMaxPacketLengthFromNBL @ 0x1C020054C (IPSecGetMaxPacketLengthFromNBL.c)
 *     IPSecGetEspPadLength @ 0x1C0200958 (IPSecGetEspPadLength.c)
 */

char __fastcall IPSecProcessNdisSendOffloadInfoV2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        char a5,
        unsigned int a6,
        _DWORD *a7)
{
  int v8; // r8d
  __int64 v9; // r9
  unsigned int v10; // edx
  char v11; // bp
  char v12; // si
  int v14; // edx
  unsigned int v15; // r8d
  _DWORD *SecurityContext; // rax
  __int64 v17; // r11
  __int64 v18; // r9
  bool v19; // r10
  unsigned int v20; // ecx
  __int64 v21; // rdx
  unsigned int MaxPacketLengthFromNBL; // eax
  __int64 v23; // r8
  __int64 v24; // r8
  int *v25; // rdx
  int v26; // eax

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
  SecurityContext = (_DWORD *)IpSecGetSecurityContext(a1);
  v17 = (__int64)a7;
  v18 = a6;
  v19 = (*SecurityContext & 0x1000) != 0;
  if ( v12 )
  {
    *(_BYTE *)(a1 + 240) = a5;
    v20 = a4;
    if ( a6 )
    {
      SecurityContext = a7;
      v21 = a6;
      do
      {
        if ( *SecurityContext != 50 )
          v20 += SecurityContext[1];
        SecurityContext += 2;
        --v21;
      }
      while ( v21 );
    }
    *(_BYTE *)(a1 + 243) = v20 >> 2;
    if ( v19 )
    {
      MaxPacketLengthFromNBL = IPSecGetMaxPacketLengthFromNBL(a1);
      LOBYTE(SecurityContext) = IPSecGetEspPadLength(MaxPacketLengthFromNBL, *(_DWORD *)(v23 + 360));
      *(_BYTE *)(a1 + 241) = (_BYTE)SecurityContext;
    }
  }
  if ( v11 )
    *(_BYTE *)(a1 + 242) = a4 >> 2;
  if ( v19 && (_DWORD)v18 )
  {
    v24 = v18;
    v25 = (int *)(v17 + 4);
    do
    {
      v26 = *v25;
      v25 += 2;
      LODWORD(SecurityContext) = *(_DWORD *)(a1 + 160) ^ (*(_DWORD *)(a1 + 160) ^ (*(_DWORD *)(a1 + 160) + (v26 << 20))) & 0x3FF00000;
      *(_DWORD *)(a1 + 160) = (_DWORD)SecurityContext;
      --v24;
    }
    while ( v24 );
  }
  return (char)SecurityContext;
}
