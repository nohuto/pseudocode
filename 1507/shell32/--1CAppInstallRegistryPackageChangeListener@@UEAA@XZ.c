/*
 * XREFs of ??1CAppInstallRegistryPackageChangeListener@@UEAA@XZ @ 0x1800B7190
 * Callers:
 *     ??1CAppResolverCacheManager@@UEAA@XZ @ 0x1800C7D3C (--1CAppResolverCacheManager@@UEAA@XZ.c)
 *     ??_ECAppInstallRegistryPackageChangeListener@@UEAAPEAXI@Z @ 0x1805A09D0 (--_ECAppInstallRegistryPackageChangeListener@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_77a4100a0df053c2fc472774dbdf7592_@@@?$CSimpleHashTable@PEBGU_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_77a4100a0df053c2fc472774dbdf7592_@@AEBQEBGAEAU_GUID@@@Z @ 0x1800ABCC4 (--$s_EnumAdaptor@V_lambda_77a4100a0df053c2fc472774dbdf7592_@@@-$CSimpleHashTable@PEBGU_GUID@@VCC.c)
 *     ?RemoveAll@?$CSimpleHashTable@PEBG_NVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1800B6B5C (-RemoveAll@-$CSimpleHashTable@PEBG_NVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@.c)
 *     ?StopMonitoring@CRegistryPackageChangeListenerBase@@QEAAXXZ @ 0x1800BC1E4 (-StopMonitoring@CRegistryPackageChangeListenerBase@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CAppInstallRegistryPackageChangeListener::~CAppInstallRegistryPackageChangeListener(
        CAppInstallRegistryPackageChangeListener *this)
{
  bool v1; // zf
  int v3; // edx
  __int64 v4; // rsi
  __int64 v5; // rax
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 *v7; // [rsp+28h] [rbp-20h] BYREF

  v1 = *((_QWORD *)this + 10) == 0LL;
  v7 = &v6;
  v3 = 1;
  if ( !v1 )
  {
    v4 = 0LL;
    do
    {
      if ( (unsigned int)v4 >= *((_DWORD *)this + 17) )
        break;
      v5 = *((_QWORD *)this + 10);
      if ( *(_DWORD *)(v5 + 24 * v4) == 1 )
        v3 = CSimpleHashTable<unsigned short const *,_GUID,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_77a4100a0df053c2fc472774dbdf7592_>(
               (__int64)&v7,
               (LPVOID *)(v5 + 8 + 24 * v4));
      v4 = (unsigned int)(v4 + 1);
    }
    while ( v3 );
  }
  CSimpleHashTable<unsigned short const *,bool,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((__int64)this + 64);
  CSimpleHashTable<unsigned short const *,bool,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((__int64)this + 64);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  *(_QWORD *)this = &CRegistryPackageChangeListenerBase::`vftable';
  CRegistryPackageChangeListenerBase::StopMonitoring(this);
}
