/*
 * XREFs of ?get_NeighboringFilesQuery@CFileActivatedEventArgs@@UEAAJPEAPEAUIStorageFileQueryResult@Search@Storage@Windows@@@Z @ 0x18053B060
 * Callers:
 *     <none>
 * Callees:
 *     ?GetImpersonationTokenFromProcess@CallerIdentity@@YAJPEAXKPEAPEAX@Z @ 0x18000DFE0 (-GetImpersonationTokenFromProcess@CallerIdentity@@YAJPEAXKPEAPEAX@Z.c)
 *     ?IsProcessAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z @ 0x180024DAC (-IsProcessAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18004C920 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x180074EEC (--1-$CAutoHandle@PEAX@@QEAA@XZ.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x180074F18 (-GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18007C53C (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800BFDB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIStorageItemInternalAvailableCrossProcess@@@?$ComPtr@UIStorageItem@Storage@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@@Details@12@@Z @ 0x1804B9910 (--$As@UIStorageItemInternalAvailableCrossProcess@@@-$ComPtr@UIStorageItem@Storage@Windows@@@WRL@.c)
 *     ?CapabilityCheck@CapabilityCheckHelpers@@YAJPEAXPEBGPEA_N@Z @ 0x18053AC88 (-CapabilityCheck@CapabilityCheckHelpers@@YAJPEAXPEBGPEA_N@Z.c)
 *     _GetBrokeredStorageItemFactory @ 0x18053AECC (_GetBrokeredStorageItemFactory.c)
 *     ?GetPackageFamilyNameFromProcess@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x180548B20 (-GetPackageFamilyNameFromProcess@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 */

__int64 __fastcall CFileActivatedEventArgs::get_NeighboringFilesQuery(
        CFileActivatedEventArgs *this,
        struct Windows::Storage::Search::IStorageFileQueryResult **a2)
{
  LPSTREAM **v2; // rbx
  int CallingProcessHandle; // esi
  struct Windows::Storage::Search::IStorageFileQueryResult *v6; // rax
  _RTL_CRITICAL_SECTION *v7; // rdi
  bool v8; // bl
  void *v9; // rsi
  __int64 v10; // rsi
  unsigned __int16 **v11; // r8
  bool *v12; // r8
  unsigned __int8 v13; // r14
  char v14; // bl
  void **v15; // r9
  void *v16; // rdx
  bool *v17; // r9
  __int64 v18; // rsi
  IAgileReference *v19; // r14
  __int64 v20; // rsi
  IUnknown *v21; // r14
  IAgileReference *v22; // r14
  AgileGitPtr *v23; // rcx
  IAgileReference *ppAgileReference; // [rsp+30h] [rbp-39h] BYREF
  IUnknown *pUnk; // [rsp+38h] [rbp-31h] BYREF
  void *v27; // [rsp+40h] [rbp-29h] BYREF
  __int64 v28; // [rsp+48h] [rbp-21h] BYREF
  __int64 v29; // [rsp+50h] [rbp-19h] BYREF
  __int64 v30; // [rsp+58h] [rbp-11h] BYREF
  __int64 v31; // [rsp+60h] [rbp-9h] BYREF
  __int64 v32; // [rsp+68h] [rbp-1h] BYREF
  __int64 v33; // [rsp+70h] [rbp+7h]
  __int64 v34; // [rsp+78h] [rbp+Fh]
  IUnknown *v35; // [rsp+D0h] [rbp+67h] BYREF
  int v36; // [rsp+D8h] [rbp+6Fh] BYREF
  HANDLE hProcess; // [rsp+E0h] [rbp+77h] BYREF
  void *v38; // [rsp+E8h] [rbp+7Fh] BYREF

