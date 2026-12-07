/*
 * XREFs of ?MilInstrumentationBreak@@YAXK_N@Z
 * Callers:
 *     ?MilInstrumentationHandleFailure_MaybeFailFast@@YAXJKIPEAX@Z
 * Callees:
 *     ?IsKernelDebuggerPresent@@YAHXZ
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?RegGetHKLMDword@@YA_NQEBG0PEAK@Z
 */

void __fastcall MilInstrumentationBreak(char a1, char a2)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v4; // [rsp+38h] [rbp+10h] BYREF

  LOBYTE(v4) = a2;
  if ( !g_fDisableInstrumentationBreaks )
  {
    v4 = 0;
    if ( RegGetHKLMDword(L"Software\\Microsoft\\Avalon.Graphics", L"DisableInstrumentationBreaking", &v4) && !v4 )
    {
      if ( (a1 & 8) == 0 || (unsigned int)IsKernelDebuggerPresent() )
      {
        goto LABEL_10;
      }
      if ( !IsDebuggerPresent() )
      {
        if ( !byte_1803FD8C7 )
        {
          byte_1803FD8C7 = NtQuerySystemInformation(SystemKernelDebuggerInformation, &byte_1803FD8C8, 2u, 0LL) >= 0;
        }
        if ( byte_1803FD8C8 )
        {
LABEL_10:
          wil::details::in1diag3::Log_Hr(
            retaddr,
            214LL,
            (__int64)"onecoreuap\\windows\\dwm\\common\\util\\utillib\\debugbreak.cpp",
            (const char *)0x8007029CLL);
        }
      }
    }
  }
}
