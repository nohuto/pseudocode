/*
 * XREFs of IppFindNextHopInFwdCacheOrRouteTable @ 0x140034CF0
 * Callers:
 *     IppDispatchReceivePacketHelper @ 0x14005DD00 (IppDispatchReceivePacketHelper.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1400D5AA0 (IpFlcReceivePreValidatedPackets.c)
 * Callees:
 *     McTemplateK0sqbr1br1qqqqqbr1q_EtwWriteTransfer @ 0x1400345A0 (McTemplateK0sqbr1br1qqqqqbr1q_EtwWriteTransfer.c)
 *     IppFindNextHopInForwardPathSet @ 0x140035190 (IppFindNextHopInForwardPathSet.c)
 *     IppAddressFromNextHop @ 0x140035E90 (IppAddressFromNextHop.c)
 *     IppFindNextHopAtDpc @ 0x140035ED0 (IppFindNextHopAtDpc.c)
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x140038960 (INETADDR_SETSOCKADDR.c)
 *     IppLogRouteLookupEvent @ 0x14010DAB0 (IppLogRouteLookupEvent.c)
 *     IppCreateForwardPath @ 0x140145ED8 (IppCreateForwardPath.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall IppFindNextHopInFwdCacheOrRouteTable(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4, int a5)
{
  __int64 v5; // rax
  __int64 v8; // r15
  _QWORD *v9; // rsi
  int v10; // edx
  unsigned int v11; // eax
  int v12; // edx
  _DWORD *v13; // rbx
  char v14; // cl
  unsigned int v15; // ebx
  int v16; // r8d
  bool v17; // r13
  unsigned int v18; // edi
  __int64 v19; // rdx
  __int64 result; // rax
  __int64 v21; // r15
  unsigned int v22; // r13d
  int v23; // ecx
  __int128 *v24; // r8
  __int128 *v25; // r8
  ADDRESS_FAMILY v26; // di
  UCHAR v27; // al
  __int64 v28; // rcx
  __int64 v29; // r8
  char v30; // r9
  __int64 v31; // rdi
  int v32; // eax
  __int64 v33; // r9
  int v34; // [rsp+28h] [rbp-260h]
  int v35; // [rsp+70h] [rbp-218h]
  __int64 v36; // [rsp+78h] [rbp-210h] BYREF
  int v37; // [rsp+80h] [rbp-208h] BYREF
  int v38; // [rsp+84h] [rbp-204h]
  int v39; // [rsp+88h] [rbp-200h]
  int NextHopAtDpc; // [rsp+8Ch] [rbp-1FCh]
  int v41; // [rsp+90h] [rbp-1F8h]
  __int64 v42; // [rsp+98h] [rbp-1F0h]
  __int128 v43; // [rsp+A0h] [rbp-1E8h] BYREF
  _BYTE v44[128]; // [rsp+B0h] [rbp-1D8h] BYREF
  _BYTE v45[128]; // [rsp+130h] [rbp-158h] BYREF
  _BYTE v46[128]; // [rsp+1B0h] [rbp-D8h] BYREF

  v5 = *a2;
  v37 = 0;
  v36 = a3;
  v8 = a3;
  v9 = a2;
  v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(v5 + 40) + 168LL))(a4);
  v11 = v10 & 0xF;
  v12 = v10 << 28;
  if ( v11 <= 1 )
  {
    v13 = v9 + 1;
  }
  else if ( v11 >= 0xE )
  {
    v13 = (_DWORD *)*v9;
  }
  else
  {
    v13 = (_DWORD *)v9 + (v11 | 0xC0LL);
  }
  v14 = *((_BYTE *)v9 + 392);
  v15 = v12 | *v13 & 0xFFFFFFF;
  if ( (v14 & 0x50) != 0 )
    v16 = 0;
  else
    v16 = *((_DWORD *)v9 + 2);
  v35 = v16;
  v17 = *(_BYTE *)(*(_QWORD *)(a1 + 40) + 19724LL) && (v14 & 0x10) != 0;
  v18 = *((_DWORD *)v9 + 253);
  if ( a5 == 1 )
  {
    v19 = v8;
    if ( !v17 )
      v19 = 0LL;
    result = IppFindNextHopInForwardPathSet(a1, v19, a4, v15, v18, 0, v16);
    v21 = result;
    if ( result )
    {
      if ( (byte_140236825 & 0x20) != 0 )
      {
        v32 = v36;
        v33 = (__int64)v9;
        if ( !v35 )
          v33 = 0LL;
        if ( (v9[49] & 0x10) == 0 )
          v32 = 0;
        IppLogRouteLookupEvent(a1, (unsigned int)"IppFindNextHopInForwardPathSet", a4, v32, v33, v18, v21, 0, 0, 0);
        return v21;
      }
      return result;
    }
    v8 = v36;
  }
  if ( (v9[49] & 0x50) != 0 && (unsigned int)(a5 - 3) > 1 )
  {
    LODWORD(v9) = 0;
    v39 = 1;
  }
  else
  {
    v39 = 0;
  }
  v36 = 0LL;
  if ( !v17 )
    v8 = 0LL;
  v22 = v18 & 0xFFFFFFFE;
  if ( (v18 & 0xFFFFFFFE) == 0 || (v18 & 1) == 0 )
    v22 = v18;
  NextHopAtDpc = IppFindNextHopAtDpc(a1, a4, v8, (_DWORD)v9, v15, v22, 0, 0LL, (__int64)&v36, (__int64)&v37, 0LL);
  if ( (byte_140236825 & 0x20) != 0 )
  {
    v41 = v37;
    v42 = v36;
    memset(v45, 0, sizeof(v45));
    memset(v46, 0, sizeof(v46));
    memset(v44, 0, sizeof(v44));
    v23 = 2;
    if ( *(int **)(a1 + 40) != &Ipv4Global )
      LOWORD(v23) = 23;
    v38 = v23;
    v43 = 0LL;
    ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int16))INETADDR_SETSOCKADDR)(
      v23,
      (unsigned int)v46,
      a4,
      scopeid_unspecified.0,
      0);
    v24 = &v43;
    if ( v8 )
      LODWORD(v24) = v8;
    ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int16))INETADDR_SETSOCKADDR)(
      (unsigned __int16)v38,
      (unsigned int)v45,
      (_DWORD)v24,
      scopeid_unspecified.0,
      0);
    if ( v42 )
      LODWORD(v25) = IppAddressFromNextHop();
    else
      v25 = &v43;
    v26 = v38;
    ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int16))INETADDR_SETSOCKADDR)(
      (unsigned __int16)v38,
      (unsigned int)v44,
      (_DWORD)v25,
      scopeid_unspecified.0,
      0);
    if ( (byte_140236825 & 0x20) != 0 )
    {
      v27 = SOCKADDR_SIZE(v26);
      McTemplateK0sqbr1br1qqqqqbr1q_EtwWriteTransfer(
        v28,
        v27,
        v29,
        "IppFindNextHopInFwdCacheOrRouteTable",
        v27,
        (__int64)v46,
        (__int64)v45,
        v29,
        v22,
        v39,
        v41,
        v30,
        (__int64)v44,
        NextHopAtDpc);
    }
  }
  v31 = v36;
  if ( !v36 )
    return 0LL;
  if ( a5 == 1 )
  {
    LOBYTE(v34) = 0;
    IppCreateForwardPath(a1, v8, a4, v15, v22, v34, v35, v36);
  }
  return v31;
}
