/*
 * XREFs of ?InitFileAssoc@CProgidArray@@QEAAJPEBGPEAUIQuerySource@@_N@Z @ 0x1800324E0
 * Callers:
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x180030F6C (-_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 * Callees:
 *     ?EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x180005ADC (-EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x18002E80C (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-.c)
 *     ?FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z @ 0x1800325A4 (-FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CProgidArray::InitFileAssoc(
        CProgidArray *this,
        const unsigned __int16 *a2,
        struct IQuerySource *a3,
        char a4)
{
  int v8; // ebx
  void *v9; // rcx
  LPVOID pv; // [rsp+20h] [rbp-38h] BYREF

  v8 = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
         (__int64)this,
         2uLL);
  if ( v8 >= 0 )
  {
    pv = 0LL;
    if ( a3
      && (*(int (__fastcall **)(struct IQuerySource *, _QWORD, _QWORD, LPVOID *))(*(_QWORD *)a3 + 32LL))(
           a3,
           0LL,
           0LL,
           &pv) >= 0 )
    {
      CProgidArray::FindOrAdd(this, (const unsigned __int16 *)pv);
    }
    else if ( !a4 )
    {
      CProgidArray::EnumerateCapableFileHandlers(this, a2);
    }
    v8 = -2147024894;
    v9 = pv;
    if ( *((_QWORD *)this + 1) )
      v8 = 0;
    pv = 0LL;
    CoTaskMemFree(v9);
  }
  return (unsigned int)v8;
}
