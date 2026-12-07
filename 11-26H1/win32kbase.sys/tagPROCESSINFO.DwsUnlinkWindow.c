/*
 * XREFs of ?DwsUnlinkWindow@tagPROCESSINFO@@QEAAXPEAUContribueToProcessDws@@@Z
 * Callers:
 *     ?DwsUnlinkAllProcesses@tagWND@@QEAAXW4DwsLinkSource@@@Z
 *     ?DwsUnlinkProcess@tagWND@@QEAAXPEAUtagPROCESSINFO@@W4DwsLinkSource@@@Z
 * Callees:
 *     ?OnDwsChanged@tagPROCESSINFO@@QEAAXW4_DOMINANT_WINDOW_STATE@@0@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall tagPROCESSINFO::DwsUnlinkWindow(tagPROCESSINFO *this, struct ContribueToProcessDws *a2)
{
  __int64 v4; // rdx
  struct ContribueToProcessDws **v5; // rcx
  int v6; // edx

  if ( *((tagPROCESSINFO **)a2 + 1) != this )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 323);
  }
  v4 = *((_QWORD *)a2 + 5);
  if ( *(struct ContribueToProcessDws **)(v4 + 8) != (struct ContribueToProcessDws *)((char *)a2 + 40)
    || (v5 = (struct ContribueToProcessDws **)*((_QWORD *)a2 + 6),
        *v5 != (struct ContribueToProcessDws *)((char *)a2 + 40)) )
  {
    __fastfail(3u);
  }
  *v5 = (struct ContribueToProcessDws *)v4;
  *(_QWORD *)(v4 + 8) = v5;
  v6 = *(_DWORD *)(*(_QWORD *)a2 + 396LL);
  if ( v6 != 5 )
  {
    tagPROCESSINFO::OnDwsChanged((__int64)this, v6, 5);
  }
}
