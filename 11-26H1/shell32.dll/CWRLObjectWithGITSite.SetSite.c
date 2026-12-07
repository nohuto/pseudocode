/*
 * XREFs of ?SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCLauncherUIModeWithDesktopSwitch@@V1@AEAW4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVCLauncherUIModeWithDesktopSwitch@@AEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@AEAPEAUIUnknown@@@Z
 *     ?ChainSite@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@@Z
 *     ?InsertIntoSiteObject@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@PEAUIServiceProvider@@@Z
 * Callees:
 *     ??4?$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemValueProvider@Storage@Internal@Windows@@@Z
 *     ?Attach@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAXPEAVCMarshalStream@CMarshaledInterface@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsAgile@@YA_NPEAUIUnknown@@@Z
 *     ?Revoke@GlobalInterfaceTable@@SAXK@Z
 *     ?s_Retrieve@GlobalInterfaceTable@@CAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWRLObjectWithGITSite::SetSite(CWRLObjectWithGITSite *this, struct IUnknown *a2)
{
  int v4; // esi
  unsigned int v6; // ebp
  __int64 v7; // rdx
  unsigned int v8; // esi
  __int64 v9; // [rsp+30h] [rbp-28h] BYREF

  if ( a2 )
  {
    if ( !IsAgile((struct IUnknown *)this) || IsAgile(a2) )
    {
      AcquireSRWLockExclusive((PSRWLOCK)this + 2);
      Microsoft::WRL::ComPtr<Windows::Internal::Storage::IItemValueProvider>::operator=(
        (__int64 *)this + 4,
        (__int64)a2);
      ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
      return 0;
    }
    else
    {
      LODWORD(v9) = 0;
      v4 = GlobalInterfaceTable::s_Retrieve();
      if ( v4 >= 0 )
      {
        v4 = ((__int64 (__fastcall *)(struct IGlobalInterfaceTable *, struct IUnknown *, GUID *, __int64 *))GlobalInterfaceTable::s_pGlobalInterfaceTable->lpVtbl->RegisterInterfaceInGlobal)(
               GlobalInterfaceTable::s_pGlobalInterfaceTable,
               a2,
               &GUID_00000000_0000_0000_c000_000000000046,
               &v9);
        if ( v4 >= 0 )
        {
          AcquireSRWLockExclusive((PSRWLOCK)this + 2);
          v6 = *((_DWORD *)this + 6);
          *((_DWORD *)this + 6) = v9;
          ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
          if ( v6 )
          {
            GlobalInterfaceTable::Revoke(v6);
          }
        }
      }
    }
  }
  else
  {
    AcquireSRWLockExclusive((PSRWLOCK)this + 2);
    v9 = 0LL;
    v7 = *((_QWORD *)this + 4);
    *((_QWORD *)this + 4) = 0LL;
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::Attach(&v9, v7);
    v8 = *((_DWORD *)this + 6);
    *((_DWORD *)this + 6) = 0;
    ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
    if ( v8 )
    {
      GlobalInterfaceTable::Revoke(v8);
    }
    else
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    }
    v4 = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  }
  return (unsigned int)v4;
}
