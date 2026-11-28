/*
 * XREFs of ?InternalResumeRT@CIconTask@@UEAAJXZ @ 0x180576E80
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CIconTask::InternalResumeRT(CIconTask *this)
{
  const ITEMIDLIST *v2; // rcx
  unsigned int v3; // edi
  IShellFolder *pshf; // [rsp+20h] [rbp-28h] BYREF
  LPCITEMIDLIST pidl; // [rsp+28h] [rbp-20h] BYREF

  pshf = 0LL;
  v2 = (const ITEMIDLIST *)*((_QWORD *)this + 9);
  pidl = 0LL;
  v3 = -1;
  if ( SHBindToParent(v2, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&pshf, &pidl) >= 0 )
  {
    v3 = SHMapPIDLToSystemImageListIndex(pshf, pidl, 0LL);
    ((void (__fastcall *)(IShellFolder *))pshf->lpVtbl->Release)(pshf);
  }
  (*((void (__fastcall **)(_QWORD, _QWORD, _QWORD))this + 10))(*((_QWORD *)this + 11), *((unsigned int *)this + 24), v3);
  return 0LL;
}
