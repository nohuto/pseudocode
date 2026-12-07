/*
 * XREFs of ?StringCchLengthW@@YAJPEBG_KPEA_K@Z
 * Callers:
 *     ?_Append@CAutoComplete@@IEAAXAEBVCACString@@H@Z
 *     ?_GetAppletFromTask@CAppletAndTaskEnum@@AEAAPEBVCControlPanelItem@@PEBUCONTROLPANELTASK@@@Z
 *     ?_s_PropVarToStringPropVar@PropsToXmlEngine@@KAJPEAUtagPROPVARIANT@@@Z
 *     ?_SubstituteAlternative@CLinguisticAlternativeGenerator@@AEAAJPEBG_K10PEAPEAG@Z
 *     ?GetHDRSourcePath@CTranscodedImage@@QEBAJPEAGIPEAM@Z
 *     ?StringFromHgidWithoutBraces@@YAJAEBU_GUID@@PEAPEAG@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCchLengthW(const unsigned __int16 *a1, unsigned __int64 a2, unsigned __int64 *a3)
{
  unsigned __int64 i; // rax
  unsigned int v4; // ecx

  if ( !a1 || a2 > 0x7FFFFFFF )
  {
    v4 = -2147024809;
LABEL_14:
    if ( a3 )
    {
      *a3 = 0LL;
    }
    return v4;
  }
  for ( i = a2; i; --i )
  {
    if ( !*a1 )
    {
      break;
    }
    ++a1;
  }
  v4 = -2147024809;
  if ( i )
  {
    v4 = 0;
  }
  if ( a3 )
  {
    if ( i )
    {
      *a3 = a2 - i;
    }
    else
    {
      *a3 = 0LL;
    }
  }
  if ( !i )
  {
    goto LABEL_14;
  }
  return v4;
}
