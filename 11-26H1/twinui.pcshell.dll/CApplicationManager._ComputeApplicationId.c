/*
 * XREFs of ?_ComputeApplicationId@CApplicationManager@@AEAAJPEAUHSHELL_DATA@1@@Z
 * Callers:
 *     ?_AnalyzeShellNotification@CApplicationManager@@AEAA_NPEAUHSHELL_DATA@1@@Z
 * Callees:
 *     ?_CloakRogueWindow@CApplicationManager@@AEAAXPEAUHWND__@@@Z
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z
 *     ?IsOwnedWindow@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z
 *     ?IsValidWindow@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z
 */

__int64 __fastcall CApplicationManager::_ComputeApplicationId(
        CApplicationManager *this,
        CallerIdentity **a2,
        unsigned __int16 **a3)
{
  int ImmersiveAppIdFromWindow; // edi
  _QWORD *v5; // rdx
  HWND v7; // rdx
  HWND v8; // rdx
  HWND v9; // rcx
  CApplicationManager *v10; // rcx
  CApplicationManager *pvAttribute; // [rsp+30h] [rbp+8h] BYREF

  pvAttribute = this;
  ImmersiveAppIdFromWindow = 0;
  v5 = a2 + 4;
  if ( !*v5
    && *((_DWORD *)a2 + 4) == 2
    && (*a2 == (CallerIdentity *)17 || *a2 == (CallerIdentity *)26 || *a2 == (CallerIdentity *)29) )
  {
    ImmersiveAppIdFromWindow = CallerIdentity::GetImmersiveAppIdFromWindow(a2[1], v5, a3);
    if ( ImmersiveAppIdFromWindow < 0
      && CApplicationManagerUtility::IsValidWindow(a2[1], v7)
      && !CApplicationManagerUtility::IsOwnedWindow(a2[1], v8) )
    {
      v9 = (HWND)a2[1];
      LODWORD(pvAttribute) = 0;
      if ( DwmGetWindowAttribute(v9, 0xEu, &pvAttribute, 4u) >= 0 && !(_DWORD)pvAttribute )
      {
        CApplicationManager::_CloakRogueWindow(v10, (HWND)a2[1]);
      }
    }
  }
  return (unsigned int)ImmersiveAppIdFromWindow;
}
