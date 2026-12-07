/*
 * XREFs of ?IsKernelDebuggerPresent@@YAHXZ
 * Callers:
 *     ??0CRenderThreadWaitTick@@QEAA@PEC_K@Z
 *     ?MilInstrumentationBreak@@YAXK_N@Z
 *     DebugInspectSysMemSurface_NoOpt
 * Callees:
 *     <none>
 */

__int64 IsKernelDebuggerPresent(void)
{
  char v0; // al
  char v1; // cl
  unsigned int v2; // ebx

  v0 = word_1803F8418;
  if ( !(_BYTE)word_1803F8418 )
  {
    return 0;
  }
  v1 = HIBYTE(word_1803F8418);
  v2 = 1;
  if ( HIBYTE(word_1803F8418) )
  {
    if ( NtQuerySystemInformation(SystemKernelDebuggerInformation, &word_1803F8418, 2u, 0LL) >= 0 )
    {
      v1 = HIBYTE(word_1803F8418);
      v0 = word_1803F8418;
    }
    else
    {
      v0 = 1;
      word_1803F8418 = 257;
      v1 = 1;
    }
  }
  if ( !v0 || v1 )
  {
    return 0;
  }
  return v2;
}
