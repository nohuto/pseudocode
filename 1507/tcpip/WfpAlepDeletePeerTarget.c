/*
 * XREFs of WfpAlepDeletePeerTarget @ 0x1C0145168
 * Callers:
 *     WfpAleProcessSocketOption @ 0x1C0004774 (WfpAleProcessSocketOption.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0001E64 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00028F8 (WfpReportError.c)
 *     WfpReleaseFastWriteLock @ 0x1C00035F0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0003780 (WfpAcquireFastWriteLock.c)
 *     WfpAleLookupPeerInformation @ 0x1C0149310 (WfpAleLookupPeerInformation.c)
 *     WfpAlepReleasePeerInformation @ 0x1C0149550 (WfpAlepReleasePeerInformation.c)
 */

__int64 __fastcall WfpAlepDeletePeerTarget(__int64 a1, unsigned __int16 *a2)
{
  unsigned __int16 v2; // ax
  int v3; // r8d
  __int64 v4; // rbx
  _SLIST_ENTRY *v5; // rcx
  int v6; // r8d
  struct _LOCK_STATE_EX v8; // [rsp+48h] [rbp+10h] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+50h] [rbp+18h] BYREF

  v2 = *a2;
  if ( *a2 == 2 )
  {
    v3 = (_DWORD)a2 + 4;
  }
  else
  {
    if ( v2 != 23 )
    {
      v6 = -1073741811;
      goto LABEL_10;
    }
    v3 = (_DWORD)a2 + 8;
  }
  v4 = WfpAleLookupPeerInformation(a1, v2, v3, a2[1], (__int64)&ListEntry);
  if ( v4 )
  {
LABEL_11:
    WfpReportError(v4, (int)"WfpAlepDeletePeerTarget");
    return v4;
  }
  WfpAcquireFastWriteLock(&gAleHashtableLock, &v8);
  v5 = ListEntry;
  if ( !LOBYTE(ListEntry->Next) )
  {
    LOBYTE(ListEntry->Next) = 1;
    WfpAlepReleasePeerInformation(v5);
    WfpReleaseFastWriteLock(&gAleHashtableLock, &v8);
    return v4;
  }
  WfpReleaseFastWriteLock(&gAleHashtableLock, &v8);
  v6 = -1073741275;
LABEL_10:
  v4 = WfpReportSysErrorAsNtStatus(a1, (int)"WfpAlepDeletePeerTarget", v6);
  if ( v4 )
    goto LABEL_11;
  return v4;
}
