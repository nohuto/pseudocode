/*
 * XREFs of ?MilInstrumentationBreak@@YAXK_N@Z
 * Callers:
 *     ?MilInstrumentationHandleFailure_MaybeFailFast@@YAXJKIPEAX@Z
 * Callees:
 *     ?AssertW@@YAXPEBG000K@Z
 *     ?IsKernelDebuggerEnabled@@YAHXZ
 *     ?IsKernelDebuggerPresent@@YAHXZ
 *     BreakForInstrumentation
 */

void __fastcall MilInstrumentationBreak(char a1)
{
  if ( BreakForInstrumentation()
    && ((a1 & 8) == 0
     || (unsigned int)IsKernelDebuggerPresent()
     || !IsDebuggerPresent() && (unsigned int)IsKernelDebuggerEnabled()) )
  {
    AssertW(
      L"Unexpected HRESULT in MilInstrumentation* caller",
      0LL,
      L"MilInstrumentationBreak",
      L"clientcore\\windows\\dwm\\shared\\util\\utillib\\debugbreak.cpp",
      0xDDu);
  }
}
