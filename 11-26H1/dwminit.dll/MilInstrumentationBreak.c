/*
 * XREFs of ?MilInstrumentationBreak@@YAXK_N@Z
 * Callers:
 *     ?MilInstrumentationHandleFailure_MaybeFailFast@@YAXJKIPEAX@Z
 * Callees:
 *     ?IsKernelDebuggerPresent@@YAHXZ
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?RegGetHKLMDword@@YA_NQEBG0PEAK@Z
 */

void __fastcall MilInstrumentationBreak(const unsigned __int16 *a1, const unsigned __int16 *a2)
{
  char v2; // bl
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v4; // [rsp+38h] [rbp+10h] BYREF

  LOBYTE(v4) = (_BYTE)a2;
  v2 = (char)a1;
  if ( !g_fDisableInstrumentationBreaks )
  {
    v4 = 0;
    if ( RegGetHKLMDword(a1, a2, &v4) && !v4 )
    {
      if ( (v2 & 8) == 0 || (unsigned int)IsKernelDebuggerPresent() )
      {
        goto LABEL_10;
      }
      if ( !IsDebuggerPresent() )
      {
        if ( !byte_18001E66A )
        {
          byte_18001E66A = NtQuerySystemInformation(SystemKernelDebuggerInformation, &byte_18001E668, 2u, 0LL) >= 0;
        }
        if ( byte_18001E668 )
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
