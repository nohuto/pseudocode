/*
 * XREFs of ?LoadPreinstallTiles@CPackageInformation@@UEAAJPEBGPEAPEAUIPropertyStore@@IH@Z @ 0x1803D24B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Make@VCApplicationTileInformation@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCApplicationTileInformation@@@12@XZ @ 0x18002AA84 (--$Make@VCApplicationTileInformation@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCApplicationTileInf.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationTileInformation@@@WRL@Microsoft@@IEAAKXZ @ 0x18002AD40 (-InternalRelease@-$ComPtr@UIApplicationTileInformation@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x18002E80C (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18004DAF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CPackageInformation::LoadPreinstallTiles(
        CPackageInformation *this,
        const unsigned __int16 *a2,
        struct IPropertyStore **a3,
        unsigned int a4,
        BOOL a5)
{
  char *v5; // rbx
  __int64 v7; // rsi
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned __int64 v11; // r9
  int v12; // ebp
  char *v13; // rbx
  __int64 v14; // r12
  CApplicationTileInformation **v15; // rax
  CApplicationTileInformation *v16; // rdi
  __int64 v17; // r14
  int v18; // r14d
  __int64 v19; // rdx
  CApplicationTileInformation **v20; // rcx
  __int64 SecuritySet; // [rsp+20h] [rbp-58h]
  CApplicationTileInformation *v23; // [rsp+30h] [rbp-48h] BYREF
  __int64 v24; // [rsp+80h] [rbp+8h] BYREF
  struct IPropertyStore **v25; // [rsp+90h] [rbp+18h]

  v25 = a3;
  v5 = (char *)this + 64;
  *((_DWORD *)this + 34) = 1;
  *((_DWORD *)this + 35) = 1;
  v7 = a4;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 64);
  v11 = -1LL;
  *((_QWORD *)v5 + 1) = -1LL;
  *((_QWORD *)v5 + 2) = -1LL;
  do
    ++v11;
  while ( a2[v11] );
  v12 = _AllocStringWorker<CTCoAllocPolicy>(v10, v9, a2, v11, SecuritySet, (char **)v5);
  if ( v12 >= 0 )
  {
    v13 = (char *)this + 16;
    if ( this != (CPackageInformation *)-16LL )
      (*(void (__fastcall **)(char *))(*(_QWORD *)v13 + 8LL))((char *)this + 16);
    if ( (_DWORD)v7 )
    {
      v14 = v7;
      do
      {
        v15 = (CApplicationTileInformation **)Microsoft::WRL::Details::Make<CApplicationTileInformation>(&v24);
        v16 = *v15;
        *v15 = 0LL;
        v17 = v24;
        v23 = v16;
        if ( v24 )
        {
          v24 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
        }
        if ( v16 )
        {
          v18 = (*(__int64 (__fastcall **)(CApplicationTileInformation *, const unsigned __int16 *, struct IPropertyStore *, char *, BOOL))(*(_QWORD *)v16 + 48LL))(
                  v16,
                  a2,
                  *v25,
                  (char *)this + 16,
                  a5);
          if ( v18 >= 0 )
          {
            v18 = (*(__int64 (__fastcall **)(CApplicationTileInformation *))(*(_QWORD *)v16 + 104LL))(v16);
            if ( v18 >= 0 )
            {
              v19 = *((_QWORD *)this + 5);
              v18 = 0;
              if ( v19 != *((_QWORD *)this + 7)
                || (v18 = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
                            (__int64)this + 32,
                            v19 + 1),
                    v18 >= 0) )
              {
                v20 = (CApplicationTileInformation **)(*((_QWORD *)this + 4) + 8 * (*((_QWORD *)this + 5))++);
                if ( v20 )
                {
                  *v20 = v16;
                  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v20);
                }
              }
            }
          }
        }
        else
        {
          v18 = -2147024882;
        }
        if ( v12 >= 0 )
          v12 = v18;
        Microsoft::WRL::ComPtr<IApplicationTileInformation>::InternalRelease(&v23);
        ++v25;
        --v14;
      }
      while ( v14 );
    }
    if ( this != (CPackageInformation *)-16LL )
      (*(void (__fastcall **)(char *))(*(_QWORD *)v13 + 16LL))((char *)this + 16);
  }
  return (unsigned int)v12;
}
