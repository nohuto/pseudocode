/*
 * XREFs of IdpGetArrivalIfLuid
 * Callers:
 *     IdpCalloutClassifyV4
 *     IdpCalloutClassifyV6
 * Callees:
 *     IppInspectDereferenceInterface
 *     IppInspectFindInterfaceByIndex
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IdpGetArrivalIfLuid(NET_BUFFER_LIST *a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // rax
  int v5; // r8d
  __int64 v6; // rbx
  _QWORD *InterfaceByIndex; // rax
  __int64 v8; // rax

  v3 = *(_QWORD *)(a2 + 8);
  v5 = (int)a1->NetBufferListInfo[16];
  v6 = 0LL;
  if ( !v5 || v5 == *(_DWORD *)(v3 + 88) )
  {
    *a3 = **(_QWORD **)(v3 + 56);
  }
  else
  {
    InterfaceByIndex = IppInspectFindInterfaceByIndex(0, 0, v5);
    if ( InterfaceByIndex )
    {
      *a3 = InterfaceByIndex[2];
      IppInspectDereferenceInterface(InterfaceByIndex);
    }
    else
    {
      v8 = WfpReportSysErrorAsNtStatus(0LL, "IdpGetArrivalIfLuid", -1073741275);
      v6 = v8;
      if ( v8 )
      {
        WfpReportError(v8, "IdpGetArrivalIfLuid");
      }
    }
  }
  return v6;
}
