/*
 * XREFs of ?IsKernelDebuggerPresent@@YAHXZ
 * Callers:
 *     ?AssertW@@YAXPEBG000K@Z
 *     ?MilInstrumentationBreak@@YAXK_N@Z
 * Callees:
 *     <none>
 */

__int64 IsKernelDebuggerPresent(void)
{
  char v0; // al
  char v1; // cl
  unsigned int v2; // ebx

  v0 = word_180124A68;
  if ( !(_BYTE)word_180124A68 )
  {
    return 0;
  }
  v1 = HIBYTE(word_180124A68);
  v2 = 1;
  if ( HIBYTE(word_180124A68) )
  {
    if ( NtQuerySystemInformation(SystemKernelDebuggerInformation, &word_180124A68, 2u, 0LL) >= 0 )
    {
      v1 = HIBYTE(word_180124A68);
      v0 = word_180124A68;
    }
    else
    {
      v0 = 1;
      word_180124A68 = 257;
      v1 = 1;
    }
  }
  if ( !v0 || v1 )
  {
    return 0;
  }
  return v2;
}
