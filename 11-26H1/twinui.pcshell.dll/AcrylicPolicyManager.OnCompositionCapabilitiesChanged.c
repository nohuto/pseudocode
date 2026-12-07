/*
 * XREFs of ?OnCompositionCapabilitiesChanged@AcrylicPolicyManager@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsDeviceCapableOfAcrylic@AcrylicPolicyManager@@CA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateAcrylicState@AcrylicPolicyManager@@AEAAJ_N@Z
 */

__int64 __fastcall AcrylicPolicyManager::OnCompositionCapabilitiesChanged(AcrylicPolicyManager *this)
{
  AcrylicPolicyManager *v1; // rbx
  int updated; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (AcrylicPolicyManager *)((char *)this - 144);
  *((_BYTE *)this + 212) = AcrylicPolicyManager::_IsDeviceCapableOfAcrylic();
  updated = AcrylicPolicyManager::UpdateAcrylicState(v1, 0);
  v3 = updated;
  if ( updated >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    155LL,
    (__int64)"pcshell\\twinui\\acrylicmanager\\lib\\acrylicpolicymanager.cpp",
    (const char *)(unsigned int)updated);
  return v3;
}
