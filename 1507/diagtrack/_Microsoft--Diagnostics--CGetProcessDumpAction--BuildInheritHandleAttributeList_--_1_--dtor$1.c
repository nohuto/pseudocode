/*
 * XREFs of _Microsoft::Diagnostics::CGetProcessDumpAction::BuildInheritHandleAttributeList_::_1_::dtor$1 @ 0x1800EABAE
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$HandleT@UHeapAllocatedProcThreadAttributeListTrait@@@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18009DE88 (--1-$HandleT@UHeapAllocatedProcThreadAttributeListTrait@@@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::CGetProcessDumpAction::BuildInheritHandleAttributeList_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 64) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 64) &= ~1u;
    Microsoft::WRL::Wrappers::HandleT<HeapAllocatedProcThreadAttributeListTrait>::~HandleT<HeapAllocatedProcThreadAttributeListTrait>(*(_QWORD **)(a2 + 120));
  }
}
