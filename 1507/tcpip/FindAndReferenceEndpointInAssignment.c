/*
 * XREFs of FindAndReferenceEndpointInAssignment @ 0x1C00AD888
 * Callers:
 *     InetLookupPortEndpoint @ 0x1C00AD7F8 (InetLookupPortEndpoint.c)
 * Callees:
 *     ReferenceEndpointInAssignmentIfMatched @ 0x1C00AD90C (ReferenceEndpointInAssignmentIfMatched.c)
 *     LookupEndpointFromPerProcEndpointTable @ 0x1C018E1DC (LookupEndpointFromPerProcEndpointTable.c)
 */

__int64 __fastcall FindAndReferenceEndpointInAssignment(int a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  int v5; // esi
  int v6; // ebp
  __int64 i; // rbx
  __int64 v11; // rax

  v5 = a4;
  v6 = a3;
  if ( !*(_QWORD *)(a2 + 8)
    || (*(_DWORD *)a2 & 0x10) == 0
    || !*(_QWORD *)(a2 + 16)
    || (v11 = LookupEndpointFromPerProcEndpointTable(a2, a3, a4), (i = v11) == 0)
    || !(unsigned __int8)ReferenceEndpointInAssignmentIfMatched(a1, v11, v6, v5, a5) )
  {
    for ( i = *(_QWORD *)(a2 + 8);
          i && !(unsigned __int8)ReferenceEndpointInAssignmentIfMatched(a1, i, v6, v5, a5);
          i = *(_QWORD *)(i & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      ;
    }
  }
  return i;
}
