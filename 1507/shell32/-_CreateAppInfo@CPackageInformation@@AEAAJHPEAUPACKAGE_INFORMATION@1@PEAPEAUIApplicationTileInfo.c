/*
 * XREFs of ?_CreateAppInfo@CPackageInformation@@AEAAJHPEAUPACKAGE_INFORMATION@1@PEAPEAUIApplicationTileInformation@@@Z @ 0x180029160
 * Callers:
 *     ?_Load@CPackageInformation@@AEAAJPEAUIXMLDOMDocument@@PEBG111H@Z @ 0x180028BC4 (-_Load@CPackageInformation@@AEAAJPEAUIXMLDOMDocument@@PEBG111H@Z.c)
 * Callees:
 *     ?InitializeWithPackageInformation@CApplicationTileInformation@@UEAAJPEBG000H@Z @ 0x1800251E0 (-InitializeWithPackageInformation@CApplicationTileInformation@@UEAAJPEBG000H@Z.c)
 *     ??$Make@VCApplicationTileInformation@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCApplicationTileInformation@@@12@XZ @ 0x18002AA84 (--$Make@VCApplicationTileInformation@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCApplicationTileInf.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationTileInformation@@@WRL@Microsoft@@IEAAKXZ @ 0x18002AD40 (-InternalRelease@-$ComPtr@UIApplicationTileInformation@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x18002E80C (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18004DAF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CPackageInformation::_CreateAppInfo(
        CPackageInformation *this,
        int a2,
        struct CPackageInformation::PACKAGE_INFORMATION *a3,
        struct IApplicationTileInformation **a4)
{
  CApplicationTileInformation **v8; // rax
  CApplicationTileInformation *v9; // rbx
  __int64 v10; // r14
  const unsigned __int16 *v11; // rbp
  HRESULT (__fastcall *v12)(CApplicationTileInformation *, WCHAR *, WCHAR *, WCHAR *, const unsigned __int16 *, int); // rdi
  HRESULT v13; // eax
  int v14; // edi
  __int64 v15; // rdx
  CApplicationTileInformation **v16; // rcx
  _QWORD v18[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v19; // [rsp+88h] [rbp+20h] BYREF

  *a4 = 0LL;
  v8 = (CApplicationTileInformation **)Microsoft::WRL::Details::Make<CApplicationTileInformation>(&v19);
  v9 = *v8;
  *v8 = 0LL;
  v10 = v19;
  v18[0] = v9;
  if ( v19 )
  {
    v19 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  if ( v9 )
  {
    v11 = (const unsigned __int16 *)*((_QWORD *)a3 + 1);
    v12 = *(HRESULT (__fastcall **)(CApplicationTileInformation *, WCHAR *, WCHAR *, WCHAR *, const unsigned __int16 *, int))(*(_QWORD *)v9 + 24LL);
    if ( v12 == CApplicationTileInformation::InitializeWithPackageInformation )
      v13 = CApplicationTileInformation::InitializeWithPackageInformation(
              v9,
              *(WCHAR **)a3,
              *((WCHAR **)a3 + 2),
              *((WCHAR **)a3 + 3),
              v11,
              a2);
    else
      v13 = ((__int64 (__fastcall *)(CApplicationTileInformation *, _QWORD, _QWORD, _QWORD, const unsigned __int16 *, int, _QWORD))v12)(
              v9,
              *(_QWORD *)a3,
              *((_QWORD *)a3 + 2),
              *((_QWORD *)a3 + 3),
              v11,
              a2,
              v18[0]);
    v14 = v13;
    if ( v13 >= 0 )
    {
      v15 = *((_QWORD *)this + 5);
      v14 = 0;
      if ( v15 != *((_QWORD *)this + 7)
        || (v14 = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
                    (char *)this + 32,
                    v15 + 1),
            v14 >= 0) )
      {
        v16 = (CApplicationTileInformation **)(*((_QWORD *)this + 4) + 8 * (*((_QWORD *)this + 5))++);
        if ( v16 )
        {
          *v16 = v9;
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v16);
        }
      }
      if ( v14 >= 0 )
      {
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v18);
        v14 = 0;
        *a4 = v9;
      }
    }
  }
  else
  {
    v14 = -2147024882;
  }
  Microsoft::WRL::ComPtr<IApplicationTileInformation>::InternalRelease(v18);
  return (unsigned int)v14;
}
