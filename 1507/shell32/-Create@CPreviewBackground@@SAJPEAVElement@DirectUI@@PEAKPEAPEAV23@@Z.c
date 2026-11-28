/*
 * XREFs of ?Create@CPreviewBackground@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x1800BCDFC
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCPreviewBackground@@VCElementWithSite@@V?$StandardCreator@VCPreviewBackground@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180091BA0 (-CreateInstance@-$ClassInfo@VCPreviewBackground@@VCElementWithSite@@V-$StandardCreator@VCPreview.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CElementWithSite@@QEAA@XZ @ 0x1800972F4 (--0CElementWithSite@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CPreviewBackground::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  int v6; // edi
  CElementWithSite *v7; // rax
  CElementWithSite *v8; // rbx
  WCHAR Buffer[64]; // [rsp+20h] [rbp-B8h] BYREF

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (CElementWithSite *)DirectUI::HAllocAndZero((DirectUI *)0xD8);
  v8 = v7;
  if ( v7 )
  {
    CElementWithSite::CElementWithSite(v7);
    *(_QWORD *)v8 = &CPreviewBackground::`vftable'{for `DirectUI::Element'};
    *((_QWORD *)v8 + 24) = &CControlPanelPage::`vftable'{for `IUnknown'};
    *((_QWORD *)v8 + 25) = &CPreviewBackground::`vftable';
  }
  if ( v8 )
  {
    v6 = DirectUI::Element::Initialize(v8, 0, a1, a2);
    if ( v6 >= 0 )
    {
      v6 = DirectUI::Element::SetActive(v8, 1);
      if ( v6 >= 0 )
      {
        LoadStringW(g_hinst, 0x9553u, Buffer, 64);
        DirectUI::Element::SetAccessible(v8, 1);
        DirectUI::Element::SetAccName(v8, Buffer);
        DirectUI::Element::SetAccRole(v8, 16);
        *a3 = v8;
        v8 = 0LL;
      }
    }
    if ( v8 )
      DirectUI::Element::Destroy(v8, 0);
  }
  return (unsigned int)v6;
}
