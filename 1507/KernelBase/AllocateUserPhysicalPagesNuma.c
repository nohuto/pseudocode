/*
 * XREFs of AllocateUserPhysicalPagesNuma @ 0x1800BB840
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 *     SetThreadGroupAffinity @ 0x180074F30 (SetThreadGroupAffinity.c)
 *     GetNumaNodeProcessorMaskEx @ 0x1800750B0 (GetNumaNodeProcessorMaskEx.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     GetThreadGroupAffinity @ 0x1800BC840 (GetThreadGroupAffinity.c)
 */

BOOL __stdcall AllocateUserPhysicalPagesNuma(
        HANDLE hProcess,
        PULONG_PTR NumberOfPages,
        PULONG_PTR PageArray,
        DWORD nndPreferred)
{
  int UserPhysicalPages; // ebx
  _GROUP_AFFINITY ProcessorMask; // [rsp+20h] [rbp-58h] BYREF
  _GROUP_AFFINITY GroupAffinity; // [rsp+30h] [rbp-48h] BYREF

  if ( nndPreferred != -1 )
  {
    if ( !GetNumaNodeProcessorMaskEx(nndPreferred, &ProcessorMask) )
      return 0;
    if ( GetThreadGroupAffinity((HANDLE)0xFFFFFFFFFFFFFFFELL, &GroupAffinity)
      && ProcessorMask.Group == GroupAffinity.Group )
    {
      ProcessorMask.Mask &= GroupAffinity.Mask;
    }
    if ( !SetThreadGroupAffinity((HANDLE)0xFFFFFFFFFFFFFFFELL, &ProcessorMask, &GroupAffinity) )
      return 0;
  }
  UserPhysicalPages = NtAllocateUserPhysicalPages(hProcess, NumberOfPages, PageArray);
  if ( nndPreferred != -1 )
    SetThreadGroupAffinity((HANDLE)0xFFFFFFFFFFFFFFFELL, &GroupAffinity, 0LL);
  if ( UserPhysicalPages < 0 )
  {
    BaseSetLastNTError(UserPhysicalPages);
    return 0;
  }
  return 1;
}
