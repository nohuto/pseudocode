/*
 * XREFs of KdpDeleteBreakpointRange
 * Callers:
 *     KdpSetCommonState
 * Callees:
 *     KdpDeleteBreakpoint
 */

char __fastcall KdpDeleteBreakpointRange(unsigned __int64 a1, unsigned __int64 a2)
{
  char v2; // di
  __int64 v3; // rbx
  unsigned __int64 v6; // rax

  v2 = 0;
  v3 = 0LL;
  do
  {
    if ( (*((_DWORD *)&KdpBreakpointTable + 10 * v3 + 8) & 1) != 0 )
    {
      v6 = *((_QWORD *)&KdpBreakpointTable + 5 * v3);
      if ( v6 >= a1 && v6 <= a2 && KdpDeleteBreakpoint(v3 + 1) )
      {
        v2 = 1;
      }
    }
    v3 = (unsigned int)(v3 + 1);
  }
  while ( (unsigned int)v3 < 0x20 );
  return v2;
}
