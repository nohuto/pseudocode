/*
 * XREFs of ??$emplace_back@GGMGM@?$list@UBounds@CCpuClipAntialiasSink@@V?$allocator@UBounds@CCpuClipAntialiasSink@@@std@@@std@@QEAAAEAUBounds@CCpuClipAntialiasSink@@$$QEAG0$$QEAM01@Z
 * Callers:
 *     ?FlushDrawList@CCpuClipAntialiasSinkContext@@QEAAJPEAVCDrawingContext@@I@Z
 *     ?PopCpuClip@CDrawingContext@@AEAAXXZ
 *     ?PopCpuClipFromScope@CScopedClipStack@@QEAAXPEAVCDrawingContext@@PEA_N@Z
 * Callees:
 *     ??$_Emplace@GGMGM@?$list@UBounds@CCpuClipAntialiasSink@@V?$allocator@UBounds@CCpuClipAntialiasSink@@@std@@@std@@QEAAPEAU?$_List_node@UBounds@CCpuClipAntialiasSink@@PEAX@1@QEAU21@$$QEAG1$$QEAM12@Z
 */

float *__fastcall std::list<CCpuClipAntialiasSink::Bounds>::emplace_back<unsigned short,unsigned short,float,unsigned short,float>(
        __int64 *a1,
        __int16 *a2,
        unsigned __int16 *a3,
        float *a4,
        unsigned __int16 *a5,
        float *a6)
{
  return std::list<CCpuClipAntialiasSink::Bounds>::_Emplace<unsigned short,unsigned short,float,unsigned short,float>(
           (__int64)a1,
           *a1,
           a2,
           a3,
           a4,
           a5,
           a6)
       + 4;
}
