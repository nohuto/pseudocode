/*
 * XREFs of ?_ParseMSExtensionElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z
 * Callers:
 *     ?_CreateLocationFromStream@COpenSearchLocationCreator@@AEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ?_GetElementText@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@PEAPEAG@Z
 *     ?_ParseMSExtensionResultsProcessingElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     INamedPropertyStore_SetUInt32
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall COpenSearchLocationCreator::_ParseMSExtensionElement(__int64 **this, struct IXmlReader *a2)
{
  int v4; // ebx
  COpenSearchLocationCreator *v5; // rcx
  int v6; // eax
  COpenSearchLocationCreator *v7; // rcx
  LPCWSTR pszStr1; // [rsp+20h] [rbp-20h] BYREF
  VARIANT_BOOL pboolOut; // [rsp+28h] [rbp-18h] BYREF
  LPCOLESTR strIn; // [rsp+30h] [rbp-10h] BYREF

  pszStr1 = 0LL;
  v4 = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWSTR *, _QWORD))a2->lpVtbl->GetLocalName)(a2, &pszStr1, 0LL);
  if ( v4 >= 0 )
  {
    if ( !StrCmpCW(pszStr1, L"MaximumResultCount") )
    {
      strIn = 0LL;
      if ( (int)COpenSearchLocationCreator::_GetElementText(v5, a2, (unsigned __int16 **)&strIn) >= 0 )
      {
        v6 = _o__wtoi((__int64)strIn);
        v4 = INamedPropertyStore_SetUInt32(this[4], (__int64)L"MaximumResultCount", v6);
      }
LABEL_11:
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&strIn);
      return (unsigned int)v4;
    }
    if ( !StrCmpCW(pszStr1, L"SupportsAdvancedQuerySyntax") )
    {
      strIn = 0LL;
      if ( (int)COpenSearchLocationCreator::_GetElementText(v7, a2, (unsigned __int16 **)&strIn) >= 0 )
      {
        pboolOut = 0;
        if ( VarBoolFromStr(strIn, 0x7Fu, 0, &pboolOut) >= 0 )
        {
          if ( pboolOut )
          {
            v4 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64))(*this[3] + 136))(this[3], 1LL, 1LL);
          }
        }
      }
      goto LABEL_11;
    }
    if ( !StrCmpCW(pszStr1, L"ResultsProcessing") )
    {
      return (unsigned int)COpenSearchLocationCreator::_ParseMSExtensionResultsProcessingElement((HDPA *)this, a2);
    }
  }
  return (unsigned int)v4;
}
