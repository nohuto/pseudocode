/*
 * XREFs of NtGdiGetPhysicalMonitorDescription
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMonitorDescription@CMonitorAPI@@QEAAJPEAXKPEAG@Z
 *     __security_check_cookie
 *     memset_0
 *     RtlCopyToUser
 */

__int64 __fastcall NtGdiGetPhysicalMonitorDescription(void *a1, int a2, volatile void *a3)
{
  __int64 v6; // r14
  int MonitorDescription; // ebx
  unsigned __int16 Source[128]; // [rsp+20h] [rbp-128h] BYREF

  v6 = *(_QWORD *)(W32GetSessionState(a1) + 96);
  memset_0(Source, 0, sizeof(Source));
  if ( a2 == 128 )
  {
    MonitorDescription = CMonitorAPI::GetMonitorDescription(*(CMonitorAPI **)(v6 + 128), a1, 0x80u, Source);
    if ( MonitorDescription >= 0 )
    {
      MonitorDescription = 0;
      RtlCopyToUser(a3, Source, 0x100uLL);
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)MonitorDescription;
}
