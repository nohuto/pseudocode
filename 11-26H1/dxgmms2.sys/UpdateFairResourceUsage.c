/*
 * XREFs of UpdateFairResourceUsage
 * Callers:
 *     ??1VIDMM_DMA_POOL@@QEAA@XZ
 *     VidMmInitDmaPool
 * Callees:
 *     <none>
 */

__int64 UpdateFairResourceUsage()
{
  __int64 result; // rax

  if ( dword_14008CB18 <= 1 )
  {
    qword_14008CAE8 = qword_14008CAF8;
    qword_14008CAB8 = qword_14008CAC8;
    result = qword_14008CA98;
  }
  else
  {
    qword_14008CAE8 = qword_14008CB08 / (dword_14008CB18 - 1);
    qword_14008CAB8 = qword_14008CAD8 / (dword_14008CB18 - 1);
    result = qword_14008CAA8 / (dword_14008CB18 - 1);
  }
  qword_14008CA88 = result;
  return result;
}
