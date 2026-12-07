/*
 * XREFs of ??1CPrimitiveGroupVisual@@MEAA@XZ
 * Callers:
 *     ??1CThumbnailVisual@@MEAA@XZ
 *     ??_ECPrimitiveGroupVisual@@MEAAPEAXI@Z
 *     ??_ECThumbnailAnimatedVisual@@UEAAPEAXI@Z
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@YAXPEAV?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@QEAV12@AEAV?$allocator@V?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@@0@@Z
 *     ??1?$com_ptr_t@UID3D10Multithread@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CContainerVisual@@MEAA@XZ
 *     ??1CGraphicsResourceOwner@@IEAA@XZ
 *     ?RemoveAllPrimitives@CPrimitiveGroupVisual@@QEAAXXZ
 */

void __fastcall CPrimitiveGroupVisual::~CPrimitiveGroupVisual(CPrimitiveGroupVisual *this)
{
  CGraphicsResourceOwner *v2; // rdi
  __int64 v3; // rdx
  __int64 v4; // r8
  const char *v5; // r9
  CBaseObject **v6; // rcx

  *(_QWORD *)this = &CPrimitiveGroupVisual::`vftable'{for `CCanvasVisual'};
  v2 = (CPrimitiveGroupVisual *)((char *)this + 184);
  *((_QWORD *)this + 23) = &CPrimitiveGroupVisual::`vftable'{for `CGraphicsResourceOwner'};
  CPrimitiveGroupVisual::RemoveAllPrimitives(this);
  wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)this + 29);
  v6 = (CBaseObject **)*((_QWORD *)this + 26);
  if ( v6 )
  {
    std::_Destroy_range<std::allocator<wil::com_ptr_t<CVisual,wil::err_returncode_policy>>>(
      v6,
      *((CBaseObject ***)this + 27));
    std::_Deallocate<16>(
      *((void **)this + 26),
      (const struct std::nothrow_t *)((*((_QWORD *)this + 28) - *((_QWORD *)this + 26)) & 0xFFFFFFFFFFFFFFF8uLL));
    *((_QWORD *)this + 26) = 0LL;
    *((_QWORD *)this + 27) = 0LL;
    *((_QWORD *)this + 28) = 0LL;
  }
  CGraphicsResourceOwner::~CGraphicsResourceOwner(v2, v3, v4, v5);
  CContainerVisual::~CContainerVisual(this);
}
