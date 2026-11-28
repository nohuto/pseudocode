/*
 * XREFs of IdpCheckAllowedKeyMods @ 0x140287C7C
 * Callers:
 *     IdpProcessInboundUdpPacket @ 0x1402885E8 (IdpProcessInboundUdpPacket.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 */

__int64 __fastcall IdpCheckAllowedKeyMods(__int64 a1, char a2)
{
  int v2; // r8d
  __int64 v3; // rbx
  int v4; // r8d
  int v5; // r8d
  int v6; // r8d
  bool v7; // zf
  __int64 v8; // rax
  int v10; // r8d
  int v11; // r8d
  int v12; // r8d

  v2 = *(unsigned __int8 *)(a1 + 18);
  v3 = 0LL;
  if ( (unsigned __int8)v2 <= 0x24u )
  {
    if ( (_BYTE)v2 == 36 )
      goto LABEL_7;
    v4 = v2 - 2;
    if ( !v4 || (v5 = v4 - 3) == 0 || (v6 = v5 - 27) == 0 )
    {
      v7 = (a2 & 1) == 0;
LABEL_8:
      if ( !v7 )
        return v3;
      goto LABEL_9;
    }
    if ( (unsigned int)(v6 - 2) <= 1 )
    {
LABEL_7:
      v7 = (a2 & 2) == 0;
      goto LABEL_8;
    }
    goto LABEL_9;
  }
  v10 = v2 - 37;
  if ( !v10 )
    goto LABEL_7;
  v11 = v10 - 206;
  if ( v11 && (v12 = v11 - 1) != 0 && (unsigned int)(v12 - 1) > 1 || (a2 & 4) != 0 )
  {
LABEL_9:
    v8 = WfpReportSysErrorAsNtStatus(a1, (int)"IdpCheckAllowedKeyMods", -1070170107);
    v3 = v8;
    if ( v8 )
      WfpReportError(v8, "IdpCheckAllowedKeyMods");
  }
  return v3;
}
