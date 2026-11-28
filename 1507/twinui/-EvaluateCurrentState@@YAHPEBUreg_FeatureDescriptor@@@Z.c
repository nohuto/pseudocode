/*
 * XREFs of ?EvaluateCurrentState@@YAHPEBUreg_FeatureDescriptor@@@Z @ 0x1804E31FC
 * Callers:
 *     s_RegisterClassObjectThread @ 0x1800F31D0 (s_RegisterClassObjectThread.c)
 *     ?UnsubscribeFromServices@TabletModeController@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800FB1A0 (-UnsubscribeFromServices@TabletModeController@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall EvaluateCurrentState(const struct reg_FeatureDescriptor *a1)
{
  if ( *(_DWORD *)g_Feature_912042298_58116563_FeatureDescriptorDetails )
    return *(_DWORD *)g_Feature_912042298_58116563_FeatureDescriptorDetails != 1;
  else
    return EvaluateCurrentStateFromRegistry(58116563LL, 2LL);
}
