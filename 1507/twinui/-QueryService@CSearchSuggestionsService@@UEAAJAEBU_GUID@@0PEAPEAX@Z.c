/*
 * XREFs of ?QueryService@CSearchSuggestionsService@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18044FBB0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsProcessAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z @ 0x180024DAC (-IsProcessAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z.c)
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x180074EEC (--1-$CAutoHandle@PEAX@@QEAA@XZ.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x180074F18 (-GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800BFDB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?CSearchSuggestionsProvider_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180450410 (-CSearchSuggestionsProvider_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CSearchPaneBrokerWrapper_CreateInstance@@YAJPEAUISearchControlBroker@@AEBU_GUID@@PEAPEAX@Z @ 0x1804517BC (-CSearchPaneBrokerWrapper_CreateInstance@@YAJPEAUISearchControlBroker@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CSearchSuggestionsService::QueryService(
        CSearchSuggestionsService *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v6; // rax
  int CallingProcessHandle; // ebx
  __int64 v9; // rax
  bool *v10; // r8
  struct ISearchControlBroker *v11; // rcx
  __int64 v12; // rax
  const struct _GUID *v13; // rcx
  int Instance; // eax
  CallerIdentity *v16[3]; // [rsp+20h] [rbp-18h] BYREF
  bool v17; // [rsp+58h] [rbp+20h] BYREF

  *a4 = 0LL;
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&CLSID_SearchSuggestionsService.Data1;
  CallingProcessHandle = -2147467262;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&CLSID_SearchSuggestionsService.Data1 )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)CLSID_SearchSuggestionsService.Data4;
  if ( !v6 )
    goto LABEL_7;
  v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_ISearchControlBrokerLocal.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_ISearchControlBrokerLocal.Data1 )
    v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_ISearchControlBrokerLocal.Data4;
  if ( !v9 )
  {
LABEL_7:
    Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)v16);
    CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(0x1000u, 0, (HANDLE *)v16);
    if ( CallingProcessHandle >= 0 )
      CallingProcessHandle = CallerIdentity::IsProcessAppContainer(v16[0], &v17, v10);
    CAutoHandle<void *>::~CAutoHandle<void *>((void **)v16);
    if ( CallingProcessHandle >= 0 )
    {
      v11 = 0LL;
      v16[0] = 0LL;
      if ( v17 )
        goto LABEL_14;
      v12 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_ISearchControlBrokerLocal.Data1;
      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_ISearchControlBrokerLocal.Data1 )
        v12 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_ISearchControlBrokerLocal.Data4;
      if ( !v12 )
      {
LABEL_14:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v16);
        Instance = CSearchSuggestionsProvider_CreateInstance(v13, (void **)v16);
        v11 = v16[0];
        CallingProcessHandle = Instance;
      }
      if ( CallingProcessHandle >= 0 )
        CallingProcessHandle = CSearchPaneBrokerWrapper_CreateInstance(v11, a3, a4);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v16);
    }
  }
  return (unsigned int)CallingProcessHandle;
}
