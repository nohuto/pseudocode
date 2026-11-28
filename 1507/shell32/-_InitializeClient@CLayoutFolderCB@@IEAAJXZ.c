/*
 * XREFs of ?_InitializeClient@CLayoutFolderCB@@IEAAJXZ @ 0x1802D3104
 * Callers:
 *     ?RealMessage@CLayoutFolderCB@@UEAAJI_K_J@Z @ 0x1802D1A00 (-RealMessage@CLayoutFolderCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     SHExtCoCreateInstance @ 0x1800BA100 (SHExtCoCreateInstance.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CLayoutFolderCB::_InitializeClient(CLayoutFolderCB *this)
{
  const struct _GUID *v2; // rcx
  int v3; // esi
  __int64 v4; // rax
  LPVOID v6; // [rsp+30h] [rbp-18h] BYREF

  v2 = (const struct _GUID *)((char *)this + 80);
  v3 = -2147467263;
  v4 = *(_QWORD *)&GUID_NULL.Data1 - *(_QWORD *)&v2->Data1;
  if ( *(_QWORD *)&GUID_NULL.Data1 == *(_QWORD *)&v2->Data1 )
    v4 = *(_QWORD *)GUID_NULL.Data4 - *(_QWORD *)v2->Data4;
  if ( v4 )
  {
    v3 = SHExtCoCreateInstance(v2, 0LL, 0x401u, 2u, &GUID_05b2f74e_2712_46ba_bca3_f65a46bf0e00, &v6);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD))(*(_QWORD *)v6 + 24LL))(
             v6,
             *((_QWORD *)this + 5),
             *((_QWORD *)this + 12));
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return (unsigned int)v3;
}
