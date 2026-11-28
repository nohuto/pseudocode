/*
 * XREFs of RtlStringCbVPrintfA @ 0x140026C14
 * Callers:
 *     PciDebugDumpHotPlugAction @ 0x140014AB0 (PciDebugDumpHotPlugAction.c)
 *     PciDebugDumpHotPlugEvent @ 0x140015768 (PciDebugDumpHotPlugEvent.c)
 *     PciArbiterTrace @ 0x140096A78 (PciArbiterTrace.c)
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlStringCbVPrintfA(
        NTSTRSAFE_PSTR pszDest,
        size_t cbDest,
        NTSTRSAFE_PCSTR pszFormat,
        va_list argList)
{
  NTSTATUS v5; // ebx
  unsigned int v6; // eax

  v5 = 0;
  v6 = _vsnprintf(pszDest, 0x3FFuLL, pszFormat, argList);
  if ( v6 >= 0x400 )
  {
    pszDest[1023] = 0;
    return -2147483643;
  }
  else if ( v6 == 1023 )
  {
    pszDest[1023] = 0;
  }
  return v5;
}
