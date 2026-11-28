/*
 * XREFs of IdpProcessInboundUdpPacket @ 0x1402885E8
 * Callers:
 *     IdpProcessInboundPacket @ 0x1402884C0 (IdpProcessInboundPacket.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpErrorToNtStatus @ 0x14008EF08 (WfpErrorToNtStatus.c)
 *     IdpReadDataFromNb @ 0x1401A19D4 (IdpReadDataFromNb.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     IdpProcessStateLookup @ 0x140286794 (IdpProcessStateLookup.c)
 *     IdpCheckAllowedKeyMods @ 0x140287C7C (IdpCheckAllowedKeyMods.c)
 */

__int64 __fastcall IdpProcessInboundUdpPacket(
        __int64 a1,
        _LIST_ENTRY **a2,
        _QWORD *a3,
        struct _NET_BUFFER *a4,
        __int64 a5,
        _DWORD *a6)
{
  __int64 v10; // rbx
  __int64 v11; // rcx
  int v12; // r8d
  __int64 v13; // rax
  int v14; // eax
  __int64 v15; // rcx
  __int64 v17; // [rsp+30h] [rbp-40h] BYREF
  __int64 v18; // [rsp+38h] [rbp-38h] BYREF
  __int64 v19; // [rsp+40h] [rbp-30h] BYREF
  _BYTE v20[32]; // [rsp+48h] [rbp-28h] BYREF

  v19 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  memset(v20, 0, 28);
  v10 = IdpReadDataFromNb(a4, 8u, &v19, &v17);
  if ( v10 )
    goto LABEL_16;
  v11 = v17;
  if ( *(_WORD *)(v17 + 2) == 0xF401 )
  {
    *a6 = 0;
    if ( *(_BYTE *)(*(_QWORD *)(a1 + 8) + 40LL) == 1 )
    {
      v10 = IdpReadDataFromNb(a4, 0x1Cu, v20, &v18);
      if ( v10 )
        goto LABEL_16;
      v10 = IdpCheckAllowedKeyMods(v18, *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 56) + 72LL) + 60LL));
      if ( v10 )
        goto LABEL_16;
      v13 = IdpProcessStateLookup(a2, a3, 1u, *(_DWORD **)(*(_QWORD *)(a5 + 56) + 72LL), 0, 0);
      v10 = v13;
      if ( !v13 )
      {
        *a6 = 1;
        return v10;
      }
      v14 = WfpErrorToNtStatus(v13);
      v15 = 0LL;
      if ( v14 != -1070170109 )
        v15 = v10;
      v10 = v15;
      goto LABEL_15;
    }
    v12 = -1070170111;
  }
  else
  {
    *a6 = 4;
    v11 = *(_QWORD *)(*(_QWORD *)(a5 + 56) + 72LL);
    if ( (*(_DWORD *)(v11 + 60) & 8) != 0 )
      return v10;
    v12 = -1070170112;
  }
  v10 = WfpReportSysErrorAsNtStatus(v11, (int)"IdpProcessInboundUdpPacket", v12);
LABEL_15:
  if ( v10 )
LABEL_16:
    WfpReportError(v10, "IdpProcessInboundUdpPacket");
  return v10;
}
