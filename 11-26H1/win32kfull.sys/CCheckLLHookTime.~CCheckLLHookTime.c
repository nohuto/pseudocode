/*
 * XREFs of ??1CCheckLLHookTime@@QEAA@XZ
 * Callers:
 *     xxxHkCallHook
 * Callees:
 *     ?TraceLoggingSlowLowLevelHook@@YAXI_K0@Z
 */

void __fastcall CCheckLLHookTime::~CCheckLLHookTime(CCheckLLHookTime *this)
{
  if ( (unsigned __int64)(((((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
                          * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64)
                        - *(_QWORD *)this) > 0x14 )
  {
    TraceLoggingSlowLowLevelHook();
  }
}
