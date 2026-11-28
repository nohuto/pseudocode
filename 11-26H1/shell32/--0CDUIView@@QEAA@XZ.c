/*
 * XREFs of ??0CDUIView@@QEAA@XZ @ 0x1803AD490
 * Callers:
 *     ?Create@CDUIView@@SAJIPEAUHWND__@@PEAVElement@DirectUI@@PEAKPEAPEAV34@@Z @ 0x1801125D8 (-Create@CDUIView@@SAJIPEAUHWND__@@PEAVElement@DirectUI@@PEAKPEAPEAV34@@Z.c)
 * Callees:
 *     <none>
 */

CDUIView *__fastcall CDUIView::CDUIView(CDUIView *this)
{
  DirectUI::HWNDHost::HWNDHost(this);
  *((_DWORD *)this + 87) = 0;
  *(_QWORD *)this = &CDUIView::`vftable';
  *((_DWORD *)this + 87) = RegisterWindowMessageW(L"FILE_EXPLORER_DUI_LISTVIEW_DETACH");
  return this;
}
