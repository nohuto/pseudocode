/*
 * XREFs of CFilterEventSink_CreateInstance @ 0x18042A0EC
 * Callers:
 *     ?_DoColumnDropDownMenu@CDefView@@AEAAXPEAUHWND__@@AEBU_tagpropertykey@@PEBUtagPOINT@@@Z @ 0x180280C20 (-_DoColumnDropDownMenu@CDefView@@AEAAXPEAUHWND__@@AEBU_tagpropertykey@@PEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CFilterEventSink@@QEAA@PEAUIFilterCreationCallback@@PEAUHWND__@@@Z @ 0x180428A2C (--0CFilterEventSink@@QEAA@PEAUIFilterCreationCallback@@PEAUHWND__@@@Z.c)
 *     ?Release@CFilterEventSink@@UEAAKXZ @ 0x180429EE0 (-Release@CFilterEventSink@@UEAAKXZ.c)
 */

__int64 __fastcall CFilterEventSink_CreateInstance(struct IFilterCreationCallback *a1, HWND a2, __int64 a3, void **a4)
{
  unsigned int v4; // ebx
  CFilterEventSink *v8; // rax
  CFilterEventSink *v9; // rdi

  v4 = 0;
  *a4 = 0LL;
  v8 = (CFilterEventSink *)DirectUI::HAllocAndZero((DirectUI *)0x28);
  if ( v8 )
    v9 = CFilterEventSink::CFilterEventSink(v8, a1, a2);
  else
    v9 = 0LL;
  if ( v9 )
  {
    v4 = QISearch(v9, &`CFilterEventSink::QueryInterface'::`2'::qit, &GUID_0d222474_e784_4ba0_b8d8_fcbe5b6d3576, a4);
    CFilterEventSink::Release(v9);
  }
  return v4;
}
