/*
 * XREFs of ?HasSpecialScript@CScriptAutoDetection@@QEAAJPEBGPEAW4SPECIAL_SCRIPTS_FOUND_FLAGS@@PEAK2@Z @ 0x180372C20
 * Callers:
 *     ?GetNonSpacedOverrideLocaleScripts@CScriptAutoDetection@@QEAAJPEBGKPEAKPEAW4AMBIGUOUS_CJK_TEXT@@PEAW4SPECIAL_SCRIPTS_FOUND_FLAGS@@@Z @ 0x180372898 (-GetNonSpacedOverrideLocaleScripts@CScriptAutoDetection@@QEAAJPEBGKPEAKPEAW4AMBIGUOUS_CJK_TEXT@@.c)
 *     ?_IsSafeAlternativeString@CLinguisticAlternativeGenerator@@AEAA_NPEBG@Z @ 0x18038DC5C (-_IsSafeAlternativeString@CLinguisticAlternativeGenerator@@AEAA_NPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?Initialize@CElsServiceInstance@@IEAAJU_GUID@@@Z @ 0x180372E44 (-Initialize@CElsServiceInstance@@IEAAJU_GUID@@@Z.c)
 */

__int64 __fastcall CScriptAutoDetection::HasSpecialScript(
        PMAPPING_SERVICE_INFO *this,
        const unsigned __int16 *a2,
        enum SPECIAL_SCRIPTS_FOUND_FLAGS *a3,
        unsigned int *a4,
        unsigned int *a5)
{
  unsigned int v5; // ebp
  unsigned int *v6; // r13
  HRESULT v10; // ebx
  __int64 v11; // r8
  int v12; // esi
  unsigned int v13; // edi
  DWORD v14; // r12d
  __int64 v15; // r10
  _WORD *pData; // rcx
  const WCHAR *v17; // rcx
  const WCHAR *v18; // r8
  __int64 v19; // rcx
  int v20; // eax
  unsigned int v21; // eax
  struct _GUID v23; // [rsp+40h] [rbp-B8h] BYREF
  unsigned int *v24; // [rsp+50h] [rbp-A8h]
  struct _MAPPING_PROPERTY_BAG pBag; // [rsp+60h] [rbp-98h] BYREF

  v5 = 0;
  v24 = a4;
  v6 = a4;
  *(_DWORD *)a3 = 0;
  if ( a4 )
    *a4 = 0;
  if ( a5 )
    *a5 = 0;
  v23 = (struct _GUID)xmmword_180669D08;
  v10 = CElsServiceInstance::Initialize(this, &v23);
  if ( v10 >= 0 )
  {
    memset_0(&pBag, 0, sizeof(pBag));
    v11 = -1LL;
    pBag.Size = 64LL;
    do
      ++v11;
    while ( a2[v11] );
    v10 = MappingRecognizeText(*this, a2, v11, 0, 0LL, &pBag);
    if ( v10 >= 0 )
    {
      v12 = 0;
      v13 = 0;
      v14 = 0;
      if ( pBag.dwRangesCount )
      {
        do
        {
          v15 = v14;
          pData = pBag.prgResultRanges[v14].pData;
          if ( pData && *pData )
          {
            while ( v5 < 0x22 )
            {
              v17 = (const WCHAR *)pBag.prgResultRanges[v15].pData;
              v18 = (&off_1806213C0)[3 * (int)v5];
              *(_QWORD *)&v23.Data1 = 3LL * (int)v5;
              if ( CompareStringOrdinal(v17, -1, v18, -1, 1) == 2 )
              {
                v19 = *(_QWORD *)&v23.Data1;
                v5 = 0;
                v20 = *((_DWORD *)&off_1806213C0 + 2 * *(_QWORD *)&v23.Data1 + 2);
                if ( (v20 & *(_DWORD *)a3) == 0 )
                {
                  ++v12;
                  *(_DWORD *)a3 |= v20;
                  v21 = (unsigned int)(&off_1806213C0)[v19 + 1];
                  if ( v21 )
                  {
                    v13 = (unsigned int)(&off_1806213C0)[v19 + 1];
                    if ( *((_BYTE *)&off_1806213C0 + 8 * v19 + 12) )
                    {
                      if ( a5 && !*a5 )
                        *a5 = v21;
                    }
                  }
                }
                goto LABEL_24;
              }
              v15 = v14;
              ++v5;
            }
            if ( (*(_DWORD *)a3 & 0x2000000) == 0 )
            {
              *(_DWORD *)a3 |= 0x2000000u;
              ++v12;
            }
            v5 = 0;
          }
LABEL_24:
          ++v14;
        }
        while ( v14 < pBag.dwRangesCount );
        v6 = v24;
      }
      if ( v6 && v12 == 1 )
        *v6 = v13;
      if ( !*(_DWORD *)a3 )
        v10 = 1;
      MappingFreePropertyBag(&pBag);
    }
  }
  return (unsigned int)v10;
}
