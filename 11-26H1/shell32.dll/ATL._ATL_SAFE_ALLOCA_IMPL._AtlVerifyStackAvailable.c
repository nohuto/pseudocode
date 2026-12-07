/*
 * XREFs of ?_AtlVerifyStackAvailable@_ATL_SAFE_ALLOCA_IMPL@ATL@@YA_N_K@Z
 * Callers:
 *     ?EnumConnectionPoints@?$IConnectionPointContainerImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAPEAUIEnumConnectionPoints@@@Z
 * Callees:
 *     ?_Atlresetstkoflw@_ATL_SAFE_ALLOCA_IMPL@ATL@@YAHXZ
 *     __security_check_cookie
 *     _alloca_probe
 */

char __fastcall ATL::_ATL_SAFE_ALLOCA_IMPL::_AtlVerifyStackAvailable(ATL::_ATL_SAFE_ALLOCA_IMPL *this)
{
  __int64 v2; // rax
  void *v3; // rsp

  if ( (ATL::_ATL_SAFE_ALLOCA_IMPL *)((char *)this + 0x2000) < this )
  {
    return 0;
  }
  v2 = (__int64)this + 8207;
  if ( (char *)this + 8207 < (char *)this + 0x2000 )
  {
    v2 = 0xFFFFFFFFFFFFFF0LL;
  }
  v3 = alloca(v2 & 0xFFFFFFFFFFFFFFF0uLL);
  return 1;
}
