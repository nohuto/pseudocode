/*
 * XREFs of CreateSharePointView @ 0x18042EA08
 * Callers:
 *     SHELL32_CreateSharePointView @ 0x18028E2F0 (SHELL32_CreateSharePointView.c)
 *     ?CreateViewObject@CFSFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1803F3600 (-CreateViewObject@CFSFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CSharePointView@@QEAA@XZ @ 0x18042BB60 (--0CSharePointView@@QEAA@XZ.c)
 *     ?Initialize@CSharePointView@@QEAAJPEBG@Z @ 0x18042C05C (-Initialize@CSharePointView@@QEAAJPEBG@Z.c)
 *     ?Release@CSharePointView@@UEAAKXZ @ 0x18042C910 (-Release@CSharePointView@@UEAAKXZ.c)
 */

__int64 __fastcall CreateSharePointView(unsigned __int16 *a1, IID *riid, void **ppv)
{
  CSharePointView *v6; // rax
  CSharePointView *v7; // rbx
  unsigned int v9; // edi

  v6 = (CSharePointView *)DirectUI::HAllocAndZero((DirectUI *)0x778);
  if ( v6 )
    v7 = CSharePointView::CSharePointView(v6);
  else
    v7 = 0LL;
  if ( !v7 )
    return 2147942414LL;
  v9 = CSharePointView::Initialize(v7, a1);
  if ( !v9 )
    v9 = QISearch(v7, &stru_180630900, riid, ppv);
  CSharePointView::Release(v7);
  return v9;
}
