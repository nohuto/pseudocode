/*
 * XREFs of IPSecIsPacketFragmentation @ 0x140271940
 * Callers:
 *     IPSecSendOffload @ 0x140271D80 (IPSecSendOffload.c)
 * Callees:
 *     IPSecGetSessionInformationFromSa @ 0x140278CCC (IPSecGetSessionInformationFromSa.c)
 *     IpSecGetPacketInformation @ 0x14028164C (IpSecGetPacketInformation.c)
 *     IPSecGetMaxPacketLengthFromNBL @ 0x140281868 (IPSecGetMaxPacketLengthFromNBL.c)
 */

bool __fastcall IPSecIsPacketFragmentation(__int64 a1, int a2, int a3, int a4, int a5, unsigned int a6)
{
  unsigned int MaxPacketLengthFromNBL; // eax
  int v9; // edi
  int v10; // ecx
  int v11; // ebx
  int v12; // r8d
  __int64 v13; // rdx
  _DWORD v15[4]; // [rsp+30h] [rbp-38h] BYREF
  __int128 v16; // [rsp+40h] [rbp-28h] BYREF
  unsigned int v17; // [rsp+A8h] [rbp+40h] BYREF

  v17 = 0;
  v16 = 0LL;
  IPSecGetSessionInformationFromSa(a3, a2, (unsigned int)&v16, (unsigned int)&v17, (__int64)v15);
  MaxPacketLengthFromNBL = IPSecGetMaxPacketLengthFromNBL(a1);
  v9 = a5 + MaxPacketLengthFromNBL + a4;
  v10 = 0;
  v11 = 0;
  LOBYTE(a5) = 0;
  v12 = 0;
  v13 = 0LL;
  if ( v17 )
  {
    do
    {
      if ( v15[2 * v13] == 50 )
        v10 = 1;
      v11 += v15[2 * v13 + 1];
      v13 = (unsigned int)(v13 + 1);
    }
    while ( (unsigned int)v13 < v17 );
    if ( v10 )
    {
      IpSecGetPacketInformation(a1, MaxPacketLengthFromNBL, &a5);
      v12 = (unsigned __int8)a5 + DWORD2(v16) + 2;
    }
  }
  return v9 + v12 + v11 > a6;
}
