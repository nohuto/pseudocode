/*
 * XREFs of ?InternalResolve@WeakRef@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAUIInspectable@@@Z @ 0x1800A2064
 * Callers:
 *     ?GetSettingsEnvironment@Environment@SystemSettings@@YAJPEAPEAVSettingsEnvironment@12@@Z @ 0x1800A1E74 (-GetSettingsEnvironment@Environment@SystemSettings@@YAJPEAPEAVSettingsEnvironment@12@@Z.c)
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEAAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803A27E4 (--$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEAAJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WRL@Mic.c)
 * Callees:
 *     ?Resolve@WeakReferenceImpl@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAUIInspectable@@@Z @ 0x1800A2140 (-Resolve@WeakReferenceImpl@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAUIInspectable@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B6FFC (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall Microsoft::WRL::WeakRef::InternalResolve(
        Microsoft::WRL::Details::WeakReferenceImpl **this,
        const struct _GUID *a2,
        struct IInspectable **a3)
{
  Microsoft::WRL::Details::WeakReferenceImpl *v4; // rdi
  int (*v6)(Microsoft::WRL::Details::WeakReferenceImpl *__hidden, const struct _GUID *, struct IInspectable **); // rbp
  int v7; // eax
  unsigned int v8; // edi

  *a3 = 0LL;
  v4 = *this;
  if ( !*this )
    return 0LL;
  v6 = *(int (**)(Microsoft::WRL::Details::WeakReferenceImpl *__hidden, const struct _GUID *, struct IInspectable **))(*(_QWORD *)v4 + 24LL);
  if ( v6 == Microsoft::WRL::Details::WeakReferenceImpl::Resolve )
    v7 = Microsoft::WRL::Details::WeakReferenceImpl::Resolve(v4, a2, a3);
  else
    v7 = ((__int64 (__fastcall *)(Microsoft::WRL::Details::WeakReferenceImpl *, const struct _GUID *, struct IInspectable **))v6)(
           v4,
           a2,
           a3);
  v8 = v7;
  if ( v7 >= 0 && !*a3 )
    Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(this);
  return v8;
}
