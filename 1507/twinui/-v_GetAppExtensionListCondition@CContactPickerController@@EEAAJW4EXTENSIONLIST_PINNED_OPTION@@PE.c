/*
 * XREFs of ?v_GetAppExtensionListCondition@CContactPickerController@@EEAAJW4EXTENSIONLIST_PINNED_OPTION@@PEAPEAUICondition@@@Z @ 0x18043F1D0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateConditionForExtensionList@@YAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@AEBU_tagpropertykey@@PEAPEBGIPEAPEAUICondition@@@Z @ 0x18053D228 (-CreateConditionForExtensionList@@YAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTIO.c)
 */

__int64 __fastcall CContactPickerController::v_GetAppExtensionListCondition(__int64 a1, unsigned int a2, _QWORD *a3)
{
  *a3 = 0LL;
  return CreateConditionForExtensionList(a2, 1LL, 0LL, &PKEY_Null, 0LL, 0, a3);
}
