/*
 * XREFs of ?v_OnViewCreated@OOBEExperienceManager@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0_lambda_aec159daf75c9a566e43618f77172940_@@QEAA@PEAVCSearchSuggestionsProvider@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?s_ShouldDisableHotkeys@OOBEExperienceManager@@CA_NXZ
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_de2799cf24d54149a9f665854cfe8714___
 */

__int64 __fastcall OOBEExperienceManager::v_OnViewCreated(OOBEExperienceManager *this)
{
  _lambda_aec159daf75c9a566e43618f77172940_ *v2; // rax
  __int64 v3; // rcx
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v8; // [rsp+38h] [rbp+10h] BYREF

  if ( OOBEExperienceManager::s_ShouldDisableHotkeys() )
  {
    return 0LL;
  }
  v2 = _lambda_aec159daf75c9a566e43618f77172940_::_lambda_aec159daf75c9a566e43618f77172940_(
         (_lambda_aec159daf75c9a566e43618f77172940_ *)&v8,
         (OOBEExperienceManager *)((char *)this - 8));
  v4 = Windows::Internal::ComTaskPool::QueueTask__lambda_de2799cf24d54149a9f665854cfe8714___(v3, v2);
  v5 = v4;
  if ( v4 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    284LL,
    (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
    (const char *)(unsigned int)v4);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    88LL,
    (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
    (const char *)v5);
  return v5;
}
