/*
 * XREFs of IppForwardPackets @ 0x1C01597F8
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x1C000E990 (IppDispatchSendPacketHelper.c)
 *     IppDispatchReceivePacketHelper @ 0x1C0012910 (IppDispatchReceivePacketHelper.c)
 *     IppForwardMulticastPackets @ 0x1C01691F4 (IppForwardMulticastPackets.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C0178360 (Ipv4pReceiveRoutingHeader.c)
 * Callees:
 *     IppGetInterfaceScopeZoneInline @ 0x1C007219C (IppGetInterfaceScopeZoneInline.c)
 *     IppGetPacketCount @ 0x1C009FD4C (IppGetPacketCount.c)
 *     memcmp @ 0x1C00B3E70 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     IppInspectForwardedPacket @ 0x1C013EA04 (IppInspectForwardedPacket.c)
 *     IppDecrementHopLimit @ 0x1C01595BC (IppDecrementHopLimit.c)
 *     IppForwardPacketsPostInspection @ 0x1C0159A6C (IppForwardPacketsPostInspection.c)
 *     IppForwardingAllowed @ 0x1C0159BAC (IppForwardingAllowed.c)
 *     IppSendRedirect @ 0x1C01651B0 (IppSendRedirect.c)
 */

char __fastcall IppForwardPackets(
        __int64 a1,
        unsigned int *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char a6,
        char a7,
        _DWORD *a8)
{
  void *v8; // rax
  __int64 v9; // rdi
  unsigned int PacketCount; // eax
  __int64 v15; // r9
  int v16; // eax
  int v17; // edx
  int InterfaceScopeZoneInline; // eax
  int v19; // r8d
  __int64 v20; // rax
  char v21; // dl
  char v22; // dl
  bool v23; // zf
  unsigned int v24; // ecx
  int v25; // eax
  unsigned int *v26; // [rsp+30h] [rbp-49h] BYREF
  int v27; // [rsp+38h] [rbp-41h]
  char v28; // [rsp+3Ch] [rbp-3Dh]
  __int64 v29; // [rsp+40h] [rbp-39h]
  int v30; // [rsp+48h] [rbp-31h]
  char v31; // [rsp+4Ch] [rbp-2Dh]
  __int64 v32; // [rsp+50h] [rbp-29h]
  void *v33; // [rsp+58h] [rbp-21h]
  int v34; // [rsp+60h] [rbp-19h]
  __int64 v35; // [rsp+68h] [rbp-11h]
  __int64 v36; // [rsp+70h] [rbp-9h]
  __int16 v37; // [rsp+78h] [rbp-1h]
  __int64 v38; // [rsp+80h] [rbp+7h]
  void *Buf2; // [rsp+D8h] [rbp+5Fh]

  v8 = *(void **)(a4 + 240);
  v9 = a4;
  LOBYTE(a4) = a6;
  Buf2 = v8;
  if ( !(unsigned __int8)IppForwardingAllowed(a1, (_DWORD)a2, v9, a4, (__int64)a8) )
    return 0;
  PacketCount = IppGetPacketCount(*(_QWORD *)(v9 + 8));
  *(_QWORD *)(v15 + 16) += PacketCount;
  v16 = (*(__int64 (__fastcall **)(_QWORD))(a1 + 168))(*(_QWORD *)(v9 + 256));
  IppGetInterfaceScopeZoneInline(a2, v16);
  InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline((unsigned int *)a3, v17);
  if ( v19 != InterfaceScopeZoneInline )
  {
    *a8 = 8;
    return 0;
  }
  if ( !IppDecrementHopLimit(v9, a1) )
  {
    *a8 = 128;
    return 0;
  }
  if ( a2 == (unsigned int *)a3 && !a6 && *(_DWORD *)a5 == 1701736521 )
  {
    v20 = *(_QWORD *)(a3 + 40);
    if ( *(_DWORD *)(v20 + 16) == 3 )
    {
      *a8 = memcmp((const void *)(a5 + 208), Buf2, *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL)) != 0 ? 7 : 129;
      return 0;
    }
    if ( (*(_DWORD *)(v20 + 40) & 0x20) != 0 && *(_DWORD *)(v9 + 248) == 1 )
      IppSendRedirect(v9, a5, 0LL, 1701736521LL);
  }
  if ( a7 && a5 && *(_DWORD *)a5 == 1701736521 )
  {
    *a8 = 2;
    return 0;
  }
  v21 = *(_BYTE *)(v9 + 176) >> 4;
  v37 = 0;
  v38 = 0LL;
  v26 = a2;
  v22 = v21 & 1;
  if ( v22 )
    v27 = 0;
  else
    v27 = *(_DWORD *)(*(_QWORD *)(v9 + 216) + 24LL);
  v28 = v22;
  v29 = a3;
  if ( a5 && *(_DWORD *)a5 == 1701736521 )
    v30 = *(_DWORD *)(*(_QWORD *)(a5 + 16) + 24LL);
  else
    v30 = 0;
  if ( a6 || !a5 || (v23 = *(_DWORD *)a5 == 1634496585, v31 = 1, !v23) )
    v31 = 0;
  v24 = *(_DWORD *)(a1 + 24);
  v32 = *(_QWORD *)(v9 + 256);
  v33 = Buf2;
  v34 = *(_DWORD *)(v9 + 248);
  v36 = *(_QWORD *)(v9 + 8);
  v35 = a5;
  v25 = IppInspectForwardedPacket(v24, &v26);
  if ( v25 >= 1 )
  {
    if ( (unsigned int)(v25 - 1) <= 1 )
      *(_DWORD *)(*(_QWORD *)(v9 + 8) + 140LL) = -1073741285;
    else
      *a8 = 257;
    if ( v25 != 3 )
      *a8 = 9;
    return 0;
  }
  if ( !(unsigned __int8)IppForwardPacketsPostInspection(a1, a3, a5, v9) )
  {
    *a8 = 255;
    return 0;
  }
  return 1;
}
