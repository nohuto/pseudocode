/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCFileSystemElement@@VTouchButton@DirectUI@@V?$StandardCreator@VCFileSystemElement@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1803651A0
 * Callers:
 *     <none>
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CFileSystemElement@@QEAA@XZ @ 0x1803646C4 (--0CFileSystemElement@@QEAA@XZ.c)
 *     ?Initialize@CFileSystemElement@@QEAAJIPEAVElement@DirectUI@@PEAK@Z @ 0x180365624 (-Initialize@CFileSystemElement@@QEAAJIPEAVElement@DirectUI@@PEAK@Z.c)
 */

__int64 __fastcall DirectUI::ClassInfo<CFileSystemElement,DirectUI::TouchButton,DirectUI::StandardCreator<CFileSystemElement>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        CFileSystemElement **a4)
{
  CFileSystemElement *v7; // rax
  CFileSystemElement *v8; // rbx
  int v9; // edi

  *a4 = 0LL;
  v7 = (CFileSystemElement *)DirectUI::AccHAllocAndZero((DirectUI *)0x3B8);
  v8 = v7;
  if ( v7 )
  {
    CFileSystemElement::CFileSystemElement(v7);
    v9 = CFileSystemElement::Initialize(v8, 0, a2, a3);
    if ( v9 < 0 )
      DirectUI::Element::Destroy(v8, 0);
    else
      *a4 = v8;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
