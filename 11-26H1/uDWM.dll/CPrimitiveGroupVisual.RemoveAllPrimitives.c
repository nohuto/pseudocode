/*
 * XREFs of ?RemoveAllPrimitives@CPrimitiveGroupVisual@@QEAAXXZ
 * Callers:
 *     ??1CPrimitiveGroupVisual@@MEAA@XZ
 *     ?_UpdateBorderShadowParts@CAccent@@IEAAJXZ
 *     ?EnsureSecondaryWindowVisual@CThumbnailVisual@@QEAAJXZ
 *     ?EnsureVisualBrush@CThumbnailVisual@@QEAAJXZ
 *     ?UpdateDestinationRect@CThumbnailVisual@@QEAAJXZ
 *     ?UpdateWindowVisuals@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@YAXPEAV?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@QEAV12@AEAV?$allocator@V?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@@0@@Z
 *     ??$ConvertDirtyEnumToFlag@$MW4ButtonDirtyFlags@CButton@@08$00@@YA?AVDirtyFlags@@XZ
 *     ?SetGroup@CPrimitive@@QEAAXPEAVCPrimitiveGroupVisual@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CPrimitiveGroupVisual::RemoveAllPrimitives(CPrimitiveGroupVisual *this)
{
  CPrimitive **v1; // r8
  CPrimitive **i; // rax
  __int64 v4; // rax
  _DWORD *v5; // rax
  CBaseObject **v6; // rdx
  CBaseObject **v7; // rcx
  int v8; // [rsp+30h] [rbp+8h] BYREF

  v1 = (CPrimitive **)*((_QWORD *)this + 27);
  for ( i = (CPrimitive **)*((_QWORD *)this + 26); i != v1; i = (CPrimitive **)(v4 + 8) )
  {
    CPrimitive::SetGroup(*i, 0LL);
  }
  v5 = ___ConvertDirtyEnumToFlag__MW4ButtonDirtyFlags_CButton__08_00__YA_AVDirtyFlags__XZ(&v8);
  (*(void (__fastcall **)(CPrimitiveGroupVisual *, _QWORD))(*(_QWORD *)this + 24LL))(this, (unsigned int)*v5);
  v6 = (CBaseObject **)*((_QWORD *)this + 27);
  v7 = (CBaseObject **)*((_QWORD *)this + 26);
  if ( v7 != v6 )
  {
    std::_Destroy_range<std::allocator<wil::com_ptr_t<CVisual,wil::err_returncode_policy>>>(v7, v6);
    *((_QWORD *)this + 27) = *((_QWORD *)this + 26);
  }
}
