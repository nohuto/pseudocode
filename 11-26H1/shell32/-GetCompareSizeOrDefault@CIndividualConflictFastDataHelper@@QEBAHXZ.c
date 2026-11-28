/*
 * XREFs of ?GetCompareSizeOrDefault@CIndividualConflictFastDataHelper@@QEBAHXZ @ 0x1804B82B0
 * Callers:
 *     ?SetTileContent@IndividualConflictTileElement@@QEAAJPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShellItem@@1PEAVValue@DirectUI@@@Z @ 0x1804BB704 (-SetTileContent@IndividualConflictTileElement@@QEAAJPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShel.c)
 * Callees:
 *     ?GetDestSizeOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z @ 0x1800E1F34 (-GetDestSizeOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z.c)
 *     ?GetSrcSizeOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z @ 0x1800E206C (-GetSrcSizeOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CIndividualConflictFastDataHelper::GetCompareSizeOrDefault(CIndividualConflictFastDataHelper *this)
{
  unsigned int v2; // r14d
  __int64 v3; // rax
  unsigned __int16 *v4; // rbx
  int SrcSizeOrDefaultAsString; // eax
  void *v6; // rdi
  int DestSizeOrDefaultAsString; // eax
  LARGE_INTEGER *v8; // rcx
  LARGE_INTEGER v9; // rax
  LARGE_INTEGER v10; // rax
  PROPVARIANT propvar2; // [rsp+20h] [rbp-30h] BYREF
  PROPVARIANT propvar1; // [rsp+38h] [rbp-18h] BYREF
  unsigned __int16 *v14; // [rsp+70h] [rbp+20h] BYREF
  LPVOID pv; // [rsp+78h] [rbp+28h] BYREF

  v2 = 0;
  v3 = *((_QWORD *)this + 1);
  if ( *(_QWORD *)(v3 + 8) != -1LL && *(_QWORD *)(v3 + 48) != -1LL )
  {
    pv = 0LL;
    v4 = 0LL;
    v14 = 0LL;
    CoTaskMemFree(0LL);
    SrcSizeOrDefaultAsString = CIndividualConflictFastDataHelper::GetSrcSizeOrDefaultAsString(
                                 this,
                                 (unsigned __int16 **)&pv);
    v6 = pv;
    if ( SrcSizeOrDefaultAsString >= 0 )
    {
      CoTaskMemFree(0LL);
      DestSizeOrDefaultAsString = CIndividualConflictFastDataHelper::GetDestSizeOrDefaultAsString(this, &v14);
      v4 = v14;
      if ( DestSizeOrDefaultAsString >= 0 )
      {
        propvar2.vt = 31;
        propvar2.hVal.QuadPart = (LONGLONG)v14;
        propvar1.vt = 31;
        propvar1.hVal.QuadPart = (LONGLONG)v6;
        if ( PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0) )
        {
          v8 = (LARGE_INTEGER *)*((_QWORD *)this + 1);
          v9 = v8[6];
          propvar1.vt = 21;
          propvar1.hVal = v9;
          v10 = v8[1];
          propvar2.vt = 21;
          propvar2.hVal = v10;
          v2 = PropVariantCompareEx(&propvar2, &propvar1, PVCU_DEFAULT, 0);
        }
      }
    }
    CoTaskMemFree(v4);
    CoTaskMemFree(v6);
  }
  return v2;
}
