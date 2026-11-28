/*
 * XREFs of ?InternalResumeRT@CIconTask@@UEAAJXZ @ 0x180552840
 * Callers:
 *     <none>
 * Callees:
 *     SHMapPIDLToSystemImageListIndex @ 0x1800C11A0 (SHMapPIDLToSystemImageListIndex.c)
 *     SHBindToParent @ 0x1800C8A00 (SHBindToParent.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CIconTask::InternalResumeRT(LPCITEMIDLIST *this)
{
  unsigned int v2; // ebp
  LPCITEMIDLIST pidl; // [rsp+20h] [rbp-28h] BYREF
  IShellFolder *pshf; // [rsp+28h] [rbp-20h] BYREF

  v2 = -1;
  if ( SHBindToParent(this[9], &GUID_000214e6_0000_0000_c000_000000000046, (void **)&pshf, &pidl) >= 0 )
  {
    v2 = SHMapPIDLToSystemImageListIndex(pshf, pidl, 0LL);
    ((void (__fastcall *)(IShellFolder *))pshf->lpVtbl->Release)(pshf);
  }
  ((void (__fastcall *)(LPCITEMIDLIST, _QWORD, _QWORD))this[10])(this[11], *((unsigned int *)this + 24), v2);
  return 0LL;
}
