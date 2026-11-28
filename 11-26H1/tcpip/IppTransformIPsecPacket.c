/*
 * XREFs of IppTransformIPsecPacket @ 0x14018CDC8
 * Callers:
 *     IPsecTransformClearTextPacket @ 0x14019AEC0 (IPsecTransformClearTextPacket.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x14007C020 (IpSecGetSecurityContext.c)
 *     IppCopyNetBufferListInfo @ 0x1400D956C (IppCopyNetBufferListInfo.c)
 *     IppInsertExtensionHeaders @ 0x1400DDA20 (IppInsertExtensionHeaders.c)
 *     IppAuthenticatePacket @ 0x140132D58 (IppAuthenticatePacket.c)
 *     IPsecInsertIPHeader @ 0x14019A6C4 (IPsecInsertIPHeader.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 *     IPSecGetSessionInformationFromSa @ 0x140278CCC (IPSecGetSessionInformationFromSa.c)
 *     IPSecGetSessionContextInformationFromSa @ 0x140278F30 (IPSecGetSessionContextInformationFromSa.c)
 */

__int64 __fastcall IppTransformIPsecPacket(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        unsigned __int8 a8,
        __int64 *a9)
{
  __int64 *v9; // r13
  unsigned int v12; // esi
  __int64 SecurityContext; // rax
  __int64 i; // rcx
  unsigned __int16 v16; // cx
  unsigned int v17; // edx
  unsigned int v18; // r15d
  __int64 v19; // rsi
  __int64 v20; // rax
  int inserted; // ebx
  struct _NET_BUFFER *NetBuffer; // rdi
  unsigned int v23; // esi
  int v24; // r14d
  int v25; // ecx
  int v27; // [rsp+20h] [rbp-E0h]
  int v28; // [rsp+50h] [rbp-B0h] BYREF
  int v29; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v30; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v31; // [rsp+60h] [rbp-A0h]
  __int64 v32[42]; // [rsp+70h] [rbp-90h] BYREF
  int v33[4]; // [rsp+1C0h] [rbp+C0h] BYREF
  __int128 v34; // [rsp+1D0h] [rbp+D0h]
  __int64 v35; // [rsp+1E0h] [rbp+E0h]
  int v36; // [rsp+1E8h] [rbp+E8h]
  __int64 v37[2]; // [rsp+1F0h] [rbp+F0h] BYREF
  __int128 v38; // [rsp+200h] [rbp+100h]
  __int64 v39; // [rsp+210h] [rbp+110h]

  v9 = (__int64 *)&Ipv4Global;
  v30 = a5;
  v31 = a6;
  v12 = 0;
  v35 = 0LL;
  v39 = 0LL;
  v36 = 0;
  if ( a7 )
    v9 = &Ipv6Global;
  v29 = 0;
  *(_OWORD *)v37 = 0LL;
  v38 = 0LL;
  memset(v32, 0, sizeof(v32));
  *a9 = 0LL;
  *(_OWORD *)v33 = 0LL;
  v34 = 0LL;
  IPSecGetSessionInformationFromSa(a7, a4, (unsigned int)v33, (unsigned int)&v29, (__int64)v37);
  SecurityContext = IpSecGetSecurityContext(a1);
  IPSecGetSessionContextInformationFromSa(a4, SecurityContext);
  for ( i = 0LL; (unsigned int)i < v29; i = (unsigned int)(i + 1) )
    v12 += HIDWORD(v37[i]);
  v16 = word_14021D9C8;
  if ( a7 )
    v16 = word_1402243C8;
  v17 = v12 + v16;
  if ( v17 < v12 )
    return (unsigned int)-1073741675;
  v18 = v17 + *(unsigned __int16 *)(*(_QWORD *)(a3 + 8) + 130LL);
  if ( v18 < v17 )
  {
    return (unsigned int)-1073741675;
  }
  else
  {
    v19 = WfpNblInfoGet(a1);
    WfpNblInfoSet(a1, 0LL);
    LOBYTE(v27) = 0;
    v20 = NetioAllocateAndReferenceVacantNetBufferListEx(a1, 48LL, v18, (unsigned int)v34, v27, 1, 0);
    *a9 = v20;
    if ( v20 )
    {
      inserted = 0;
      IppCopyNetBufferListInfo(v20, a1);
      *(_QWORD *)(*a9 + 208) = *(unsigned int *)(a1 + 208);
      if ( v19 )
        WfpNblInfoSet(*a9, v19);
      NetioDereferenceNetBufferList(a1, 0LL);
      v32[1] = *a9;
      LODWORD(v32[4]) = a8;
      NetBuffer = *(struct _NET_BUFFER **)(v32[1] + 8);
      if ( NetBuffer )
      {
        v23 = v29;
        v24 = v30;
        do
        {
          LOBYTE(v28) = v32[4];
          v29 = v18;
          LODWORD(v30) = 0;
          inserted = IppInsertExtensionHeaders(
                       (ULONG *)&v29,
                       &v28,
                       1,
                       (__int64)v33,
                       (__int64)v32,
                       NetBuffer,
                       v23,
                       (__int64)v37,
                       (__int64)v9,
                       &v30);
          if ( inserted < 0 )
            break;
          inserted = IPsecInsertIPHeader(v25, (_DWORD)NetBuffer, v29, v24, v31, a7, v28);
          if ( inserted < 0 )
            break;
          if ( (_BYTE)v36 )
          {
            inserted = IppAuthenticatePacket((__int64)v9, (__int64)v32, NetBuffer, (ULONG *)v33);
            if ( inserted < 0 )
              break;
          }
          NetBuffer = (struct _NET_BUFFER *)NetBuffer->Link.Alignment;
        }
        while ( NetBuffer );
      }
    }
    else
    {
      WfpNblInfoSet(a1, v19);
      return (unsigned int)-1073741285;
    }
  }
  return (unsigned int)inserted;
}
