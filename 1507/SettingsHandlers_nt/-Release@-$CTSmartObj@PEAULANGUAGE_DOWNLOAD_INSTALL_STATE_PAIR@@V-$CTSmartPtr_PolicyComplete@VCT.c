/*
 * XREFs of ?Release@?$CTSmartObj@PEAULANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x18013E838
 * Callers:
 *     ??1?$CCoSimpleArray@V?$CAutoMemPtr@ULANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CAutoMemPtr@ULANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@@@@@@@QEAA@XZ @ 0x18013DF88 (--1-$CCoSimpleArray@V-$CAutoMemPtr@ULANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@@@$0PPPPPPPO@V-$CSimpl.c)
 *     ??1?$CTSimpleArray@V?$CAutoMemPtr@ULANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CAutoMemPtr@ULANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@@@@@V?$CSimpleArrayStandardCompareHelper@V?$CAutoMemPtr@ULANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@@@@@V?$CSimpleArrayStandardMergeHelper@V?$CAutoMemPtr@ULANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@@@@@@@QEAA@XZ @ 0x18013E018 (--1-$CTSimpleArray@V-$CAutoMemPtr@ULANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@@@$0PPPPPPPO@V-$CTPolic.c)
 *     ??1?$CAutoMemPtr@ULANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@@@QEAA@XZ @ 0x18013E098 (--1-$CAutoMemPtr@ULANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@@@QEAA@XZ.c)
 *     ??1CLanguageDescriptionLogic@@QEAA@XZ @ 0x18013E0A4 (--1CLanguageDescriptionLogic@@QEAA@XZ.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$CAutoMemPtr@ULANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CAutoMemPtr@ULANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@@@@@V?$CSimpleArrayStandardCompareHelper@V?$CAutoMemPtr@ULANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@@@@@V?$CSimpleArrayStandardMergeHelper@V?$CAutoMemPtr@ULANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@@@@@@@QEAAJ_K@Z @ 0x18013E85C (-RemoveAt@-$CTSimpleArray@V-$CAutoMemPtr@ULANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@@@$0PPPPPPPO@V-$.c)
 *     ?SetDownloadInstallState@CLanguageDescriptionLogic@@QEAAXPEBGW4DownloadInstallState@@@Z @ 0x18013E8C4 (-SetDownloadInstallState@CLanguageDescriptionLogic@@QEAAXPEBGW4DownloadInstallState@@@Z.c)
 * Callees:
 *     ??_GLANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@QEAAPEAXI@Z @ 0x18013E2A0 (--_GLANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR@@QEAAPEAXI@Z.c)
 */

LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR *__fastcall CTSmartObj<LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(
        LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR **a1)
{
  LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return LANGUAGE_DOWNLOAD_INSTALL_STATE_PAIR::`scalar deleting destructor'(result);
  return result;
}
