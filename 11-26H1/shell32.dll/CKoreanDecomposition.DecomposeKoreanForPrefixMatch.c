/*
 * XREFs of ?DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGPEAPEAG@Z
 * Callers:
 *     ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z
 *     ?_PutWordMatch@CWordMatch@@AEAAJKPEBGKK@Z
 *     ?CPL_MakeSearchTextTokens@@YAJPEBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PEAPEAG@Z
 *     ?CreateSearchKey@@YAJPEBGK0PEAEKPEAK@Z
 *     ?Initialize@CWordMatch@@QEAAJPEBGKK@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ?Initialize@CElsServiceInstance@@IEAAJU_GUID@@@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall CKoreanDecomposition::DecomposeKoreanForPrefixMatch(
        PMAPPING_SERVICE_INFO *this,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  int v6; // ebx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  const WCHAR *pData; // r8
  struct _GUID v12; // [rsp+30h] [rbp-88h] BYREF
  struct _MAPPING_PROPERTY_BAG pBag; // [rsp+40h] [rbp-78h] BYREF

  *a3 = 0LL;
  v12 = (struct _GUID)xmmword_180669D18;
  v6 = CElsServiceInstance::Initialize(this, &v12);
  if ( v6 >= 0 )
  {
    memset_0(&pBag, 0, sizeof(pBag));
    v7 = -1LL;
    pBag.Size = 64LL;
    do
    {
      ++v7;
    }
    while ( a2[v7] );
    v6 = MappingRecognizeText(*this, a2, v7 + 1, 0, 0LL, &pBag);
    if ( v6 >= 0 )
    {
      pData = &pszStart;
      if ( pBag.prgResultRanges->pData )
      {
        pData = (const WCHAR *)pBag.prgResultRanges->pData;
      }
      v6 = _AllocString<CTCoAllocPolicy>(v9, v8, pData, a3);
      MappingFreePropertyBag(&pBag);
    }
  }
  return (unsigned int)v6;
}
