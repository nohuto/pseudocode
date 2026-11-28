/*
 * XREFs of ?Create@CAppsSearchBox@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x18029CBC4
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCAppsSearchBox@@VTouchEdit2@DirectUI@@V?$StandardCreator@VCAppsSearchBox@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18029CCA0 (-CreateInstance@-$ClassInfo@VCAppsSearchBox@@VTouchEdit2@DirectUI@@V-$StandardCreator@VCAppsSear.c)
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800EA830 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     ??0CAppsSearchBox@@QEAA@XZ @ 0x18029CA38 (--0CAppsSearchBox@@QEAA@XZ.c)
 */

__int64 __fastcall CAppsSearchBox::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  CAppsSearchBox *v6; // rax
  __int64 v7; // r9
  DirectUI::TouchEdit2 *v8; // rbx
  __int64 v9; // r9
  unsigned int v11; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  v6 = (CAppsSearchBox *)DirectUI::AccHAllocAndZero((DirectUI *)0x130);
  v8 = v6;
  if ( v6 )
  {
    CAppsSearchBox::CAppsSearchBox(v6);
    v11 = 0;
  }
  else
  {
    v11 = -2147024882;
  }
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&v11,
         L"shell\\twinui\\launcher\\frame\\appssearchbox.cpp",
         (const unsigned __int16 *)0x6F,
         v7) )
  {
    v11 = DirectUI::TouchEdit2::Initialize(v8, a1, a2);
    if ( CRVPrivate::_VerifyCriticalResult(
           (CRVPrivate *)&v11,
           L"shell\\twinui\\launcher\\frame\\appssearchbox.cpp",
           (const unsigned __int16 *)0x72,
           v9) )
    {
      DirectUI::TouchEditBase::SetMaxLength(v8, 2048);
      *a3 = v8;
    }
    else
    {
      DirectUI::Element::Destroy(v8, 0);
    }
  }
  return v11;
}
