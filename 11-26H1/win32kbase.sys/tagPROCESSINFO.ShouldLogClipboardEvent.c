/*
 * XREFs of ?ShouldLogClipboardEvent@tagPROCESSINFO@@QEAA_N_N@Z
 * Callers:
 *     EtwTraceUiAuditReadClipboard
 *     EtwTraceUiAuditWriteClipboard
 * Callees:
 *     <none>
 */

char __fastcall tagPROCESSINFO::ShouldLogClipboardEvent(tagPROCESSINFO *this, unsigned __int8 a2)
{
  __int64 v2; // r8
  int v3; // r9d
  ULONG64 v4; // rdx

  v2 = a2;
  v3 = *((_DWORD *)this + a2 + 302);
  v4 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  if ( v3 && (unsigned int)(v4 - v3) < 0x7530 )
  {
    return 0;
  }
  *((_DWORD *)this + v2 + 302) = v4;
  return 1;
}
