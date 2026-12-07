/*
 * XREFs of ReportState
 * Callers:
 *     ?ReportState@VIDMM_PHYSICAL_ADAPTER_LEGACY@@UEBAXXZ
 * Callees:
 *     ?ReportSegment@VIDMM_SEGMENT@@QEBAXXZ
 *     ?ReportSegmentState@VIDMM_SEGMENT@@QEBAXXZ
 */

__int64 __fastcall ReportState(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int16 v3; // bx
  unsigned __int16 v5; // si
  unsigned int v6; // ecx
  __int64 result; // rax

  v3 = 0;
  v5 = 0;
  if ( *(_DWORD *)(a1 + 148) )
  {
    do
    {
      VIDMM_SEGMENT::ReportSegment(*(VIDMM_SEGMENT **)(*(_QWORD *)(a1 + 1768) + 8LL * v5), a2, a3);
      v6 = *(_DWORD *)(a1 + 148);
      result = ++v5;
    }
    while ( v5 < v6 );
    if ( v6 )
    {
      do
      {
        VIDMM_SEGMENT::ReportSegmentState(*(VIDMM_SEGMENT **)(*(_QWORD *)(a1 + 1768) + 8LL * v3++));
        result = v3;
      }
      while ( (unsigned int)v3 < *(_DWORD *)(a1 + 148) );
    }
  }
  return result;
}
