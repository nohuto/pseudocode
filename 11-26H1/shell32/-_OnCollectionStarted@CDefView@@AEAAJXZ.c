/*
 * XREFs of ?_OnCollectionStarted@CDefView@@AEAAJXZ @ 0x1800447A0
 * Callers:
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x1800442AC (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 * Callees:
 *     ?_SetUpMenus@CDefView@@AEAAXI@Z @ 0x180042B04 (-_SetUpMenus@CDefView@@AEAAXI@Z.c)
 *     ?GIT_RegisterProgress@@YAJKAEBU_GUID@@PEAKW4tagBPASCODE@@@Z @ 0x1800CD514 (-GIT_RegisterProgress@@YAJKAEBU_GUID@@PEAKW4tagBPASCODE@@@Z.c)
 *     ?_SetBusyState@CDefView@@AEAAJH@Z @ 0x1800CDB20 (-_SetBusyState@CDefView@@AEAAJH@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61202788@@@details@wil@@QEAA_NXZ @ 0x180214FB4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61202788@@@details@wil@@QEAA_NXZ.c)
 */

__int64 __fastcall CDefView::_OnCollectionStarted(CDefView *this)
{
  int v2; // ebx

  *((_DWORD *)this + 339) = 0;
  *((_WORD *)this + 680) = 0;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61202788>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61202788>::GetImpl'::`2'::impl) )
    *((_WORD *)this + 681) = 0;
  CDefView::_SetBusyState(this, 1);
  GIT_RegisterProgress(*((unsigned int *)this + 310), &TOID_FolderEnumeration, (char *)this + 900);
  v2 = *((_DWORD *)this + 186);
  CDefView::_SetUpMenus(this, v2);
  *((_DWORD *)this + 186) = v2;
  return 0LL;
}
