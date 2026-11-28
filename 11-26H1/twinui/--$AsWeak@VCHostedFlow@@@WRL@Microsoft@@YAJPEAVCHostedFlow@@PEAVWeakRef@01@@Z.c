/*
 * XREFs of ??$AsWeak@VCHostedFlow@@@WRL@Microsoft@@YAJPEAVCHostedFlow@@PEAVWeakRef@01@@Z @ 0x18011CF28
 * Callers:
 *     ?Show@CHostedFlow@@QEAAJPEBGPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIHostedFlyoutActivationInfo@Actions@56@@Z @ 0x18011E6B0 (-Show@CHostedFlow@@QEAAJPEBGPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@W.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180017300 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::AsWeak<CHostedFlow>(__int64 a1, __int64 *a2)
{
  int v3; // eax
  __int64 v4; // rcx
  int v5; // ebx
  __int64 v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // [rsp+20h] [rbp-10h] BYREF
  __int64 v10; // [rsp+50h] [rbp+20h] BYREF
  __int64 v11; // [rsp+60h] [rbp+30h] BYREF
  __int64 v12; // [rsp+68h] [rbp+38h] BYREF

  v10 = 0LL;
  v3 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))(a1 + 16))(
         a1 + 16,
         &GUID_00000038_0000_0000_c000_000000000046,
         &v10);
  v4 = v10;
  v5 = v3;
  if ( v3 < 0 )
  {
LABEL_2:
    if ( v4 )
    {
      v10 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    return (unsigned int)v5;
  }
  v11 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 24LL))(v10, &v11);
  if ( v5 < 0 )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
    v4 = v10;
    goto LABEL_2;
  }
  v7 = v11;
  v12 = v11;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v12);
  v9 = *a2;
  v12 = 0LL;
  *a2 = v7;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v9);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
  v8 = v10;
  if ( v10 )
  {
    v10 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return 0LL;
}
