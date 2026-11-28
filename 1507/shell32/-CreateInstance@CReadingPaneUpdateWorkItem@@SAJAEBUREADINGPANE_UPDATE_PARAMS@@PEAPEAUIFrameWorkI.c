/*
 * XREFs of ?CreateInstance@CReadingPaneUpdateWorkItem@@SAJAEBUREADINGPANE_UPDATE_PARAMS@@PEAPEAUIFrameWorkItem@@@Z @ 0x1803DCC94
 * Callers:
 *     ?_QueueUpdateWorkItem@CReadingPaneModuleInner@@IEAAJAEBUREADINGPANE_UPDATE_PARAMS@@@Z @ 0x1803DDFC8 (-_QueueUpdateWorkItem@CReadingPaneModuleInner@@IEAAJAEBUREADINGPANE_UPDATE_PARAMS@@@Z.c)
 * Callees:
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x180012BC4 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CFrameWorkItem@@QEAA@XZ @ 0x180095030 (--0CFrameWorkItem@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CReadingPaneUpdateWorkItem::CreateInstance(
        const struct READINGPANE_UPDATE_PARAMS *a1,
        struct IFrameWorkItem **a2)
{
  CFrameWorkItem *v4; // rax
  CFrameWorkItem *v5; // rdi
  int v6; // esi
  __int64 v7; // r8

  *a2 = 0LL;
  v4 = (CFrameWorkItem *)DirectUI::HAllocAndZero((DirectUI *)0x60);
  v5 = v4;
  if ( v4 )
  {
    CFrameWorkItem::CFrameWorkItem(v4);
    *(_QWORD *)v5 = &CReadingPaneUpdateWorkItem::`vftable';
    *((_QWORD *)v5 + 8) = 0LL;
    *((_QWORD *)v5 + 9) = 0LL;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v7 = *((_QWORD *)a1 + 2);
    *((_DWORD *)v5 + 20) = *(_DWORD *)a1;
    *((_QWORD *)v5 + 11) = *((_QWORD *)a1 + 1);
    v6 = CMarshaledInterface::Marshal((__int64)v5 + 64, (__int64)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b, v7, 1);
    if ( v6 >= 0 )
      v6 = (**(__int64 (__fastcall ***)(CFrameWorkItem *, GUID *, struct IFrameWorkItem **))v5)(
             v5,
             &GUID_7c32fa17_30a4_42d5_b7da_ffe8fcfcce45,
             a2);
    (*(void (__fastcall **)(CFrameWorkItem *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v6;
}
