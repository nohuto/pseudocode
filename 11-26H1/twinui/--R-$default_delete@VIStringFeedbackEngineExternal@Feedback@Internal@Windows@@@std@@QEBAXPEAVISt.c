/*
 * XREFs of ??R?$default_delete@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@@std@@QEBAXPEAVIStringFeedbackEngineExternal@Feedback@Internal@Windows@@@Z @ 0x180104A20
 * Callers:
 *     ??$?4U?$default_delete@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@@std@@$0A@@?$unique_ptr@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@U?$default_delete@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180219A0C (--$-4U-$default_delete@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@@std@@$0A@@-$un.c)
 *     ??1?$unique_ptr@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@U?$default_delete@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@@std@@@std@@QEAA@XZ @ 0x180219D34 (--1-$unique_ptr@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@U-$default_delete@VISt.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall std::default_delete<Windows::Internal::Feedback::IStringFeedbackEngineExternal>::operator()(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, __int64))
{
  __int64 result; // rax

  if ( a2 )
    return (**a2)(a2, 1LL);
  return result;
}
