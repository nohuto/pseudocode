/*
 * XREFs of ?ProcessXmlToProps@@YAJPEAUIXmlReader@@_NPEBUXMLPROP_ITEM@@PEAUIUnknown@@1@Z @ 0x18051D674
 * Callers:
 *     ?Load@CPublishBase@@UEAAJPEAUIStream@@@Z @ 0x18045C140 (-Load@CPublishBase@@UEAAJPEAUIStream@@@Z.c)
 *     ?_ParseMSExtensionResultsProcessingElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z @ 0x1804C93F0 (-_ParseMSExtensionResultsProcessingElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z.c)
 * Callees:
 *     ?EvaluateCurrentState@@YAHPEBUreg_FeatureDescriptor@@@Z @ 0x18051CE78 (-EvaluateCurrentState@@YAHPEBUreg_FeatureDescriptor@@@Z.c)
 *     ?Process@XmlToPropsEngine@@QEAAJPEAUIXmlReader@@HPEBUXMLPROP_ITEM@@PEAUIUnknown@@@Z @ 0x18051D528 (-Process@XmlToPropsEngine@@QEAAJPEAUIXmlReader@@HPEBUXMLPROP_ITEM@@PEAUIUnknown@@@Z.c)
 */

__int64 __fastcall ProcessXmlToProps(struct IXmlReader *a1, __int64 a2, PCWSTR *a3, struct IUnknown *a4)
{
  int v7; // r8d
  __int128 v9; // [rsp+30h] [rbp-38h] BYREF
  __int64 v10; // [rsp+40h] [rbp-28h]
  __int64 v11; // [rsp+58h] [rbp-10h]

  EvaluateCurrentState((const struct reg_FeatureDescriptor *)a1);
  LOBYTE(v11) = 0;
  v9 = 0LL;
  v10 = v11;
  return XmlToPropsEngine::Process((XmlToPropsEngine *)&v9, a1, v7, a3, a4);
}
