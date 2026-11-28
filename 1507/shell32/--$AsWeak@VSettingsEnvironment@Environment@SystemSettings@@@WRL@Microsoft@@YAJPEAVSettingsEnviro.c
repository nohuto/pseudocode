/*
 * XREFs of ??$AsWeak@VSettingsEnvironment@Environment@SystemSettings@@@WRL@Microsoft@@YAJPEAVSettingsEnvironment@Environment@SystemSettings@@PEAVWeakRef@01@@Z @ 0x1800A44F8
 * Callers:
 *     ?GetSettingsEnvironment@Environment@SystemSettings@@YAJPEAPEAVSettingsEnvironment@12@@Z @ 0x1800A1E74 (-GetSettingsEnvironment@Environment@SystemSettings@@YAJPEAPEAVSettingsEnvironment@12@@Z.c)
 * Callees:
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800A20F0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?QueryInterface@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A2280 (-QueryInterface@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetWeakReference@?$RuntimeClass@U?$InterfaceList@U?$IIterator@PEAUIItemCommand@Storage@Internal@Windows@@@Collections@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAPEAUIWeakReference@@@Z @ 0x1800A3C10 (-GetWeakReference@-$RuntimeClass@U-$InterfaceList@U-$IIterator@PEAUIItemCommand@Storage@Internal.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B6FFC (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall Microsoft::WRL::AsWeak<SystemSettings::Environment::SettingsEnvironment>(
        __int64 (__fastcall ***a1)(__int64, const GUID *, void **),
        __int64 *a2)
{
  __int64 (__fastcall **v2)(__int64, const GUID *, void **); // rax
  int v4; // eax
  unsigned int v5; // edi
  __int64 (__fastcall *v6)(__int64, struct IUnknown *); // rdi
  int WeakReference; // eax
  AgileGitPtr *v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  void *v11; // rsi
  _BYTE v13[16]; // [rsp+20h] [rbp-10h] BYREF
  void *v14; // [rsp+50h] [rbp+20h] BYREF
  struct IUnknown v15; // [rsp+60h] [rbp+30h] BYREF
  __int64 v16; // [rsp+68h] [rbp+38h] BYREF

  v2 = *a1;
  v14 = 0LL;
  if ( (char *)*v2 == (char *)SystemSettings::Environment::SettingsEnvironmentImpl::QueryInterface )
    v4 = SystemSettings::Environment::SettingsEnvironmentImpl::QueryInterface(
           (__int64)a1,
           &GUID_00000038_0000_0000_c000_000000000046,
           &v14);
  else
    v4 = (*v2)((__int64)a1, &GUID_00000038_0000_0000_c000_000000000046, &v14);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v15.lpVtbl = 0LL;
    v6 = *(__int64 (__fastcall **)(__int64, struct IUnknown *))(*(_QWORD *)v14 + 24LL);
    if ( v6 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IIterator<Windows::Internal::Storage::IItemCommand *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::GetWeakReference )
      WeakReference = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IIterator<Windows::Internal::Storage::IItemCommand *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::GetWeakReference(
                        (__int64)v14,
                        &v15);
    else
      WeakReference = v6((__int64)v14, &v15);
    v5 = WeakReference;
    if ( WeakReference >= 0 )
    {
      v8 = AgileGitPtr::AgileGitPtr((AgileGitPtr *)v13, (const struct AgileGitPtr *)&v15);
      v9 = 0LL;
      if ( &v16 != (__int64 *)v8 )
      {
        v9 = *(_QWORD *)v8;
        *(_QWORD *)v8 = 0LL;
      }
      v10 = *a2;
      *a2 = v9;
      v16 = v10;
      Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&v16);
      Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(v13);
      v5 = 0;
    }
    Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&v15);
  }
  v11 = v14;
  if ( v14 )
  {
    v14 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return v5;
}
