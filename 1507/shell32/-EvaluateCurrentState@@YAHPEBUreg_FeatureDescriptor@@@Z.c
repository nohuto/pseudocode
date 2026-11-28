/*
 * XREFs of ?EvaluateCurrentState@@YAHPEBUreg_FeatureDescriptor@@@Z @ 0x18051CE78
 * Callers:
 *     ?ProcessXmlToProps@@YAJPEAUIXmlReader@@_NPEBUXMLPROP_ITEM@@PEAUIUnknown@@1@Z @ 0x18051D674 (-ProcessXmlToProps@@YAJPEAUIXmlReader@@_NPEBUXMLPROP_ITEM@@PEAUIUnknown@@1@Z.c)
 *     ?_SaveStringValueIntoPropStore@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x18051E83C (-_SaveStringValueIntoPropStore@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall EvaluateCurrentState(const struct reg_FeatureDescriptor *a1)
{
  if ( *(_DWORD *)g_Feature_1921820984_58129730_FeatureDescriptorDetails )
    return *(_DWORD *)g_Feature_1921820984_58129730_FeatureDescriptorDetails != 1;
  else
    return EvaluateCurrentStateFromRegistry(58129730LL, 2LL);
}
