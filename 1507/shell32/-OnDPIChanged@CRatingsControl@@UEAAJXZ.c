/*
 * XREFs of ?OnDPIChanged@CRatingsControl@@UEAAJXZ @ 0x18036A190
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ReloadImages@CRatingsControl@@AEAAJXZ @ 0x18036B860 (-_ReloadImages@CRatingsControl@@AEAAJXZ.c)
 */

__int64 __fastcall CRatingsControl::OnDPIChanged(CRatingsControl *this)
{
  int v1; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = CRatingsControl::_ReloadImages((CRatingsControl *)((char *)this - 56));
  v2 = v1;
  if ( v1 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x3A0,
    (__int64)"shell\\shell32\\ratingscontrol.cpp",
    (const char *)(unsigned int)v1);
  return v2;
}
