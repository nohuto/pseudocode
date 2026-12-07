/*
 * XREFs of ?startNode@input_archive@tson@@QEAAXXZ
 * Callers:
 *     ??$?RAEAU_tip_ShareSheetResizeTest@@@input_archive@tson@@QEAAAEAV01@AEAU_tip_ShareSheetResizeTest@@@Z
 *     ??$?RV?$nvp@AEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip2@@@tson@@V?$nvp@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@1@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@@input_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip2@@@1@$$QEAV?$nvp@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@1@$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@@Z
 *     ??$load_nothrow@Utest_flag@tip2@@@tson@@YAXAEAVinput_archive@0@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@Z
 *     ??$load_nothrow@VStoredFailureInfo@wil@@@tson@@YAXAEAVinput_archive@0@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@Z
 *     ??$process@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@@Z
 *     ?deserialize@?$merged_data@U_tip_ShareSheetCloseTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 *     ?deserialize@?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 *     ?deserialize@?$merged_data@U_tip_ShowStoreSACDialogTest@TipTests@@U12@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 *     ?deserialize@?$merged_data@U_tip_TwinuiGuidedTourAnchorValidationTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 *     ?deserialize@?$merged_data@U_tip_TwinuiGuidedTourInitialAnchorLookupTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 *     ?deserialize@?$merged_data@U_tip_TwinuiNotificationDecayShowACTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 * Callees:
 *     ?push_node@input_archive@tson@@AEAAXXZ
 *     ?search@input_archive@tson@@AEAA_NXZ
 */

void __fastcall tson::input_archive::startNode(tson::input_archive *this)
{
  __int64 v2; // rdx

  tson::input_archive::search(this);
  if ( !*((_BYTE *)this + 25) )
  {
    tson::input_archive::push_node((tson::read_buffer **)this, v2);
  }
}
