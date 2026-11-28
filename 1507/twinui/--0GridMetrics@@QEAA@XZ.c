/*
 * XREFs of ??0GridMetrics@@QEAA@XZ @ 0x18009CBC0
 * Callers:
 *     ??0CSwitchItemGrid@@QEAA@XZ @ 0x180089AC8 (--0CSwitchItemGrid@@QEAA@XZ.c)
 *     ??0MultitaskingViewConfig@@QEAA@XZ @ 0x18009CB88 (--0MultitaskingViewConfig@@QEAA@XZ.c)
 * Callees:
 *     ??0ThumbnailSizeMetrics@@QEAA@XZ @ 0x18015638C (--0ThumbnailSizeMetrics@@QEAA@XZ.c)
 */

GridMetrics *__fastcall GridMetrics::GridMetrics(GridMetrics *this)
{
  GridMetrics *result; // rax

  ThumbnailSizeMetrics::ThumbnailSizeMetrics((GridMetrics *)((char *)this + 64));
  *((_DWORD *)this + 96) = 0;
  result = this;
  *((_DWORD *)this + 97) = 0;
  return result;
}
