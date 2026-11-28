/*
 * XREFs of ?InternalResumeRT@CGetIconTask@@UEAAJXZ @ 0x1800AF870
 * Callers:
 *     ?Run@CRunnableTask@@UEAAJXZ @ 0x18006BDA0 (-Run@CRunnableTask@@UEAAJXZ.c)
 * Callees:
 *     ?_SHMapIDListToSystemImageListIndex@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH2@Z @ 0x1800AF9AC (-_SHMapIDListToSystemImageListIndex@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH2@Z.c)
 *     SHBindToParent @ 0x1800C8A00 (SHBindToParent.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CGetIconTask::InternalResumeRT(CGetIconTask *this)
{
  const ITEMIDLIST *v2; // rcx
  __int64 result; // rax
  struct _ITEMID_CHILD *v4; // [rsp+30h] [rbp-28h] BYREF
  struct IShellFolder *v5; // [rsp+38h] [rbp-20h] BYREF
  int v6; // [rsp+40h] [rbp-18h] BYREF
  unsigned int v7; // [rsp+44h] [rbp-14h] BYREF

  v6 = -1;
  v2 = (const ITEMIDLIST *)*((_QWORD *)this + 9);
  v7 = -1;
  if ( SHBindToParent(v2, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&v5, (LPCITEMIDLIST *)&v4) >= 0 )
  {
    _SHMapIDListToSystemImageListIndex(
      v5,
      v4,
      *((_DWORD *)this + 28),
      &v6,
      (int *)((unsigned __int64)&v7 & -(__int64)(*((_BYTE *)this + 80) != 0)));
    ((void (__fastcall *)(struct IShellFolder *))v5->lpVtbl->Release)(v5);
  }
  (*((void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))this + 11))(
    *((_QWORD *)this + 12),
    *((_QWORD *)this + 13),
    (unsigned int)v6,
    v7);
  result = 0LL;
  *((_BYTE *)this + 81) = 0;
  return result;
}
