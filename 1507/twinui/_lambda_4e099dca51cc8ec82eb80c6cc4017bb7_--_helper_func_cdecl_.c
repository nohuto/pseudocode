/*
 * XREFs of _lambda_4e099dca51cc8ec82eb80c6cc4017bb7_::_helper_func_cdecl_ @ 0x1800A9270
 * Callers:
 *     <none>
 * Callees:
 *     ?PostTargetedMessage@CActionCenterExperienceManager@@CAJPEAXW4TargetedMessageKind@1@G@Z @ 0x18004F068 (-PostTargetedMessage@CActionCenterExperienceManager@@CAJPEAXW4TargetedMessageKind@1@G@Z.c)
 */

void __fastcall lambda_4e099dca51cc8ec82eb80c6cc4017bb7_::_helper_func_cdecl_(
        PTP_CALLBACK_INSTANCE a1,
        struct IUnknown *a2,
        __int64 a3,
        __int64 a4)
{
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = CActionCenterExperienceManager::PostTargetedMessage(a2, 3u, a3, a4);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1ED,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      (const char *)(unsigned int)v4);
}