  v2 = (LPSTREAM **)((char *)this + 312);
  *a2 = 0LL;
  CallingProcessHandle = 0;
  v27 = 0LL;
  if ( *((_QWORD *)this + 39) )
  {
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v27);
    CallingProcessHandle = CMarshaledInterface::_Unmarshal(v2, &GUID_52fda447_2baa_412c_b29f_d4b1778efa1e, &v27, 0);
    if ( CallingProcessHandle >= 0 )
    {
      v6 = (struct Windows::Storage::Search::IStorageFileQueryResult *)v27;
      if ( v27 )
      {
        v27 = 0LL;
        *a2 = v6;
      }
      else
      {
        CallingProcessHandle = -2147418113;
      }
    }
    goto LABEL_61;
  }
  v7 = (_RTL_CRITICAL_SECTION *)((char *)this + 328);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 328));
  v8 = *((_BYTE *)this + 384) == 0;
  LeaveCriticalSection(v7);
  if ( v8 )
  {
    v38 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v38);
    CallingProcessHandle = CMarshaledInterface::_Unmarshal(
                             (LPSTREAM **)this + 38,
                             &GUID_85575a41_06cb_58d0_b98a_7c8f06e6e9d7,
                             &v38,
                             0);
    if ( CallingProcessHandle >= 0 )
    {
      CallingProcessHandle = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)v38 + 56LL))(v38, &v36);
      if ( CallingProcessHandle >= 0 )
      {
        if ( v36 == 1 )
        {
          v9 = v38;
          v29 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
          CallingProcessHandle = (*(__int64 (__fastcall **)(void *, _QWORD, __int64 *))(*(_QWORD *)v9 + 48LL))(
                                   v9,
                                   0LL,
                                   &v29);
          if ( CallingProcessHandle < 0 )
          {
LABEL_53:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
            goto LABEL_55;
          }
          v31 = 0LL;
          CallingProcessHandle = Microsoft::WRL::ComPtr<Windows::Storage::IStorageItem>::As<IStorageItemInternalAvailableCrossProcess>(
                                   &v29,
                                   &v31);
          if ( CallingProcessHandle < 0 )
          {
LABEL_52:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
            goto LABEL_53;
          }
          v10 = v31;
          v28 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
          CallingProcessHandle = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v10 + 24LL))(
                                   v10,
                                   &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                   &v28);
          if ( CallingProcessHandle < 0 )
          {
LABEL_51:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
            goto LABEL_52;
          }
          Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&hProcess);
          CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(0x1000u, 0, &hProcess);
          if ( CallingProcessHandle < 0 )
          {
LABEL_50:
            CAutoHandle<void *>::~CAutoHandle<void *>(&hProcess);
            goto LABEL_51;
          }
          v32 = 0LL;
          v33 = 0LL;
          v34 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
          v33 = -1LL;
          v34 = -1LL;
          CallingProcessHandle = CallerIdentity::GetPackageFamilyNameFromProcess(hProcess, &v32, v11);
          if ( CallingProcessHandle < 0
            || (CallingProcessHandle = CallerIdentity::IsProcessAppContainer(
                                         (CallerIdentity *)hProcess,
                                         (bool *)&v35,
                                         v12),
                CallingProcessHandle < 0) )
          {
LABEL_49:
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
            goto LABEL_50;
          }
          v13 = (unsigned __int8)v35;
          if ( (_BYTE)v35 )
          {
            v14 = 0;
            Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&pUnk);
            if ( (int)CallerIdentity::GetImpersonationTokenFromProcess(
                        (CallerIdentity *)hProcess,
                        0LL,
                        (HANDLE *)&pUnk,
                        v15) >= 0 )
            {
              CapabilityCheckHelpers::CapabilityCheck((CapabilityCheck *)pUnk, v16, (unsigned __int16 *)&v35, v17);
              v14 = (char)v35;
            }
            CAutoHandle<void *>::~CAutoHandle<void *>((void **)&pUnk);
            if ( v14 )
              v13 = 0;
          }
          pUnk = 0LL;
          v30 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
          CallingProcessHandle = GetBrokeredStorageItemFactory(&pUnk, &v30);
          if ( CallingProcessHandle < 0 )
          {
LABEL_48:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
            goto LABEL_49;
          }
          v35 = 0LL;
          Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v35);
          CallingProcessHandle = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, GUID *, IUnknown **))(*(_QWORD *)v30 + 24LL))(
                                   v30,
                                   v28,
                                   v32,
                                   v13,
                                   &GUID_52fda447_2baa_412c_b29f_d4b1778efa1e,
                                   &v35);
          if ( CallingProcessHandle == -2147023728 )
            CallingProcessHandle = 0;
          if ( CallingProcessHandle < 0 )
          {
LABEL_47:
            Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v35);
            goto LABEL_48;
          }
          EnterCriticalSection(v7);
          if ( !*((_BYTE *)this + 384) )
          {
            if ( v35 )
            {
              v18 = *((_QWORD *)this + 47);
              if ( v18 )
              {
                *((_QWORD *)this + 47) = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
              }
              CallingProcessHandle = 0;
              if ( pUnk )
              {
                ppAgileReference = 0LL;
                CallingProcessHandle = RoGetAgileReference(
                                         AGILEREFERENCE_DEFAULT,
                                         &GUID_6040ec14_6557_41f9_a3f7_b1cab7b42120,
                                         pUnk,
                                         &ppAgileReference);
                if ( CallingProcessHandle < 0 )
                {
                  v19 = ppAgileReference;
                }
                else
                {
                  v19 = (IAgileReference *)*((_QWORD *)this + 47);
                  *((_QWORD *)this + 47) = ppAgileReference;
                }
                if ( v19 )
                {
                  ppAgileReference = 0LL;
                  ((void (__fastcall *)(IAgileReference *))v19->Release)(v19);
                }
              }
              if ( CallingProcessHandle < 0 )
                goto LABEL_46;
              v20 = *((_QWORD *)this + 46);
              v21 = v35;
              if ( v20 )
              {
                *((_QWORD *)this + 46) = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
              }
              CallingProcessHandle = 0;
              if ( v21 )
              {
                ppAgileReference = 0LL;
                CallingProcessHandle = RoGetAgileReference(
                                         AGILEREFERENCE_DEFAULT,
                                         &GUID_52fda447_2baa_412c_b29f_d4b1778efa1e,
                                         v21,
                                         &ppAgileReference);
                if ( CallingProcessHandle < 0 )
                {
                  v22 = ppAgileReference;
                }
                else
                {
                  v22 = (IAgileReference *)*((_QWORD *)this + 46);
                  *((_QWORD *)this + 46) = ppAgileReference;
                }
                if ( v22 )
                {
                  ppAgileReference = 0LL;
                  ((void (__fastcall *)(IAgileReference *))v22->Release)(v22);
                }
              }
            }
            if ( CallingProcessHandle >= 0 )
              *((_BYTE *)this + 384) = 1;
          }
LABEL_46:
          LeaveCriticalSection(v7);
          goto LABEL_47;
        }
        EnterCriticalSection(v7);
        *((_BYTE *)this + 384) = 1;
        LeaveCriticalSection(v7);
      }
    }
LABEL_55:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v38);
    if ( CallingProcessHandle < 0 )
      goto LABEL_61;
  }
  EnterCriticalSection(v7);
  v23 = (CFileActivatedEventArgs *)((char *)this + 368);
  if ( *((_QWORD *)this + 46) )
  {
    *a2 = 0LL;
    if ( *(_QWORD *)v23 )
      CallingProcessHandle = AgileGitPtr::CopyLocal(v23, &GUID_52fda447_2baa_412c_b29f_d4b1778efa1e, (void **)a2);
    else
      CallingProcessHandle = 0;
  }
  LeaveCriticalSection(v7);
LABEL_61:
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v27);
  return (unsigned int)CallingProcessHandle;
}
