/*
 * XREFs of SddlpFree
 * Callers:
 *     ?RtlpCreateFunctionOverrideFixupInfo@@YAJV?$span@$$CBE$0?0@gsl@@KKPEBU_RTL_FUNCTION_OVERRIDE_CAPABILITIES@@PEAPEAU_RTL_FUNCTION_OVERRIDE_INFORMATION@@PEBU_RTL_SYSTEM_OVERRIDE_INFORMATION@@@Z
 *     AppendCondition
 *     DecodeAttributeName
 *     EncloseSubCondition
 *     FreeOperandValue
 *     GetOperandValue
 *     GetOperatorIndexByName
 *     GetPrintableAttributeName
 *     GetPrintableOperandValue
 *     LocalConvertAclToString
 *     LocalConvertSDToStringSD_Rev1
 *     LocalConvertStringSDToSD_Rev1
 *     LocalGetConditionForString
 *     LocalGetRelativeAttributeForString
 *     LocalGetStringForRelativeAttribute
 *     LocalpConvertStringSidToSid
 *     LocalpGetStringForCondition
 *     MiFreeImageLoadConfig
 *     RtlApplyFunctionOverrideFixupsToImage
 *     SeConvertStringSidToSid
 *     sub_1408810F8
 *     sub_140A21794
 *     sub_140A217CC
 *     sub_140A21914
 *     sub_140A21CB4
 *     sub_140A22C90
 *     sub_140A231E8
 *     sub_140A2338C
 *     sub_140A234D0
 *     sub_140A2373C
 *     sub_140A247E8
 *     sub_140A24BA0
 *     sub_140A24F04
 *     sub_140A25494
 *     sub_140A25D88
 *     sub_140A25DDC
 *     sub_140A26790
 *     sub_140A26834
 *     sub_140A26BE8
 *     sub_140A27108
 *     sub_140B50050
 *     WbDispatchOperation
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall SddlpFree(void *a1)
{
  if ( a1 )
  {
    ExFreePoolWithTag(a1, 0);
  }
}
