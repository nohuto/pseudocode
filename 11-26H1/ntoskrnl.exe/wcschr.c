/*
 * XREFs of wcschr
 * Callers:
 *     _CmGetDeviceInterfaceReferenceString
 *     _CmGetDeviceInterfaceRegKeyPath
 *     _CmGetDeviceInterfaceSubkeyPath
 *     _CmGetDeviceInterfaceSymbolicLinkName
 *     _CmGetDeviceRegPropWorker
 *     _CmGetMatchingDeviceListForSubkey
 *     _CmSplitDevicePanelId
 *     _RegRtlCreateTreeTransacted
 *     AslPathClean
 *     BiCreateFileDeviceElement
 *     BiCreatePartitionDevice
 *     BiDoesHiveKeyExist
 *     BiResolveLocateFileCallback
 *     DrvDbDeleteObjectSubKey
 *     DrvDbGetDeviceIdMappedProperty
 *     DrvDbGetObjectDatabaseNode
 *     DrvDbOpenObjectRegKey
 *     DrvDbSetDeviceIdDriverInfMatches
 *     DrvDbSplitDeviceIdDriverInfMatch
 *     DrvDbValidateDeviceIdName
 *     DrvDbValidateDriverDatabaseName
 *     DrvDbValidateDriverInfFileName
 *     EtwpCovSampSplitSegments
 *     EtwpGenerateFileName
 *     EtwpQueryTokenPackageInfo
 *     LocalGetAclForString
 *     LocalpConvertStringSidToSid
 *     MiFormDllRegistryPath
 *     PiDevCfgFindDeviceDriver
 *     PiDevCfgParsePropertyKeyName
 *     PiDevCfgQueryIncludedDriverConfigurations
 *     PiDevCfgResolveVariableKeyHandle
 *     PiDevCfgSplitDriverConfigurationId
 *     PiGetDeviceRegistryProperty
 *     PiGetDeviceRegProperty
 *     PiNormalizeDeviceText
 *     PiPnpRtlGetFilteredDeviceList
 *     PiSwFindSwDevice
 *     PnpQueryDeviceID
 *     SdbpCreateSearchPathPartsFromPath
 *     SdbQueryDataExTagID
 *     SepParseElamCertResources
 *     wcscspn
 *     wcspbrk
 *     wcsspn
 * Callees:
 *     <none>
 */

wchar_t *__cdecl wcschr(const wchar_t *Str, wchar_t Ch)
{
  __m128i v2; // xmm2
  __m128i v3; // xmm1
  __int64 v4; // rax
  __int64 v5; // rax
  wchar_t *v6; // rcx
  wchar_t *result; // rax

  v2 = _mm_shuffle_epi32(_mm_shufflelo_epi16(_mm_cvtsi32_si128(Ch), 0), 0);
  while ( ((unsigned __int16)Str & 0xFFFu) > 0xFF0uLL )
  {
    if ( *Str == Ch )
    {
      return (wchar_t *)Str;
    }
    if ( !*Str )
    {
      return 0LL;
    }
    v5 = 2LL;
LABEL_8:
    Str = (const wchar_t *)((char *)Str + v5);
  }
  v3 = _mm_loadu_si128((const __m128i *)Str);
  LODWORD(v4) = _mm_movemask_epi8((__m128i)_mm_or_ps(
                                             (__m128)_mm_cmpeq_epi16(v3, v2),
                                             (__m128)_mm_cmpeq_epi16((__m128i)0LL, v3)));
  if ( !(_DWORD)v4 )
  {
    v5 = 16LL;
    goto LABEL_8;
  }
  _BitScanForward((unsigned int *)&v4, v4);
  v6 = (wchar_t *)((char *)Str + v4);
  result = 0LL;
  if ( *v6 == Ch )
  {
    return v6;
  }
  return result;
}
