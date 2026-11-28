/*
 * XREFs of ?CMergedFolderViewCB_CreateInstance@@YAJPEAVCMergedFolder@@PEAPEAUIShellFolderViewCB@@@Z @ 0x180414B00
 * Callers:
 *     ?CreateViewObject@CMergedFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180178C90 (-CreateViewObject@CMergedFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ??0CMergedFolderViewCB@@QEAA@PEAVCMergedFolder@@@Z @ 0x18041464C (--0CMergedFolderViewCB@@QEAA@PEAVCMergedFolder@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMergedFolderViewCB_CreateInstance(
        const struct _ITEMIDLIST_ABSOLUTE **a1,
        struct IShellFolderViewCB **a2)
{
  unsigned int v4; // edi
  CMergedFolderViewCB *v5; // rax
  CMergedFolderViewCB *v6; // rax
  CMergedFolderViewCB *v7; // rbx

  *a2 = 0LL;
  v4 = -2147024882;
  v5 = (CMergedFolderViewCB *)operator new(0x60uLL);
  if ( v5 )
  {
    v6 = CMergedFolderViewCB::CMergedFolderViewCB(v5, a1);
    v7 = v6;
    if ( v6 )
    {
      v4 = (**(__int64 (__fastcall ***)(CMergedFolderViewCB *, GUID *, struct IShellFolderViewCB **))v6)(
             v6,
             &GUID_2047e320_f2a9_11ce_ae65_08002b2e1262,
             a2);
      (*(void (__fastcall **)(CMergedFolderViewCB *))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return v4;
}
