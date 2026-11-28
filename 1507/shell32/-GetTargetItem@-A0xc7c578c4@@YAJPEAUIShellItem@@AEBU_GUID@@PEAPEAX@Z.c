/*
 * XREFs of ?GetTargetItem@?A0xc7c578c4@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x18059236C
 * Callers:
 *     ?IsVerbRegistered@@YA_NPEAUIShellItem@@PEBG@Z @ 0x180592404 (-IsVerbRegistered@@YA_NPEAUIShellItem@@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     BindCtx_CreateWithObjectParam @ 0x1800B9F48 (BindCtx_CreateWithObjectParam.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall `anonymous namespace'::GetTargetItem(
        _anonymous_namespace_ *this,
        struct IShellItem *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v6; // ebx
  LPBC v8; // [rsp+48h] [rbp+10h] BYREF

  *(_QWORD *)&a3->Data1 = 0LL;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v8);
  v6 = BindCtx_CreateWithObjectParam(L"Don't Resolve Link", 0LL, &v8);
  if ( v6 >= 0 )
    v6 = (*(__int64 (__fastcall **)(_anonymous_namespace_ *, LPBC, const GUID *, GUID *, const struct _GUID *))(*(_QWORD *)this + 24LL))(
           this,
           v8,
           &BHID_LinkTargetItem,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           a3);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v8);
  return (unsigned int)v6;
}
