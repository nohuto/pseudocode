/*
 * XREFs of ?CMergedFldrDropTarget_CreateInstance@@YAJPEAVCMergedFolder@@PEAUHWND__@@PEAPEAUIDropTarget@@@Z @ 0x180178E54
 * Callers:
 *     ?CreateViewObject@CMergedFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180178C90 (-CreateViewObject@CMergedFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ??0CMergedFldrDropTarget@@QEAA@PEAVCMergedFolder@@PEAUHWND__@@@Z @ 0x180178EE8 (--0CMergedFldrDropTarget@@QEAA@PEAVCMergedFolder@@PEAUHWND__@@@Z.c)
 *     ?Release@CMergedFldrDropTarget@@UEAAKXZ @ 0x180416320 (-Release@CMergedFldrDropTarget@@UEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMergedFldrDropTarget_CreateInstance(struct CMergedFolder *a1, HWND a2, struct IDropTarget **ppv)
{
  CMergedFldrDropTarget *v6; // rax
  CMergedFldrDropTarget *v7; // rax
  CMergedFldrDropTarget *v8; // rdi
  unsigned int v9; // ebx

  *ppv = 0LL;
  v6 = (CMergedFldrDropTarget *)operator new(0x58uLL);
  if ( !v6 )
    return 2147942414LL;
  v7 = CMergedFldrDropTarget::CMergedFldrDropTarget(v6, a1, a2);
  v8 = v7;
  if ( !v7 )
    return 2147942414LL;
  v9 = QISearch(v7, &stru_1805F54D0, &GUID_00000122_0000_0000_c000_000000000046, (void **)ppv);
  CMergedFldrDropTarget::Release(v8);
  return v9;
}
