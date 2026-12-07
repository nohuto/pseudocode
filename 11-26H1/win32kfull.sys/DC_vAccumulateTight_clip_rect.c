/*
 * XREFs of DC_vAccumulateTight_clip_rect
 * Callers:
 *     <none>
 * Callees:
 *     ??0XDCOBJ@@QEAA@XZ
 *     ?vAccumulateTight@XDCOBJ@@QEAAXPEAVECLIPOBJ@@AEAVERECTL@@@Z
 */

void __fastcall DC_vAccumulateTight_clip_rect(__int64 a1, __int64 a2, __m128i *a3)
{
  struct ECLIPOBJ *v5; // rdx
  _QWORD v6[5]; // [rsp+20h] [rbp-28h] BYREF

  XDCOBJ::XDCOBJ((XDCOBJ *)v6);
  v6[0] = a1;
  XDCOBJ::vAccumulateTight((XDCOBJ *)v6, v5, a3);
}
