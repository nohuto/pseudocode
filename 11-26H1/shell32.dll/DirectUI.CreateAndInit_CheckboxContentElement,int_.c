/*
 * XREFs of ??$CreateAndInit@VCheckboxContentElement@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z
 * Callers:
 *     ?_CreateAndAddLabel@CheckboxElement@@AEAAJXZ
 *     ?CreateInstance@?$ClassInfo@VCheckboxContentElement@@VElement@DirectUI@@V?$StandardCreator@VCheckboxContentElement@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callees:
 *     ??0?$CThreadAffineObjectWithDUIResource@$1?g_resmgrOperationStatusMgrDUI@@3VCDUIResourceManager@@A@@QEAA@IW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 *     IsComCtl32Present
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DirectUI::CreateAndInit<CheckboxContentElement,int>(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  LPVOID v7; // rax
  __int64 v8; // rbx
  BOOLEAN v9; // al
  __int64 v10; // rdx
  int v11; // edi

  *a4 = 0LL;
  v7 = wil::details::heap_allocator::allocate(0xD8uLL);
  v8 = (__int64)v7;
  if ( v7 )
  {
    DirectUI::Element::Element((__int64)v7);
    v9 = IsComCtl32Present();
    CThreadAffineObjectWithDUIResource<&CDUIResourceManager g_resmgrOperationStatusMgrDUI>::CThreadAffineObjectWithDUIResource<&CDUIResourceManager g_resmgrOperationStatusMgrDUI>(
      (_DWORD *)(v8 + 200),
      v10,
      v9 == 0 ? 2 : 0);
    *(_QWORD *)v8 = &CheckboxContentElement::`vftable';
    v11 = DirectUI::Element::Initialize(v8, 0LL, a2, a3);
    if ( v11 < 0 )
    {
      DirectUI::Element::Destroy(v8, 0LL);
    }
    else
    {
      *a4 = v8;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
