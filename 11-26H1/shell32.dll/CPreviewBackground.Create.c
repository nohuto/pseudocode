/*
 * XREFs of ?Create@CPreviewBackground@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCPreviewBackground@@VCElementWithSite@@V?$StandardCreator@VCPreviewBackground@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callees:
 *     ??$HNewAndZero@VCPreviewBackground@@@DirectUI@@YAPEAVCPreviewBackground@@XZ
 *     __security_check_cookie
 */

__int64 __fastcall CPreviewBackground::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  int v6; // edi
  CElementWithSite *v7; // rax
  struct DirectUI::Element *v8; // rbx
  __int64 v10; // rdx
  WCHAR Buffer[64]; // [rsp+20h] [rbp-B8h] BYREF

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = DirectUI::HNewAndZero<CPreviewBackground>();
  v8 = v7;
  if ( v7 )
  {
    v6 = DirectUI::Element::Initialize((__int64)v7, 0LL, (__int64)a1, (__int64)a2);
    if ( v6 < 0 || (v6 = DirectUI::Element::SetActive((__int64)v8, 1LL), v6 < 0) )
    {
      DirectUI::Element::Destroy((__int64)v8, 0LL);
    }
    else
    {
      LoadStringW(g_hinst, 0x9553u, Buffer, 64);
      LOBYTE(v10) = 1;
      DirectUI::Element::SetAccessible((__int64)v8, v10);
      DirectUI::Element::SetAccName((__int64)v8, (__int64)Buffer);
      DirectUI::Element::SetAccRole((__int64)v8, 16LL);
      *a3 = v8;
    }
  }
  return (unsigned int)v6;
}
