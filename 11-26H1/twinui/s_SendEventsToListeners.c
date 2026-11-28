/*
 * XREFs of s_SendEventsToListeners @ 0x1800488AC
 * Callers:
 *     ?SendNotificationToConnectedObjectsNoLock@CImmersiveProxyMonitor@@EEAAJW4DisplayChangeSource@@@Z @ 0x180044580 (-SendNotificationToConnectedObjectsNoLock@CImmersiveProxyMonitor@@EEAAJW4DisplayChangeSource@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180017300 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800273F8 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComP.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x18002D97C (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ??$_Add@$$QEAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@@?$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardMergeHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@QEAAJ$$QEAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@PEA_K@Z @ 0x1800482F0 (--$_Add@$$QEAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@@-$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTI.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180049E7C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall s_SendEventsToListeners(
        unsigned int a1,
        RTL_SRWLOCK *a2,
        _QWORD *a3,
        __int64 (__fastcall ***a4)(_QWORD, GUID *, __int64 *),
        int a5,
        int a6,
        int a7,
        char a8,
        __int64 a9)
{
  _QWORD *v10; // r14
  __int64 (__fastcall *v12)(_QWORD, GUID *, __int64 *); // rbx
  __int64 *v13; // rax
  __int64 result; // rax
  __int64 i; // rsi
  __int64 v16; // r14
  struct IObjectArray *v17; // rdi
  _QWORD *v18; // rax
  _QWORD *v19; // rbx
  struct IObjectArray *v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  void *v23; // r8
  int v24; // ebx
  unsigned int v25; // [rsp+38h] [rbp-69h] BYREF
  struct IObjectArray *v26; // [rsp+40h] [rbp-61h] BYREF
  __int64 v27; // [rsp+48h] [rbp-59h] BYREF
  __int64 v28; // [rsp+50h] [rbp-51h] BYREF
  struct IObjectArray *v29; // [rsp+58h] [rbp-49h] BYREF
  int v30; // [rsp+60h] [rbp-41h]
  int v31; // [rsp+64h] [rbp-3Dh]
  int v32; // [rsp+68h] [rbp-39h]
  int v33; // [rsp+6Ch] [rbp-35h]
  __int64 v34; // [rsp+70h] [rbp-31h] BYREF
  __int128 v35; // [rsp+78h] [rbp-29h] BYREF
  __int64 (__fastcall ***v36)(_QWORD, _QWORD, _QWORD); // [rsp+90h] [rbp-11h] BYREF
  int v37; // [rsp+98h] [rbp-9h]
  int v38; // [rsp+9Ch] [rbp-5h]
  int v39; // [rsp+A0h] [rbp-1h]

  v10 = a3;
  v27 = 0LL;
  v12 = **a4;
  v13 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IClassFactory>>(&v27);
  result = v12(a4, &GUID_7397c996_8f31_4b00_a08b_35cf04ceabb1, v13);
  if ( (int)result >= 0 )
  {
    v26 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v26);
    result = CGITRegistrationList::GetCallbackArray(a2, &v26);
    if ( (int)result >= 0 )
    {
      v25 = 0;
      result = ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))v26->lpVtbl->GetCount)(v26, &v25);
      if ( (int)result >= 0 )
      {
        for ( i = 0LL; (unsigned int)i < v25; i = (unsigned int)(i + 1) )
        {
          if ( a8 )
          {
            if ( a9 )
            {
              if ( v10 )
              {
                v22 = *(_QWORD *)(*v10 + 8 * i);
                if ( v22 )
                {
                  v34 = *(_QWORD *)(*v10 + 8 * i);
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 8LL))(v22);
                  v35 = 0LL;
                  v36 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))a4;
                  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v36);
                  v37 = a5;
                  v38 = a6;
                  v39 = a7;
                  v24 = CTSimpleArray<PENDING_DISPLAY_CHANGE_NOTIFICATION,4294967294,CTPolicyCoTaskMem<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardCompareHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardMergeHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>>::_Add<PENDING_DISPLAY_CHANGE_NOTIFICATION &&>(
                          a9,
                          (__int64)&v34,
                          v23);
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v36);
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v35 + 1);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
                  result = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
                  if ( v24 >= 0 )
                    continue;
                }
              }
            }
          }
          v16 = v27;
          v28 = v27;
          if ( v27 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 8LL))(v27);
          v17 = v26;
          v29 = v26;
          if ( v26 )
            ((void (__fastcall *)(struct IObjectArray *))v26->lpVtbl->AddRef)(v26);
          v30 = i;
          v31 = a5;
          v32 = a6;
          v33 = a7;
          v18 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
          v19 = v18;
          if ( v18 )
          {
            Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v18);
            v19[2] = 0LL;
            if ( v19 + 2 != &v28 )
            {
              v19[2] = v16;
              v28 = 0LL;
            }
            v19[3] = 0LL;
            if ( v19 + 3 != &v29 )
            {
              v19[3] = v17;
              v17 = 0LL;
              v29 = 0LL;
            }
            *((_DWORD *)v19 + 8) = i;
            *((_DWORD *)v19 + 9) = a5;
            *((_DWORD *)v19 + 10) = a6;
            *((_DWORD *)v19 + 11) = a7;
            *v19 = &off_1803D1A50;
          }
          else
          {
            v19 = 0LL;
          }
          SHTaskPoolQueueTask(3LL, 2LL, a1, 0LL, v19, 0LL);
          if ( v19 )
            (*(void (__fastcall **)(_QWORD *))(*v19 + 16LL))(v19);
          if ( v17 )
          {
            v29 = 0LL;
            ((void (__fastcall *)(struct IObjectArray *))v17->lpVtbl->Release)(v17);
          }
          result = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
          v10 = a3;
        }
      }
    }
    v20 = v26;
    if ( v26 )
    {
      v26 = 0LL;
      result = ((__int64 (__fastcall *)(struct IObjectArray *))v20->lpVtbl->Release)(v20);
    }
  }
  v21 = v27;
  if ( v27 )
  {
    v27 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  }
  return result;
}
