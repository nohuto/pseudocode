/*
 * XREFs of ?GetParseResult@EdidMonitorDescriptor@DxgMonitor@@UEBA?AW4MonitorDescriptorParseResult@2@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?EDID_V1_GetPreferredMode@@YAJPEBEPEAUDISPLAY_PREFERRED_MODE_INFO@@@Z
 */

__int64 __fastcall DxgMonitor::EdidMonitorDescriptor::GetParseResult(__int64 a1)
{
  __int64 v1; // rax
  const unsigned __int8 *v2; // rcx
  bool v3; // cf
  __int64 v4; // rax
  int PreferredMode; // eax
  unsigned int v6; // edx
  _BYTE v8[24]; // [rsp+20h] [rbp-18h] BYREF

  v1 = *(_QWORD *)(a1 + 24);
  v2 = 0LL;
  v3 = *(_QWORD *)(*(_QWORD *)v1 + 16LL) < 0x80uLL;
  v4 = *(_QWORD *)v1 + 24LL;
  if ( !v3 )
  {
    v2 = (const unsigned __int8 *)v4;
  }
  PreferredMode = EDID_V1_GetPreferredMode(v2, (struct DISPLAY_PREFERRED_MODE_INFO *)v8);
  v6 = 2;
  if ( PreferredMode < 0 )
  {
    return 0;
  }
  return v6;
}
