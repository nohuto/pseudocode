/*
 * XREFs of ?CMergedFldrEnum_CreateInstance@@YAJPEAVCMergedFolder@@KPEAPEAUIEnumIDList@@@Z @ 0x180414A68
 * Callers:
 *     ?EnumObjects@CMergedFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x180414FE0 (-EnumObjects@CMergedFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ??0CMergedFldrEnum@@QEAA@PEAVCMergedFolder@@KH@Z @ 0x180414604 (--0CMergedFldrEnum@@QEAA@PEAVCMergedFolder@@KH@Z.c)
 *     ?Release@CMergedFldrEnum@@UEAAKXZ @ 0x180416380 (-Release@CMergedFldrEnum@@UEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMergedFldrEnum_CreateInstance(struct CMergedFolder *a1, int a2, struct IEnumIDList **ppv)
{
  CMergedFldrEnum *v6; // rax
  CMergedFldrEnum *v7; // rax
  CMergedFldrEnum *v8; // rdi
  unsigned int v9; // ebx

  *ppv = 0LL;
  v6 = (CMergedFldrEnum *)operator new(0x20uLL);
  if ( !v6 )
    return 2147942414LL;
  v7 = CMergedFldrEnum::CMergedFldrEnum(v6, a1, a2, 0);
  v8 = v7;
  if ( !v7 )
    return 2147942414LL;
  v9 = QISearch(v7, &stru_1806237D0, &GUID_000214f2_0000_0000_c000_000000000046, (void **)ppv);
  CMergedFldrEnum::Release(v8);
  return v9;
}
