/*
 * XREFs of ?RemoveToast@TabletModeToast@@SAJXZ @ 0x180362B10
 * Callers:
 *     ?TabletModeToast_RemoveToast@@YAJXZ @ 0x180363098 (-TabletModeToast_RemoveToast@@YAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_3395070266@@@details@wil@@QEAA_NXZ @ 0x180361F2C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_3395070266@@@details@wil@@QEAA_NX.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_530618ab1dc6bbeeeb849003407eb79a___ @ 0x18036211C (Windows--Internal--ComTaskPool--QueueTask__lambda_530618ab1dc6bbeeeb849003407eb79a___.c)
 */

__int64 TabletModeToast::RemoveToast(void)
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_3395070266>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_3395070266>::GetImpl'::`2'::impl) )
    return 0LL;
  v3 = Windows::Internal::ComTaskPool::QueueTask__lambda_530618ab1dc6bbeeeb849003407eb79a___(v1, v0, v2);
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x11F,
    (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
