/*
 * XREFs of ??0CSingleItemSplitDefaultCommand@@QEAA@PEAUIUnknown@@PEAVCSimpleTaskItem@@PEAUIShellItem@@@Z @ 0x18016377C
 * Callers:
 *     ?Create_SingleItemSplitDefaultCommand@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@PEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1801636EC (-Create_SingleItemSplitDefaultCommand@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@PEAUIShellItem@@AEB.c)
 * Callees:
 *     ??0CSimpleUICommand@@IEAA@PEAUIUnknown@@PEAVCSimpleTaskItem@@HPEAUIEnumUICommand@@@Z @ 0x180163928 (--0CSimpleUICommand@@IEAA@PEAUIUnknown@@PEAVCSimpleTaskItem@@HPEAUIEnumUICommand@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
CSingleItemSplitDefaultCommand *__fastcall CSingleItemSplitDefaultCommand::CSingleItemSplitDefaultCommand(
        CSingleItemSplitDefaultCommand *this,
        struct IUnknown *a2,
        struct CSimpleTaskItem *a3,
        struct IShellItem *a4)
{
  struct IEnumUICommand *v7; // [rsp+20h] [rbp-18h]

  CSimpleUICommand::CSimpleUICommand(this, a2, a3, 3, v7);
  *(_QWORD *)this = &CSingleItemSplitDefaultCommand::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CSingleItemSplitDefaultCommand::`vftable'{for `IUICommand2'};
  *((_QWORD *)this + 7) = a4;
  *((_QWORD *)this + 8) = 0LL;
  ((void (__fastcall *)(struct IShellItem *))a4->lpVtbl->AddRef)(a4);
  return this;
}
