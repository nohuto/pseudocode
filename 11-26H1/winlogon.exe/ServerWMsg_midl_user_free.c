/*
 * XREFs of ServerWMsg_midl_user_free
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_
 */

int __fastcall ServerWMsg_midl_user_free(LPVOID lpMem)
{
  HANDLE ProcessHeap; // rax
  WPP_TRACE_CONTROL_BLOCK **v3; // rax

  ProcessHeap = GetProcessHeap();
  LODWORD(v3) = HeapFree(ProcessHeap, 0, lpMem);
  if ( !(_DWORD)v3 )
  {
    v3 = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      LODWORD(v3) = WPP_SF_(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_809920f00406303c4ef054ac00db20a5_Traceguids);
    }
  }
  return (int)v3;
}
