/*
 * XREFs of ?Create_SingleItemSplitDefaultCommand@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@PEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1801636EC
 * Callers:
 *     ?EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z @ 0x1800FD5BC (-EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z.c)
 *     ?_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AEAAXXZ @ 0x1801A7C14 (-_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ??0CSingleItemSplitDefaultCommand@@QEAA@PEAUIUnknown@@PEAVCSimpleTaskItem@@PEAUIShellItem@@@Z @ 0x18016377C (--0CSingleItemSplitDefaultCommand@@QEAA@PEAUIUnknown@@PEAVCSimpleTaskItem@@PEAUIShellItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Create_SingleItemSplitDefaultCommand(
        struct IUnknown *a1,
        struct CSimpleTaskItem *a2,
        struct IShellItem *a3,
        const struct _GUID *a4,
        void **a5)
{
  CSingleItemSplitDefaultCommand *v9; // rax
  CSingleItemSplitDefaultCommand *v10; // rax
  CSingleItemSplitDefaultCommand *v11; // rdi
  unsigned int v12; // ebx

  *a5 = 0LL;
  v9 = (CSingleItemSplitDefaultCommand *)operator new(0x48uLL);
  if ( v9 && (v10 = CSingleItemSplitDefaultCommand::CSingleItemSplitDefaultCommand(v9, a1, a2, a3), (v11 = v10) != 0LL) )
  {
    v12 = (**(__int64 (__fastcall ***)(CSingleItemSplitDefaultCommand *, const struct _GUID *, void **))v10)(
            v10,
            a4,
            a5);
    (*(void (__fastcall **)(CSingleItemSplitDefaultCommand *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v12;
}
