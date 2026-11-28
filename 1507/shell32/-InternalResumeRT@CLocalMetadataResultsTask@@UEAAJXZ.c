/*
 * XREFs of ?InternalResumeRT@CLocalMetadataResultsTask@@UEAAJXZ @ 0x1804DD420
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180031E40 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C1920 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18012B10C (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_DoWork@CLocalMetadataResultsTask@@AEAAJIPEBQEBGPEBG@Z @ 0x1804DD6F4 (-_DoWork@CLocalMetadataResultsTask@@AEAAJIPEBQEBGPEBG@Z.c)
 *     ?UnMarshal@CTypeAheadLocalSettings@@QEAAJXZ @ 0x180514930 (-UnMarshal@CTypeAheadLocalSettings@@QEAAJXZ.c)
 */

__int64 __fastcall CLocalMetadataResultsTask::InternalResumeRT(CLocalMetadataResultsTask *this)
{
  int Instance; // esi
  const struct _GUID *v3; // rdx
  unsigned int v4; // r14d
  __int64 v5; // r12
  unsigned int v6; // edx
  const unsigned __int16 *const *v7; // r8
  void *v9; // [rsp+50h] [rbp-30h] BYREF
  CSafeServiceSite *v10; // [rsp+58h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-20h] BYREF
  __int64 (__fastcall ***v12)(_QWORD, GUID *, CSafeServiceSite **); // [rsp+68h] [rbp-18h] BYREF
  BOOL SecuritySet[2]; // [rsp+70h] [rbp-10h] BYREF

  Instance = 0;
  if ( ***((_WORD ***)this + 10) )
  {
    *(_QWORD *)SecuritySet = 0LL;
    Instance = CoCreateInstance(
                 &CLSID_StructuredQueryHelper,
                 0LL,
                 1u,
                 &GUID_be02073f_399f_4d54_8fd2_fbb19b44b755,
                 (LPVOID *)SecuritySet);
    if ( Instance >= 0 )
    {
      pv = 0LL;
      Instance = CTypeAheadLocalSettings::UnMarshal((CLocalMetadataResultsTask *)((char *)this + 136));
      if ( Instance >= 0 )
      {
        v9 = 0LL;
        Instance = CEnumerableObjectCollection::CreateInstance(4, v3, &v9);
        if ( Instance >= 0 )
        {
          v4 = 0;
          do
          {
            if ( v4 >= *((_DWORD *)this + 40) )
              break;
            v12 = 0LL;
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v12);
            Instance = STORAGE_CStorageItem_GetValidatedStorageItem(
                         *(_QWORD *)(*((_QWORD *)this + 21) + 8LL * v4),
                         *((_QWORD *)this + 23),
                         &v12);
            if ( Instance >= 0 )
            {
              v10 = 0LL;
              Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v10);
              Instance = (**v12)(v12, &GUID_00000000_0000_0000_c000_000000000046, &v10);
              if ( Instance >= 0 )
                Instance = (*(__int64 (__fastcall **)(void *, CSafeServiceSite *))(*(_QWORD *)v9 + 40LL))(v9, v10);
              Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v10);
            }
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v12);
            ++v4;
          }
          while ( Instance >= 0 );
          if ( Instance >= 0 )
          {
            v5 = *(_QWORD *)SecuritySet;
            CoTaskMemFree(pv);
            Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, _QWORD, _DWORD, _QWORD, _QWORD, void *, LPVOID *))(*(_QWORD *)v5 + 96LL))(
                         v5,
                         **((_QWORD **)this + 10),
                         (unsigned int)*((_QWORD *)this + 11) - 1,
                         *((_QWORD *)this + 10) + 8LL,
                         *((_QWORD *)this + 15),
                         *((_DWORD *)this + 36),
                         *((_QWORD *)this + 19),
                         *((_QWORD *)this + 17),
                         v9,
                         &pv);
            if ( Instance >= 0 )
              Instance = CLocalMetadataResultsTask::_DoWork(this, v6, v7, (const unsigned __int16 *)pv);
          }
        }
        ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v9);
      }
      CoTaskMemFree(pv);
    }
    if ( *(_QWORD *)SecuritySet )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  }
  return (unsigned int)Instance;
}
