/*
 * XREFs of IdpProcessOutboundUdpPacket @ 0x140288874
 * Callers:
 *     IdpProcessOutboundPacket @ 0x140288770 (IdpProcessOutboundPacket.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     IdpReadDataFromNb @ 0x1401A19D4 (IdpReadDataFromNb.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     IdpProcessStateLookup @ 0x140286794 (IdpProcessStateLookup.c)
 *     IdpQosCreateOrRefFlow @ 0x140286D44 (IdpQosCreateOrRefFlow.c)
 */

__int64 __fastcall IdpProcessOutboundUdpPacket(_LIST_ENTRY **a1, _QWORD *a2, struct _NET_BUFFER *a3, __int64 a4)
{
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // rax
  unsigned __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // rdx
  int v14; // ecx
  char v15; // al
  __int128 v16; // xmm0
  __int64 v18; // [rsp+30h] [rbp-39h] BYREF
  __int64 v19; // [rsp+38h] [rbp-31h] BYREF
  __int64 v20; // [rsp+40h] [rbp-29h] BYREF
  _OWORD Buf1[2]; // [rsp+48h] [rbp-21h] BYREF
  _BYTE v22[32]; // [rsp+68h] [rbp-1h] BYREF

  v20 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  memset(v22, 0, 28);
  v8 = IdpReadDataFromNb(a3, 8u, &v20, &v18);
  if ( v8 )
    goto LABEL_14;
  if ( *(_WORD *)(v18 + 2) == 0xF401 )
  {
    v8 = IdpReadDataFromNb(a3, 0x1Cu, v22, &v19);
    if ( v8 )
    {
LABEL_14:
      WfpReportError(v8, "IdpProcessOutboundUdpPacket");
      return v8;
    }
    if ( (*(_BYTE *)(v19 + 19) & 1) != 0
      && ((v11 = *(unsigned __int8 *)(v19 + 18), (unsigned __int8)v11 <= 0x24u)
       && (v12 = 0x1900000004LL, _bittest64(&v12, v11))
       || (unsigned __int8)(v11 + 13) <= 2u) )
    {
      v10 = IdpProcessStateLookup(a1, a2, 0, *(_DWORD **)(*(_QWORD *)(a4 + 56) + 72LL), 1, 1);
    }
    else
    {
      v13 = *(_QWORD *)(*(_QWORD *)(a4 + 56) + 72LL);
      v14 = *(_DWORD *)(v13 + 16);
      if ( !v14 )
        return v8;
      v15 = *(_BYTE *)(v13 + 8);
      Buf1[0] = 0LL;
      DWORD1(Buf1[0]) = v14;
      v16 = *(_OWORD *)a2;
      LOBYTE(Buf1[0]) = v15;
      *(_OWORD *)((char *)Buf1 + 12) = v16;
      v10 = IdpQosCreateOrRefFlow((char *)Buf1, v13);
    }
  }
  else
  {
    v9 = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a4 + 56) + 72LL) + 60LL);
    if ( (v9 & 8) != 0 )
      return v8;
    v10 = WfpReportSysErrorAsNtStatus(v9, (int)"IdpProcessOutboundUdpPacket", -1070170112);
  }
  v8 = v10;
  if ( v10 )
    goto LABEL_14;
  return v8;
}
