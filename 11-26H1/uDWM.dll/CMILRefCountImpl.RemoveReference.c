/*
 * XREFs of ?RemoveReference@CMILRefCountImpl@@IEAAKXZ
 * Callers:
 *     ?InternalRelease@?$CMILRefCountBaseT@UIMILRefCount@@VCMilObjectDeleter@@@@IEAAKXZ
 * Callees:
 *     ?AssertW@@YAXPEBG000K@Z
 */

__int64 __fastcall CMILRefCountImpl::RemoveReference(CMILRefCountImpl *this)
{
  int v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( v1 < -1 )
  {
    AssertW(
      L"Tried to Release an object which has previously been freed (refcount went to 0).",
      0LL,
      L"CMILRefCountImpl::RemoveReference",
      L"onecoreuap\\restricted\\windows\\inc\\private\\dwm\\common\\Shared\\refcountbase.cpp",
      0x26u);
  }
  return (unsigned int)v1;
}
