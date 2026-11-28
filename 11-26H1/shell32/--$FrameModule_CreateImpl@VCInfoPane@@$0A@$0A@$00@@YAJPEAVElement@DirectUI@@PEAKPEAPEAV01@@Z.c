/*
 * XREFs of ??$FrameModule_CreateImpl@VCInfoPane@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x1801CFDC8
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCInfoPane@@VCFrameModule@@V?$StandardCreator@VCInfoPane@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1801CFDB0 (-CreateInstance@-$ClassInfo@VCInfoPane@@VCFrameModule@@V-$StandardCreator@VCInfoPane@@@DirectUI@.c)
 * Callees:
 *     ??$HNewAndZero@VCInfoPane@@@DirectUI@@YAPEAVCInfoPane@@XZ @ 0x180233808 (--$HNewAndZero@VCInfoPane@@@DirectUI@@YAPEAVCInfoPane@@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall FrameModule_CreateImpl<CInfoPane,0,0,1>(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        DirectUI::Element **a3)
{
  int v6; // ebx
  DirectUI::Element *v7; // rax
  DirectUI::Element *v8; // rdi
  struct DirectUI::Layout *v10; // [rsp+20h] [rbp-38h] BYREF

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (DirectUI::Element *)DirectUI::HNewAndZero<CInfoPane>();
  v8 = v7;
  if ( v7 )
  {
    v6 = DirectUI::Element::Initialize(v7, 0, a1, a2);
    if ( v6 < 0
      || (v6 = DirectUI::Element::SetActive(v8, 0), v6 < 0)
      || (v10 = 0LL, v6 = DirectUI::ShellBorderLayout::Create(&v10), v6 < 0)
      || (v6 = DirectUI::Element::SetLayout(v8, v10), v6 < 0) )
    {
      DirectUI::Element::Destroy(v8, 0);
    }
    else
    {
      *a3 = v8;
    }
  }
  return (unsigned int)v6;
}
