/*
 * XREFs of RtlCompareUnicodeStrings
 * Callers:
 *     _RtlpMuiRegInitLIPLanguage
 *     _RtlpMuiRegPopulateBaseLanguages
 *     ApiSetpGetExtensionNameKeyInfo
 *     ApiSetpSearchForHostOverrideIndex_V7
 *     ApiSetQuerySchemaInfo
 *     ApiSetQuerySchemaInfo_V7
 *     LdrpCheckForRetryLoading
 *     LdrpCheckRedirection
 *     LdrpCompareRedirectedFunction
 *     LdrpInitializeApplicationVerifierPackage
 *     LdrpIsModuleUnderSystem32
 *     LdrpIsSubstringFound
 *     LdrpQuerySxSMUIFile
 *     LdrpSearchPath
 *     LdrpSnapKernelBaseExtensions
 *     RtlpCapabilityCheckSystemCapability
 *     RtlpFindUnicodeStringInSection
 *     RtlpIsEmptyImageFileOptionsKey
 *     RtlpMatchUILanguage
 *     RtlpMatchUserLanguage
 *     RtlpProcessIFEOKeyFilter
 * Callees:
 *     RtlCompareMemory
 */

LONG RtlCompareUnicodeStrings(
        PCWCH String1,
        SIZE_T String1Length,
        PCWCH String2,
        SIZE_T String2Length,
        BOOLEAN CaseInSensitive)
{
  SIZE_T v5; // rsi
  PCWCH v6; // rdi
  int v7; // r14d
  int v8; // ebp
  PCWCH v9; // rbx
  SIZE_T v10; // rax
  unsigned __int64 v12; // r9
  unsigned __int64 v13; // r10

  v5 = String1Length;
  v6 = String2;
  if ( String1Length > String2Length )
  {
    v5 = String2Length;
  }
  v7 = String2Length;
  v8 = String1Length;
  v9 = String1;
  if ( CaseInSensitive )
  {
    while ( v9 < &String1[v5] )
    {
      v12 = *v9;
      v13 = *v6;
      if ( (_WORD)v12 != (_WORD)v13 )
      {
        if ( (unsigned int)v12 >= 0x61 )
        {
          if ( (unsigned int)v12 > 0x7A )
          {
            if ( qword_1801C3038 && (unsigned __int16)v12 >= 0xC0u )
            {
              LOWORD(v12) = *(_WORD *)(qword_1801C3038
                                     + 2
                                     * ((v12 & 0xF)
                                      + *(unsigned __int16 *)(qword_1801C3038
                                                            + 2LL
                                                            * (((unsigned __int8)v12 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(qword_1801C3038
                                                                                                 + 2 * (v12 >> 8))))))
                          + v12;
            }
          }
          else
          {
            LOWORD(v12) = v12 - 32;
          }
        }
        if ( (unsigned int)v13 >= 0x61 )
        {
          if ( (unsigned int)v13 > 0x7A )
          {
            if ( qword_1801C3038 )
            {
              if ( (unsigned __int16)v13 >= 0xC0u )
              {
                LOWORD(v13) = *(_WORD *)(qword_1801C3038
                                       + 2
                                       * ((v13 & 0xF)
                                        + *(unsigned __int16 *)(qword_1801C3038
                                                              + 2LL
                                                              * (((unsigned __int8)v13 >> 4)
                                                               + (unsigned int)*(unsigned __int16 *)(qword_1801C3038 + 2 * (v13 >> 8))))))
                            + v13;
              }
            }
          }
          else
          {
            LOWORD(v13) = v13 - 32;
          }
        }
        if ( (_WORD)v12 != (_WORD)v13 )
        {
          return (unsigned __int16)v12 - (unsigned __int16)v13;
        }
      }
      ++v9;
      ++v6;
    }
    return v8 - v7;
  }
  v10 = RtlCompareMemory(String1, String2, 2 * v5) >> 1;
  if ( v10 >= v5 )
  {
    return v8 - v7;
  }
  return v9[v10] - v6[v10];
}
