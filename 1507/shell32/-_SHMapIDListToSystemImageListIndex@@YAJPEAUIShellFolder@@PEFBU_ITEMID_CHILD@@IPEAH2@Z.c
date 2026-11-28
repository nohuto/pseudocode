/*
 * XREFs of ?_SHMapIDListToSystemImageListIndex@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH2@Z @ 0x1800AF9AC
 * Callers:
 *     ?InternalResumeRT@CGetIconTask@@UEAAJXZ @ 0x1800AF870 (-InternalResumeRT@CGetIconTask@@UEAAJXZ.c)
 *     SHMapIDListToSystemImageListIndex @ 0x18024D4D0 (SHMapIDListToSystemImageListIndex.c)
 * Callees:
 *     SHGetIconIndexFromPIDL @ 0x1800AF684 (SHGetIconIndexFromPIDL.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall _SHMapIDListToSystemImageListIndex(
        struct IShellFolder *a1,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        int *a4,
        int *a5)
{
  int v6; // edi
  __int64 v11; // [rsp+30h] [rbp-48h] BYREF

  v6 = (int)a5;
  ((void (__fastcall *)(struct IShellFolder *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
    a1,
    &GUID_000214e5_0000_0000_c000_000000000046,
    &v11);
  if ( a5 )
    v6 = SHGetIconIndexFromPIDL(a1, v11, a2, a3 | 1, a5);
  if ( a4 )
  {
    if ( v6 < 0 )
      *a4 = -1;
    else
      v6 = SHGetIconIndexFromPIDL(a1, v11, a2, a3, a4);
  }
  if ( v11 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  return (unsigned int)v6;
}
