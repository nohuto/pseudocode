/*
 * XREFs of ?FindMostRecentlyActivatedApplication@CallerIdentity@@YAJPEAUIUnknown@@PEBGPEAPEAUIImmersiveApplication@@@Z @ 0x1805538DC
 * Callers:
 *     ?FindMostRecentlyActivatedApplication@CallerIdentity@@YAJPEBGPEAPEAUIImmersiveApplication@@@Z @ 0x1805539BC (-FindMostRecentlyActivatedApplication@CallerIdentity@@YAJPEBGPEAPEAUIImmersiveApplication@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CallerIdentity::FindMostRecentlyActivatedApplication(
        CallerIdentity *this,
        struct IUnknown *a2,
        const unsigned __int16 *a3,
        struct IImmersiveApplication **a4)
{
  int v7; // ebx
  __int64 v8; // rdi
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11[4]; // [rsp+28h] [rbp-20h] BYREF

  *(_QWORD *)a3 = 0LL;
  v11[0] = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v11);
  v7 = (**(__int64 (__fastcall ***)(CallerIdentity *, GUID *, __int64 *))this)(
         this,
         &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
         v11);
  if ( v7 >= 0 )
  {
    v10 = 0LL;
    v8 = v11[0];
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
    v7 = (*(__int64 (__fastcall **)(__int64, GUID *, GUID *, __int64 *))(*(_QWORD *)v8 + 24LL))(
           v8,
           &IID_IImmersiveApplicationArrayService,
           &GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
           &v10);
    if ( v7 >= 0 )
      v7 = (*(__int64 (__fastcall **)(__int64, struct IUnknown *, const unsigned __int16 *))(*(_QWORD *)v10 + 32LL))(
             v10,
             a2,
             a3);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v11);
  return (unsigned int)v7;
}
