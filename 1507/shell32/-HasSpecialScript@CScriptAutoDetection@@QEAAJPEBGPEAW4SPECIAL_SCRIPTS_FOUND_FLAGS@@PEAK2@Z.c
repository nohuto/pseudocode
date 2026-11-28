/*
 * XREFs of ?HasSpecialScript@CScriptAutoDetection@@QEAAJPEBGPEAW4SPECIAL_SCRIPTS_FOUND_FLAGS@@PEAK2@Z @ 0x18057D874
 * Callers:
 *     ?_IsSafeAlternativeString@CLinguisticAlternativeGenerator@@AEAA_NPEBG@Z @ 0x1803C83A0 (-_IsSafeAlternativeString@CLinguisticAlternativeGenerator@@AEAA_NPEBG@Z.c)
 *     ?GetNonSpacedOverrideLocaleScripts@CScriptAutoDetection@@QEAAJPEBGKPEAKPEAW4AMBIGUOUS_CJK_TEXT@@PEAW4SPECIAL_SCRIPTS_FOUND_FLAGS@@@Z @ 0x18057D3C8 (-GetNonSpacedOverrideLocaleScripts@CScriptAutoDetection@@QEAAJPEBGKPEAKPEAW4AMBIGUOUS_CJK_TEXT@@.c)
 * Callees:
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?Initialize@CElsServiceInstance@@IEAAJU_GUID@@@Z @ 0x18057DA90 (-Initialize@CElsServiceInstance@@IEAAJU_GUID@@@Z.c)
 */

__int64 __fastcall CScriptAutoDetection::HasSpecialScript(
        PMAPPING_SERVICE_INFO *this,
        const unsigned __int16 *a2,
        enum SPECIAL_SCRIPTS_FOUND_FLAGS *a3,
        unsigned int *a4,
        unsigned int *a5)
{
  DWORD v5; // r12d
  unsigned int *v6; // r15
  int v11; // r13d
  int v12; // ebx
  __int64 v13; // r8
  _WORD *pData; // rcx
  __int64 v15; // r12
  _DWORD *v16; // rdi
  char v17; // bp
  int v18; // r15d
  HRESULT v20; // [rsp+30h] [rbp-98h]
  struct _GUID v21; // [rsp+40h] [rbp-88h] BYREF
  struct _MAPPING_PROPERTY_BAG pBag; // [rsp+50h] [rbp-78h] BYREF
  unsigned int v23; // [rsp+E0h] [rbp+18h]
  DWORD v25; // [rsp+F0h] [rbp+28h]

  v5 = 0;
  v6 = a4;
  *(_DWORD *)a3 = 0;
  if ( a4 )
    *a4 = 0;
  if ( a5 )
    *a5 = 0;
  v23 = 0;
  v11 = 0;
  v21 = (struct _GUID)xmmword_1806B6548;
  v12 = CElsServiceInstance::Initialize(this, &v21);
  if ( v12 >= 0 )
  {
    memset_0(&pBag, 0, sizeof(pBag));
    v13 = -1LL;
    pBag.Size = 64LL;
    do
      ++v13;
    while ( a2[v13] );
    v20 = MappingRecognizeText(*this, a2, v13, 0, 0LL, &pBag);
    v12 = v20;
    if ( v20 >= 0 )
    {
      v25 = 0;
      if ( pBag.dwRangesCount )
      {
        do
        {
          *(_QWORD *)&v21.Data1 = 9LL * v5;
          pData = pBag.prgResultRanges[v5].pData;
          if ( pData && *pData )
          {
            v15 = *(_QWORD *)&v21.Data1;
            v16 = &unk_1806B6158;
            v17 = 0;
            v18 = 0;
            do
            {
              if ( (unsigned __int64)v18 >= 0x22 )
                break;
              if ( CompareStringOrdinal(
                     *((LPCWCH *)&pBag.prgResultRanges->pData + v15),
                     -1,
                     *((LPCWCH *)v16 - 1),
                     -1,
                     1) == 2 )
              {
                if ( (*v16 & *(_DWORD *)a3) == 0 )
                {
                  ++v11;
                  *(_DWORD *)a3 |= *v16;
                  if ( v16[2] )
                  {
                    v23 = v16[2];
                    if ( *((_BYTE *)v16 + 4) )
                    {
                      if ( a5 && !*a5 )
                        *a5 = v16[2];
                    }
                  }
                }
                v17 = 1;
              }
              ++v18;
              v16 += 6;
            }
            while ( !v17 );
            v5 = v25;
            if ( !v17 && (*(_DWORD *)a3 & 0x2000000) == 0 )
            {
              *(_DWORD *)a3 |= 0x2000000u;
              ++v11;
            }
          }
          v25 = ++v5;
        }
        while ( v5 < pBag.dwRangesCount );
        v12 = v20;
        v6 = a4;
      }
      if ( v6 && v11 == 1 )
        *v6 = v23;
      if ( !*(_DWORD *)a3 )
        v12 = 1;
      MappingFreePropertyBag(&pBag);
    }
  }
  return (unsigned int)v12;
}
