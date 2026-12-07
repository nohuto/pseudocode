/*
 * XREFs of IppTransformIPsecPacket
 * Callers:
 *     IPsecTransformClearTextPacket
 * Callees:
 *     __security_check_cookie
 *     IppAuthenticatePacket
 *     IppCopyNetBufferListInfo
 *     IppInsertExtensionHeaders
 *     IpSecGetSecurityContext
 *     IPSecGetSessionContextInformationFromSa
 *     IPSecGetSessionInformationFromSa
 *     IPsecInsertIPHeader
 *     memset
 */

__int64 __fastcall IppTransformIPsecPacket(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int128 *a6,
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
  _NET_BUFFER *Alignment; // rdi
  unsigned int v23; // esi
  __int128 *v24; // r14
  __int64 v25; // rcx
  __int64 v27; // [rsp+20h] [rbp-E0h]
  PNET_BUFFER NetBuffer; // [rsp+28h] [rbp-D8h]
  __int64 v29; // [rsp+30h] [rbp-D0h]
  int v30; // [rsp+50h] [rbp-B0h] BYREF
  int v31; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v32; // [rsp+58h] [rbp-A8h] BYREF
  __int128 *v33; // [rsp+60h] [rbp-A0h]
  __int64 v34[42]; // [rsp+70h] [rbp-90h] BYREF
  int v35[4]; // [rsp+1C0h] [rbp+C0h] BYREF
  __int128 v36; // [rsp+1D0h] [rbp+D0h]
  __int64 v37; // [rsp+1E0h] [rbp+E0h]
  int v38; // [rsp+1E8h] [rbp+E8h]
  __int64 v39[2]; // [rsp+1F0h] [rbp+F0h] BYREF
  __int128 v40; // [rsp+200h] [rbp+100h]
  __int64 v41; // [rsp+210h] [rbp+110h]

  v9 = (__int64 *)&Ipv4Global;
  v32 = a5;
  v33 = a6;
  v12 = 0;
  v37 = 0LL;
  v41 = 0LL;
  v38 = 0;
  if ( a7 )
  {
    v9 = &Ipv6Global;
  }
  v31 = 0;
  *(_OWORD *)v39 = 0LL;
  v40 = 0LL;
  memset(v34, 0, sizeof(v34));
  *a9 = 0LL;
  *(_OWORD *)v35 = 0LL;
  v36 = 0LL;
  IPSecGetSessionInformationFromSa(a7, a4, (__int64)v35, &v31, (__int64)v39);
  SecurityContext = IpSecGetSecurityContext(a1);
  IPSecGetSessionContextInformationFromSa(a4, SecurityContext);
  for ( i = 0LL; (unsigned int)i < v31; i = (unsigned int)(i + 1) )
  {
    v12 += HIDWORD(v39[i]);
  }
  v16 = word_14021D9C8;
  if ( a7 )
  {
    v16 = word_1402243C8;
  }
  v17 = v12 + v16;
  if ( v17 < v12 )
  {
    return (unsigned int)-1073741675;
  }
  v18 = v17 + *(unsigned __int16 *)(*(_QWORD *)(a3 + 8) + 130LL);
  if ( v18 < v17 )
  {
    return (unsigned int)-1073741675;
  }
  else
  {
    v19 = WfpNblInfoGet(a1);
    WfpNblInfoSet(a1, 0LL);
    LOBYTE(v29) = 0;
    LOBYTE(NetBuffer) = 1;
    LOBYTE(v27) = 0;
    v20 = NetioAllocateAndReferenceVacantNetBufferListEx(a1, 48LL, v18, (unsigned int)v36, v27, (__int64)NetBuffer, v29);
    *a9 = v20;
    if ( v20 )
    {
      inserted = 0;
      IppCopyNetBufferListInfo(v20, a1);
      *(_QWORD *)(*a9 + 208) = *(unsigned int *)(a1 + 208);
      if ( v19 )
      {
        WfpNblInfoSet(*a9, v19);
      }
      NetioDereferenceNetBufferList(a1, 0LL);
      v34[1] = *a9;
      LODWORD(v34[4]) = a8;
      Alignment = *(_NET_BUFFER **)(v34[1] + 8);
      if ( Alignment )
      {
        v23 = v31;
        v24 = (__int128 *)v32;
        do
        {
          LOBYTE(v30) = v34[4];
          v31 = v18;
          LODWORD(v32) = 0;
          inserted = IppInsertExtensionHeaders(
                       (ULONG *)&v31,
                       &v30,
                       1,
                       (__int64)v35,
                       (__int64)v34,
                       Alignment,
                       v23,
                       (__int64)v39,
                       (__int64)v9,
                       &v32);
          if ( inserted < 0 )
          {
            break;
          }
          inserted = IPsecInsertIPHeader(v25, (__int64)Alignment, v31, v24, v33, a7, v30);
          if ( inserted < 0 )
          {
            break;
          }
          if ( (_BYTE)v38 )
          {
            inserted = IppAuthenticatePacket((__int64)v9, (__int64)v34, Alignment, (ULONG *)v35);
            if ( inserted < 0 )
            {
              break;
            }
          }
          Alignment = (_NET_BUFFER *)Alignment->Link.Alignment;
        }
        while ( Alignment );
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
