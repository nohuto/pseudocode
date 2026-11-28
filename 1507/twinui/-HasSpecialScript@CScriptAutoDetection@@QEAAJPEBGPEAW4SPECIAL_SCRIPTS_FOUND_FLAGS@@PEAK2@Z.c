/*
 * XREFs of ?HasSpecialScript@CScriptAutoDetection@@QEAAJPEBGPEAW4SPECIAL_SCRIPTS_FOUND_FLAGS@@PEAK2@Z @ 0x1805450C4
 * Callers:
 *     ?_IsSafeAlternativeString@CTextWithLinguisticAlternatives@@AEAA_NPEBG@Z @ 0x180568DFC (-_IsSafeAlternativeString@CTextWithLinguisticAlternatives@@AEAA_NPEBG@Z.c)
 * Callees:
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?Initialize@CElsServiceInstance@@IEAAJU_GUID@@@Z @ 0x1805452AC (-Initialize@CElsServiceInstance@@IEAAJU_GUID@@@Z.c)
 */

__int64 __fastcall CScriptAutoDetection::HasSpecialScript(
        PMAPPING_SERVICE_INFO *this,
        const WCHAR *a2,
        enum SPECIAL_SCRIPTS_FOUND_FLAGS *a3,
        unsigned int *a4,
        unsigned int *a5)
{
  int v6; // r12d
  int v10; // r13d
  int v11; // ebx
  __int64 v12; // r8
  DWORD v13; // ebp
  _WORD *pData; // rcx
  char v15; // r15
  _DWORD *v16; // rdi
  unsigned int v17; // eax
  struct _GUID v19; // [rsp+30h] [rbp-78h] BYREF
  struct _MAPPING_PROPERTY_BAG pBag; // [rsp+40h] [rbp-68h] BYREF
  DWORD v21; // [rsp+C8h] [rbp+20h]
  HRESULT v22; // [rsp+D0h] [rbp+28h]

  v6 = 0;
  *(_DWORD *)a3 = 0;
  if ( a5 )
    *a5 = 0;
  v10 = 0;
  v19 = (struct _GUID)xmmword_1806AB948;
  v11 = CElsServiceInstance::Initialize(this, &v19);
  if ( v11 >= 0 )
  {
    memset_0(&pBag, 0, sizeof(pBag));
    v12 = -1LL;
    pBag.Size = 64LL;
    do
      ++v12;
    while ( a2[v12] );
    v22 = MappingRecognizeText(*this, a2, v12, 0, 0LL, &pBag);
    v11 = v22;
    if ( v22 >= 0 )
    {
      v13 = 0;
      v21 = 0;
      if ( pBag.dwRangesCount )
      {
        do
        {
          pData = pBag.prgResultRanges[v13].pData;
          if ( pData && *pData )
          {
            v15 = 0;
            v16 = &unk_1806AB598;
            do
            {
              if ( (unsigned __int64)v6 >= 0x22 )
                break;
              if ( CompareStringOrdinal((LPCWCH)pBag.prgResultRanges[v13].pData, -1, *((LPCWCH *)v16 - 1), -1, 1) == 2 )
              {
                if ( (*v16 & *(_DWORD *)a3) == 0 )
                {
                  ++v10;
                  *(_DWORD *)a3 |= *v16;
                  v17 = v16[2];
                  if ( v17 )
                  {
                    if ( *((_BYTE *)v16 + 4) && a5 && !*a5 )
                      *a5 = v17;
                  }
                }
                v15 = 1;
              }
              ++v6;
              v16 += 6;
            }
            while ( !v15 );
            v13 = v21;
            v6 = 0;
            if ( !v15 && (*(_DWORD *)a3 & 0x2000000) == 0 )
            {
              *(_DWORD *)a3 |= 0x2000000u;
              ++v10;
            }
          }
          v21 = ++v13;
        }
        while ( v13 < pBag.dwRangesCount );
        v11 = v22;
      }
      if ( !*(_DWORD *)a3 )
        v11 = 1;
      MappingFreePropertyBag(&pBag);
    }
  }
  return (unsigned int)v11;
}
