/*
 * XREFs of ?StringifyApplicationState@KeyboardHosting@@YAPEBGW4PLM_APPLICATION_STATE@@@Z
 * Callers:
 *     ?EnsureInputAppIsActivated@TouchKeyboardExperienceManager@@UEAAJXZ
 *     ?HideInputView@TextUIController@KeyboardHosting@@AEAAJI_N@Z
 *     ?HideInputView@TouchKeyboardExperienceManager@@AEAAJI_N@Z
 *     ?OnApplicationStateChanged_Dispatched@InputAppLifecycleController@KeyboardHosting@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4PLM_STATE_CHANGE@@_N@Z
 *     ?ResumeInputAppIfSuspended@InputAppLifecycleController@KeyboardHosting@@QEAAJXZ
 *     _lambda_02f54e611016cf7e0361abc386bc274a_::operator()
 *     _lambda_2f931dcef3c075f3fb52ee5cb82c048c_::operator()
 *     _lambda_535cda81f56102f1b27ac51931f97a4c_::operator()
 *     _lambda_e282e8df3bd1b0a597e7595a9e3f9bae_::operator()
 *     _lambda_e72e5590ade9f915f8643d64c8fb7955_::operator()
 * Callees:
 *     <none>
 */

const wchar_t *__fastcall KeyboardHosting::StringifyApplicationState(int a1)
{
  int v1; // ecx
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx

  if ( !a1 )
  {
    return L"AppStateUnknown";
  }
  v1 = a1 - 1;
  if ( !v1 )
  {
    return L"AppActive";
  }
  v2 = v1 - 1;
  if ( !v2 )
  {
    return L"AppSuspending";
  }
  v3 = v2 - 1;
  if ( !v3 )
  {
    return L"AppSuspended";
  }
  v4 = v3 - 1;
  if ( !v4 )
  {
    return L"AppTerminatedBySystem";
  }
  if ( v4 == 1 )
  {
    return L"AppTerminatedByUser";
  }
  return L"AppStateInvalid";
}
