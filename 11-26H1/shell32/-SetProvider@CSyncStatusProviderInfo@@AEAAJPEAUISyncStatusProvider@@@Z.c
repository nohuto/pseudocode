/*
 * XREFs of ?SetProvider@CSyncStatusProviderInfo@@AEAAJPEAUISyncStatusProvider@@@Z @ 0x180064738
 * Callers:
 *     ?Clear@CSyncStatusProviderInfo@@UEAAJXZ @ 0x18058B8C0 (-Clear@CSyncStatusProviderInfo@@UEAAJXZ.c)
 *     ?RuntimeClassInitialize@CSyncStatusProviderInfo@@QEAAJAEBU_GUID@@PEAUHKEY__@@PEAUISyncStatusProvider@@@Z @ 0x18058CB10 (-RuntimeClassInitialize@CSyncStatusProviderInfo@@QEAAJAEBU_GUID@@PEAUHKEY__@@PEAUISyncStatusProv.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005DCA4 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSyncStatusProviderInfo::SetProvider(CSyncStatusProviderInfo *this, struct ISyncStatusProvider *a2)
{
  struct ISyncStatusProvider *v3; // rdi
  int v4; // ebx
  _RTL_CRITICAL_SECTION *v5; // rsi
  unsigned int v6; // r15d
  unsigned int v7; // ecx
  LPVOID v8; // rdi
  int (__fastcall *v9)(LPVOID, _QWORD, GUID *, __int64 *); // rbx
  LPVOID ppv; // [rsp+30h] [rbp-10h] BYREF
  __int64 v12; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v14; // [rsp+90h] [rbp+50h] BYREF
  HRESULT v15; // [rsp+98h] [rbp+58h] BYREF

  ppv = 0LL;
  v3 = a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  ppv = 0LL;
  v15 = CoCreateInstance(&CLSID_StdGlobalInterfaceTable, 0LL, 1u, &GUID_00000146_0000_0000_c000_000000000046, &ppv);
  v4 = v15;
  if ( v15 < 0 )
    goto LABEL_19;
  v14 = 0;
  v5 = (_RTL_CRITICAL_SECTION *)((char *)this + 1648);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 1648));
  v6 = *((_DWORD *)this + 410);
  v7 = *((_DWORD *)this + 409);
  v14 = v7;
  *((_DWORD *)this + 410) = 0;
  *((_DWORD *)this + 409) = 0;
  if ( this != (CSyncStatusProviderInfo *)-1648LL )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 1648));
    v7 = v14;
  }
  if ( v6 && v7 )
  {
    v8 = ppv;
    v12 = 0LL;
    v9 = *(int (__fastcall **)(LPVOID, _QWORD, GUID *, __int64 *))(*(_QWORD *)ppv + 40LL);
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v12);
    if ( v9(v8, v6, &GUID_1aba2312_77b6_44d7_b975_cce3f3d3fb2f, &v12) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 48LL))(v12, v14);
    v14 = 0;
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v12);
    v4 = v15;
    v3 = a2;
  }
  if ( v3 )
  {
    v15 = 0;
    v4 = (*(__int64 (__fastcall **)(LPVOID, struct ISyncStatusProvider *, GUID *, HRESULT *))(*(_QWORD *)ppv + 24LL))(
           ppv,
           v3,
           &GUID_1aba2312_77b6_44d7_b975_cce3f3d3fb2f,
           &v15);
    if ( v4 < 0 )
    {
      v15 = 0;
    }
    else if ( (*(int (__fastcall **)(struct ISyncStatusProvider *, unsigned __int64, unsigned int *))(*(_QWORD *)v3 + 40LL))(
                v3,
                ((unsigned __int64)this + 8) & -(__int64)(this != 0LL),
                &v14) >= 0 )
    {
LABEL_15:
      EnterCriticalSection(v5);
      *((_DWORD *)this + 410) = v15;
      *((_DWORD *)this + 409) = v14;
      if ( this != (CSyncStatusProviderInfo *)-1648LL )
        LeaveCriticalSection(v5);
      goto LABEL_17;
    }
    v14 = 0;
    goto LABEL_15;
  }
LABEL_17:
  if ( v6 )
    (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 32LL))(ppv, v6);
LABEL_19:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v4;
}
