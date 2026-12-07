/*
 * XREFs of ??$GetPtrAs@K@?$SP@EV?$SP_HLOCAL@E@@@@QEBAPEAKXZ
 * Callers:
 *     ??R_lambda_472df6ff52501759c6fbda191ba6be37_@@QEBA@XZ
 *     ?_InvokePenWorkspace@CImmersiveHotkeyNotification@@AEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@@Z
 *     ?IsAppExecutionRestrictedToStore@@YA_NXZ
 *     ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ
 *     ?IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z
 *     ?IsPickerRestricted@CFilePickerController@@AEAA_NXZ
 *     ?s_IsWindowsAutopilotApplicableSku@OOBEExperienceManager@@CA_NXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall SP<unsigned char,SP_HLOCAL<unsigned char>>::GetPtrAs<unsigned long>(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( !*a1 )
  {
    return 0LL;
  }
  return result;
}
