/*
 * XREFs of ??1?$HandleT@UHeapAllocatedProcThreadAttributeListTrait@@@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18009DE88
 * Callers:
 *     _Microsoft::Diagnostics::CGetProcessDumpAction::DumpProcess_::_1_::dtor$2 @ 0x1800EAA5E (_Microsoft--Diagnostics--CGetProcessDumpAction--DumpProcess_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CGetProcessDumpAction::BuildInheritHandleAttributeList_::_1_::dtor$1 @ 0x1800EABAE (_Microsoft--Diagnostics--CGetProcessDumpAction--BuildInheritHandleAttributeList_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::HandleT<HeapAllocatedProcThreadAttributeListTrait>::~HandleT<HeapAllocatedProcThreadAttributeListTrait>(
        _QWORD *a1)
{
  _PROC_THREAD_ATTRIBUTE_LIST *v1; // rdi

  v1 = (_PROC_THREAD_ATTRIBUTE_LIST *)a1[1];
  *a1 = &Microsoft::WRL::Wrappers::HandleT<HeapAllocatedProcThreadAttributeListTrait>::`vftable';
  if ( v1 )
  {
    DeleteProcThreadAttributeList(v1);
    operator delete[](v1);
    a1[1] = 0LL;
  }
}
