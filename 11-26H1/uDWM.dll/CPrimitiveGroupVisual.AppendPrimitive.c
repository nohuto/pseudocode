/*
 * XREFs of ?AppendPrimitive@CPrimitiveGroupVisual@@QEAAXPEAVCPrimitive@@@Z
 * Callers:
 *     ?_UpdateBorderShadowParts@CAccent@@IEAAJXZ
 *     ?InitializeVisualTreeClone@CPrimitiveGroupVisual@@IEAAJPEAV1@W4CloneOptions@@@Z
 *     ?UpdateDestinationRect@CThumbnailVisual@@QEAAJXZ
 *     ?UpdateWindowVisuals@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4ButtonDirtyFlags@CButton@@08$00@@YA?AVDirtyFlags@@XZ
 *     ??$emplace_back@AEAPEAVCPrimitive@@@?$vector@V?$com_ptr_t@VCPrimitive@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCPrimitive@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAAAEAV?$com_ptr_t@VCPrimitive@@Uerr_returncode_policy@wil@@@wil@@AEAPEAVCPrimitive@@@Z
 *     ?SetGroup@CPrimitive@@QEAAXPEAVCPrimitiveGroupVisual@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CPrimitiveGroupVisual::AppendPrimitive(CPrimitiveGroupVisual *this, struct CPrimitive *a2)
{
  _DWORD *v4; // rax
  int v5; // [rsp+30h] [rbp+8h] BYREF
  CBaseObject *v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = a2;
  std::vector<wil::com_ptr_t<CPrimitive,wil::err_returncode_policy>>::emplace_back<CPrimitive * &>(
    (__int64)this + 208,
    &v6);
  CPrimitive::SetGroup(a2, this);
  v4 = ___ConvertDirtyEnumToFlag__MW4ButtonDirtyFlags_CButton__08_00__YA_AVDirtyFlags__XZ(&v5);
  (*(void (__fastcall **)(CPrimitiveGroupVisual *, _QWORD))(*(_QWORD *)this + 24LL))(this, (unsigned int)*v4);
}
