/*
 * XREFs of ??$emplace_back@AEAPEAVCD3DDevice@@@?$vector@V?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAAAEAV?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@AEAPEAVCD3DDevice@@@Z
 * Callers:
 *     ?PostRender@CComposition@@IEAAJ_N@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEAPEAVCD3DDevice@@@?$vector@V?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAPEAV?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAV23@AEAPEAVCD3DDevice@@@Z
 *     ??0?$com_ptr_t@VCShadowMaskProducer@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCShadowMaskProducer@@@Z
 */

CD3DDevice **__fastcall std::vector<wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>>::emplace_back<CD3DDevice * &>(
        __int64 a1,
        _EVENT_DATA_DESCRIPTOR *a2)
{
  CD3DDevice **v3; // rcx

  if ( *(_QWORD *)(a1 + 8) == *(_QWORD *)(a1 + 16) )
  {
    return std::vector<wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>>::_Emplace_reallocate<CD3DDevice * &>(
             (CD3DDevice ***)a1,
             *(CD3DDevice ***)(a1 + 8),
             (__int64 *)a2);
  }
  wil::com_ptr_t<CShadowMaskProducer,wil::err_returncode_policy>::com_ptr_t<CShadowMaskProducer,wil::err_returncode_policy>(
    *(_QWORD **)(a1 + 8),
    a2->Ptr);
  v3 = *(CD3DDevice ***)(a1 + 8);
  *(_QWORD *)(a1 + 8) = v3 + 1;
  return v3;
}
