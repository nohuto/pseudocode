/*
 * XREFs of Feature_MonDescParserParsingFixes__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?DisplayID_GetBlock@@YAJAEBUDisplayIDObj@@W4_DISPLAYID_DATA_BLOCK_TYPE@@AEAPEBU_DISPLAYID_BLOCK_HEADER@@@Z
 *     ?DisplayID_GetContainerID@@YAJPEBUDisplayIDObj@@PEAU_GUID@@@Z
 *     ?DisplayID_GetFirstType7Desc@@YAJAEBUDisplayIDObj@@AEAPEBU_DISPLAYID_TYPE7_TIMING_BLOCK@@@Z
 *     ?DisplayID_GetNumberOfTimingDescriptors@@YAXAEBUDisplayIDObj@@AEAG1@Z
 *     ?DisplayID_GetVideoModeDescriptors@@YAJAEBUDisplayIDObj@@AEAGPEAU_VideoModeDescriptor@@1G@Z
 *     ?DisplayID_Init@@YA?AW4DISPLAYID_VALIDATION_RESULT@@PEAUDisplayIDObj@@PEBXI_N@Z
 *     ?DisplayID_Initialize@@YAXPEAUDisplayIDObj@@PEBXI@Z
 *     ?DisplayID_UpdateForTelemetry@@YAJPEAUDisplayIDObj@@@Z
 *     ?GetDolbyVisionVendorData@EDID_PARSER_CEA_861_EXT@MonDescParser@@QEAA_NPEAUEDID_V1_CEA_861_DOLBY_VISION_DATABLOCK@@@Z
 *     ?GetMsftDisplayVendorData@EDID_PARSER_CEA_861_EXT@MonDescParser@@QEAA_NPEAU_EDID_V1_CEA_861_MSFT_DISPLAY_VENDOR_SPECIFIC_DESC@@@Z
 *     GetVendorDataCopyCap
 * Callees:
 *     Feature_MonDescParserParsingFixes__private_IsEnabledFallback
 */

__int64 Feature_MonDescParserParsingFixes__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_MonDescParserParsingFixes__private_featureState & 0x10) != 0 )
  {
    return Feature_MonDescParserParsingFixes__private_featureState & 1;
  }
  else
  {
    return Feature_MonDescParserParsingFixes__private_IsEnabledFallback(
             (unsigned int)Feature_MonDescParserParsingFixes__private_featureState,
             3);
  }
}
