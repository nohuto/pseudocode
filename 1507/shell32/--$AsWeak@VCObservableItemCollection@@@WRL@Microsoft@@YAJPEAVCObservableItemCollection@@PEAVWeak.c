/*
 * XREFs of ??$AsWeak@VCObservableItemCollection@@@WRL@Microsoft@@YAJPEAVCObservableItemCollection@@PEAVWeakRef@01@@Z @ 0x1803A2D44
 * Callers:
 *     ?_CacheProperty@CObservableItem@@AEAAXPEAUICustomProperty@Data@Xaml@UI@Windows@@@Z @ 0x1803AB680 (-_CacheProperty@CObservableItem@@AEAAXPEAUICustomProperty@Data@Xaml@UI@Windows@@@Z.c)
 *     ?_GetItem@CObservableItemCollection@@AEAAJIIPEAPEAUIInspectable@@@Z @ 0x1803AC8AC (-_GetItem@CObservableItemCollection@@AEAAJIIPEAPEAUIInspectable@@@Z.c)
 *     ?_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ @ 0x1803AD4A0 (-_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ.c)
 * Callees:
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800A20F0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B6FFC (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::WRL::AsWeak<CObservableItemCollection>(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        Microsoft::WRL::Details::WeakReferenceImpl **a2)
{
  __int64 (__fastcall **v2)(_QWORD, GUID *, __int64 *); // rax
  int v4; // esi
  Microsoft::WRL::Details::WeakReferenceImpl **v5; // rax
  Microsoft::WRL::Details::WeakReferenceImpl *v6; // rcx
  Microsoft::WRL::Details::WeakReferenceImpl *v7; // rax
  __int64 v8; // rdi
  Microsoft::WRL::Details::WeakReferenceImpl *v10; // [rsp+20h] [rbp-30h] BYREF
  Microsoft::WRL::Details::WeakReferenceImpl *v11; // [rsp+28h] [rbp-28h] BYREF
  __int64 v12; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::Details::WeakReferenceImpl *v13; // [rsp+38h] [rbp-18h] BYREF

  v2 = *a1;
  v12 = 0LL;
  v4 = (*v2)(a1, &GUID_00000038_0000_0000_c000_000000000046, &v12);
  if ( v4 >= 0 )
  {
    v13 = 0LL;
    v4 = (*(__int64 (__fastcall **)(__int64, Microsoft::WRL::Details::WeakReferenceImpl **))(*(_QWORD *)v12 + 24LL))(
           v12,
           &v13);
    if ( v4 >= 0 )
    {
      v5 = (Microsoft::WRL::Details::WeakReferenceImpl **)AgileGitPtr::AgileGitPtr(
                                                            (AgileGitPtr *)&v11,
                                                            (const struct AgileGitPtr *)&v13);
      v6 = 0LL;
      if ( &v10 != v5 )
      {
        v6 = *v5;
        *v5 = 0LL;
      }
      v7 = *a2;
      *a2 = v6;
      v10 = v7;
      Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&v10);
      Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&v11);
      v4 = 0;
    }
    Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&v13);
  }
  v8 = v12;
  if ( v12 )
  {
    v12 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v4;
}
