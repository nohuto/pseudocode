/*
 * XREFs of ?CMergedFldrEnum_CreateInstance@@YAJPEAVCMergedFolder@@KPEAPEAUIEnumIDList@@@Z @ 0x1802C0F44
 * Callers:
 *     ?EnumObjects@CMergedFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x1802C18C0 (-EnumObjects@CMergedFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CMergedFldrEnum@@QEAA@PEAVCMergedFolder@@KH@Z @ 0x1802C0324 (--0CMergedFldrEnum@@QEAA@PEAVCMergedFolder@@KH@Z.c)
 *     ?Release@CMergedFldrEnum@@UEAAKXZ @ 0x1802C3980 (-Release@CMergedFldrEnum@@UEAAKXZ.c)
 */

__int64 __fastcall CMergedFldrEnum_CreateInstance(struct CMergedFolder *a1, int a2, struct IEnumIDList **ppv)
{
  CMergedFldrEnum *v6; // rax
  CMergedFldrEnum *v7; // rdi
  unsigned int v9; // ebx

  *ppv = 0LL;
  v6 = (CMergedFldrEnum *)DirectUI::HAllocAndZero((DirectUI *)0x20);
  if ( v6 )
    v7 = CMergedFldrEnum::CMergedFldrEnum(v6, a1, a2, 0);
  else
    v7 = 0LL;
  if ( !v7 )
    return 2147942414LL;
  v9 = QISearch(
         v7,
         &`CDelegateEnum::QueryInterface'::`2'::qit,
         &GUID_000214f2_0000_0000_c000_000000000046,
         (void **)ppv);
  CMergedFldrEnum::Release(v7);
  return v9;
}
