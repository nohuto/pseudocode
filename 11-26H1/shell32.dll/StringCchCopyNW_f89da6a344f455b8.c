/*
 * XREFs of ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z
 * Callers:
 *     ?_AccountName2PictureName@@YAJPEBGPEAGK@Z
 *     ?_Append@CAutoComplete@@IEAAXAEBVCACString@@H@Z
 *     ?_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCControlPanelTaskEnum@@PEAW4TASKMATCH@@PEAPEAVCControlPanelLink@@@Z
 *     ?_EscapeField@@YAJPEBGPEAPEAG@Z
 *     ?_GetButtonStyles@CCommandModuleInner@@AEAAJXZ
 *     ?_GetIconLocationW@CCtrlExtIconBase@@UEAAJIPEAGIPEAHPEAI@Z
 *     ?_GetNextPossibleFullPath@CShellUrl@@AEAAJPEBGPEAPEBGPEAGKPEAH@Z
 *     ?_GetNextPossibleSegment@CShellUrl@@AEAAJPEBGPEAPEBGPEAGKH@Z
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_InitializeTextOrCountHeaderPart@OperationTileHeader@@AEAAJPEBG_KHPEA_N@Z
 *     ?_InvokeInternetSearchExtension@@YAJPEBGPEAUHWND__@@@Z
 *     ?_NextProp@CPropertyUI@@AEAAJPEBGPEAKPEAGI@Z
 *     ?_QuickEnter@CAutoComplete@@IEAAPEAGH@Z
 *     ?_WritePendingElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@@Z
 *     ?_WritePropvarAttrib@PropsToXmlEngine@@IEAAJPEBGPEAUtagPROPVARIANT@@@Z
 *     ?GenerateAlternatives@CLinguisticAlternativeGenerator@@UEAAJPEBGIIPEAPEAUIQueryWithLinguisticAlternatives@@@Z
 *     ?GetComputerNameForUNCPathEx@@YAJPEBGPEAGIPEAPEBG@Z
 *     ?PathExpandEnvStringsWrap@@YAJPEAGK@Z
 *     ?SetStr@ShStrW@@QEAAJPEBGK@Z
 *     ?SHAcctAccountName2DataFileName@@YAJPEBGPEAGK@Z
 *     ?UpdateNamespaceUriItem@@YAJPEAUXMLPROP_ITEM@@@Z
 *     SHParseUserName
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCchCopyNW(
        unsigned __int16 *a1,
        unsigned __int64 a2,
        unsigned __int16 *a3,
        unsigned __int64 a4)
{
  unsigned __int64 v4; // r10
  unsigned __int16 *v5; // r11
  unsigned int v6; // edx

  v4 = a2;
  v5 = a1;
  if ( a2 )
  {
    if ( a2 > 0x7FFFFFFF || a4 > 0x7FFFFFFE )
    {
      v6 = -2147024809;
    }
    else
    {
      do
      {
        if ( !a4 )
        {
          break;
        }
        if ( !*a3 )
        {
          break;
        }
        *v5++ = *a3++;
        --a4;
        --v4;
      }
      while ( v4 );
      a1 = v5 - 1;
      if ( v4 )
      {
        a1 = v5;
      }
      v6 = v4 == 0 ? 0x8007007A : 0;
    }
    *a1 = 0;
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v6;
}
