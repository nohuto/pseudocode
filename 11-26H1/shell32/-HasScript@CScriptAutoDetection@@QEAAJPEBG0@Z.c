/*
 * XREFs of ?HasScript@CScriptAutoDetection@@QEAAJPEBG0@Z @ 0x180585324
 * Callers:
 *     ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x1801ECA14 (-_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z.c)
 *     ?CreateSearchKey@@YAJPEBGK0PEAEKPEAK@Z @ 0x18058500C (-CreateSearchKey@@YAJPEBGK0PEAEKPEAK@Z.c)
 *     ?Initialize@CWordMatch@@QEAAJPEBGKK@Z @ 0x18058C778 (-Initialize@CWordMatch@@QEAAJPEBGKK@Z.c)
 * Callees:
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?Initialize@CElsServiceInstance@@IEAAJU_GUID@@@Z @ 0x180372E44 (-Initialize@CElsServiceInstance@@IEAAJU_GUID@@@Z.c)
 */

__int64 __fastcall CScriptAutoDetection::HasScript(
        PMAPPING_SERVICE_INFO *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  HRESULT v5; // edi
  __int64 v6; // r8
  bool v7; // bl
  DWORD v8; // esi
  struct _GUID v10; // [rsp+30h] [rbp-78h] BYREF
  struct _MAPPING_PROPERTY_BAG pBag; // [rsp+40h] [rbp-68h] BYREF

  v10 = (struct _GUID)xmmword_180669D08;
  v5 = CElsServiceInstance::Initialize(this, &v10);
  if ( v5 >= 0 )
  {
    memset_0(&pBag, 0, sizeof(pBag));
    v6 = -1LL;
    pBag.Size = 64LL;
    do
      ++v6;
    while ( a2[v6] );
    v5 = MappingRecognizeText(*this, a2, v6, 0, 0LL, &pBag);
    if ( v5 >= 0 )
    {
      v7 = 0;
      v8 = 0;
      if ( pBag.dwRangesCount )
      {
        while ( !v7 )
        {
          v7 = StrStrIW(L"Hang", (PCWSTR)pBag.prgResultRanges[v8++].pData) != 0LL;
          if ( v8 >= pBag.dwRangesCount )
          {
            if ( v7 )
              break;
            goto LABEL_9;
          }
        }
      }
      else
      {
LABEL_9:
        v5 = 1;
      }
      MappingFreePropertyBag(&pBag);
    }
  }
  return (unsigned int)v5;
}
