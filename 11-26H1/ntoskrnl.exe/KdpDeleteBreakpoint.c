/*
 * XREFs of KdpDeleteBreakpoint
 * Callers:
 *     KdpDeleteBreakpointRange
 *     KdpRestoreBreakpoint
 *     KdpRestoreBreakPointEx
 *     KdpWriteBreakPointEx
 * Callees:
 *     KdpLowWriteContent
 */

char __fastcall KdpDeleteBreakpoint(int a1)
{
  __int64 v1; // rcx
  __int64 v2; // rbx
  int v3; // eax
  ULONG v4; // ecx

  if ( (unsigned int)(a1 - 1) > 0x1F )
  {
    return 0;
  }
  v1 = (unsigned int)(a1 - 1);
  v2 = 5 * v1;
  v3 = dword_140F4D360[10 * v1];
  if ( !v3 )
  {
    return 0;
  }
  if ( (v3 & 0xC) == 4 )
  {
    v4 = KdpBreakpointChangeCount + 1;
    dword_140F4D360[2 * v2] = 0;
    KdpBreakpointChangeCount = v4;
  }
  else if ( KdpLowWriteContent(v1) )
  {
    dword_140F4D360[2 * v2] = 0;
  }
  return 1;
}
