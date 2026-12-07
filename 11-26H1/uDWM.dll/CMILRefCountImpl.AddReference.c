/*
 * XREFs of ?AddReference@CMILRefCountImpl@@IEAAKXZ
 * Callers:
 *     ?AddRef@?$CMILRefCountBaseT@UIMILRefCount@@VCMilObjectDeleter@@@@UEAAKXZ
 *     ?InternalRelease@?$CMILRefCountBaseT@UIMILRefCount@@VCMilObjectDeleter@@@@IEAAKXZ
 * Callees:
 *     ?AssertW@@YAXPEBG000K@Z
 */

__int64 __fastcall CMILRefCountImpl::AddReference(CMILRefCountImpl *this)
{
  signed __int32 v1; // ebx
  char v2; // cc
  unsigned __int32 v3; // ebx

  v1 = _InterlockedExchangeAdd((volatile signed __int32 *)this, 1u);
  v2 = (v1 + 1 < 0) ^ __OFADD__(1, v1) | (v1 == -1);
  v3 = v1 + 1;
  if ( v2 )
  {
    AssertW(
      L"Tried to AddRef an object which has previously been freed (refcount went to 0).",
      0LL,
      L"CMILRefCountImpl::AddReference",
      L"onecoreuap\\restricted\\windows\\inc\\private\\dwm\\common\\Shared\\refcountbase.cpp",
      0x18u);
  }
  return v3;
}
