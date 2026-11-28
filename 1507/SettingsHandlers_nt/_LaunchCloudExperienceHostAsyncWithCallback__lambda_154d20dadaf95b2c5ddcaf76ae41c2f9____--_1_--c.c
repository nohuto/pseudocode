/*
 * XREFs of _LaunchCloudExperienceHostAsyncWithCallback__lambda_154d20dadaf95b2c5ddcaf76ae41c2f9____::_1_::catch$0 @ 0x1801B8B45
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800C0DDC (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C0EE8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall LaunchCloudExperienceHostAsyncWithCallback__lambda_154d20dadaf95b2c5ddcaf76ae41c2f9____::_1_::catch_0(
        wil *a1,
        __int64 a2)
{
  unsigned int v3; // eax

  v3 = wil::ResultFromCaughtException(a1);
  *(_DWORD *)(a2 + 32) = v3;
  wil::details::in1diag3::Return_Hr(
    *(wil::details::in1diag3 **)(a2 + 392),
    156LL,
    (__int64)"internal\\Shell\\inc\\cloudexperiencehostlaunchhelpers.h",
    (const char *)v3);
  return &loc_1801B8B0F;
}
