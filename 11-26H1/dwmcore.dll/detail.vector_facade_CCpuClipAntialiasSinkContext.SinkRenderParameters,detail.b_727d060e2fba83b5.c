/*
 * XREFs of ?clear@?$vector_facade@USinkRenderParameters@CCpuClipAntialiasSinkContext@@V?$buffer_impl@USinkRenderParameters@CCpuClipAntialiasSinkContext@@$09$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 * Callers:
 *     ??$destruct_range@USinkEntry@CCpuClipAntialiasSinkContext@@@detail@@YAXPEAUSinkEntry@CCpuClipAntialiasSinkContext@@0@Z
 *     ??0SinkEntry@CCpuClipAntialiasSinkContext@@QEAA@$$QEAU01@@Z
 *     ??1SinkEntry@CCpuClipAntialiasSinkContext@@QEAA@XZ
 *     ??4SinkEntry@CCpuClipAntialiasSinkContext@@QEAAAEAU01@$$QEAU01@@Z
 *     ?FlushDrawList@CCpuClipAntialiasSinkContext@@QEAAJPEAVCDrawingContext@@I@Z
 *     ?PopCpuClip@CDrawingContext@@AEAAXXZ
 *     ?PopCpuClipFromScope@CScopedClipStack@@QEAAXPEAVCDrawingContext@@PEA_N@Z
 * Callees:
 *     ??0?$checked_array_iterator@PEAU_LUID@@@stdext@@QEAA@QEAU_LUID@@_K1@Z
 *     ??1SinkRenderParameters@CCpuClipAntialiasSinkContext@@QEAA@XZ
 */

void __fastcall detail::vector_facade<CCpuClipAntialiasSinkContext::SinkRenderParameters,detail::buffer_impl<CCpuClipAntialiasSinkContext::SinkRenderParameters,10,1,detail::liberal_expansion_policy>>::clear(
        __int64 *a1)
{
  CCpuClipAntialiasSinkContext::SinkRenderParameters *v1; // rbx
  __int64 v3; // r8
  __int64 v4; // rsi
  CCpuClipAntialiasSinkContext::SinkRenderParameters *v5; // rbp
  _QWORD v6[5]; // [rsp+20h] [rbp-28h] BYREF

  v1 = (CCpuClipAntialiasSinkContext::SinkRenderParameters *)*a1;
  v3 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[1] - *a1) >> 3);
  if ( v3 )
  {
    v4 = 8 * ((a1[1] - *a1) >> 3);
    v5 = (CCpuClipAntialiasSinkContext::SinkRenderParameters *)((char *)v1 + v4);
    stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(v6, *a1, v3);
    while ( v1 != v5 )
    {
      CCpuClipAntialiasSinkContext::SinkRenderParameters::~SinkRenderParameters(v1);
      v1 = (CCpuClipAntialiasSinkContext::SinkRenderParameters *)((char *)v1 + 40);
    }
    a1[1] -= v4;
  }
}
