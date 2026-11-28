/*
 * XREFs of ?SendNotificationToConnectedObjectsNoLock@CImmersiveMonitor@@EEAAJW4DisplayChangeSource@@@Z @ 0x180048BC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180017300 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800273F8 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComP.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x18002D97C (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     s_IsSafeToMakeSyncCallouts @ 0x180045B10 (s_IsSafeToMakeSyncCallouts.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x180047020 (McTemplateU0q_EventWriteTransfer.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180047758 (McGenEventWrite_EventWriteTransfer.c)
 *     ??$_Add@$$QEAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@@?$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardMergeHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@QEAAJ$$QEAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@PEA_K@Z @ 0x1800482F0 (--$_Add@$$QEAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@@-$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTI.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180049E7C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CImmersiveMonitor::SendNotificationToConnectedObjectsNoLock(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 *v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rsi
  __int64 v10; // rdx
  int v11; // r12d
  int v12; // r13d
  _QWORD *v13; // rdi
  int (__fastcall *v14)(__int64, GUID *, __int64 *); // rbx
  __int64 *v15; // rax
  __int64 i; // r14
  __int64 v17; // rsi
  struct IObjectArray *v18; // rdi
  _QWORD *v19; // rax
  _QWORD *v20; // rbx
  struct IObjectArray *v21; // rcx
  __int64 v22; // rcx
  __int64 v24; // rcx
  void *v25; // r8
  int v26; // ebx
  bool SyncCallouts; // [rsp+30h] [rbp-69h]
  unsigned int v28; // [rsp+34h] [rbp-65h] BYREF
  unsigned int v29; // [rsp+38h] [rbp-61h] BYREF
  struct IObjectArray *v30; // [rsp+40h] [rbp-59h] BYREF
  __int64 v31; // [rsp+48h] [rbp-51h] BYREF
  __int64 v32; // [rsp+50h] [rbp-49h] BYREF
  struct IObjectArray *v33; // [rsp+58h] [rbp-41h] BYREF
  int v34; // [rsp+60h] [rbp-39h]
  int v35; // [rsp+64h] [rbp-35h]
  int v36; // [rsp+68h] [rbp-31h]
  int v37; // [rsp+6Ch] [rbp-2Dh]
  int (__fastcall ***v38)(__int64, GUID *, __int64 *); // [rsp+70h] [rbp-29h]
  __int64 v39; // [rsp+78h] [rbp-21h]
  __int64 v40; // [rsp+80h] [rbp-19h] BYREF
  __int128 v41; // [rsp+88h] [rbp-11h] BYREF
  __int64 v42; // [rsp+98h] [rbp-1h]
  int (__fastcall ***v43)(__int64, GUID *, __int64 *); // [rsp+A0h] [rbp+7h] BYREF
  int v44; // [rsp+A8h] [rbp+Fh]
  int v45; // [rsp+ACh] [rbp+13h]
  int v46; // [rsp+B0h] [rbp+17h]

  v5 = (__int64 *)(a1 + 80);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&Immersive_Monitor_HandleDisplayChange_Start,
      *(unsigned int *)(*v5 + 8));
  v6 = *v5;
  if ( *v5 )
  {
    v7 = *(unsigned int *)(v6 + 40);
    if ( (_DWORD)v7 )
    {
      v8 = *(_QWORD *)(v6 + 24);
      if ( v8 )
        (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v8 + 256LL))(v8, v7, a2);
      v9 = *(_QWORD *)(a1 + 208);
      v39 = v9;
      SyncCallouts = s_IsSafeToMakeSyncCallouts(a2);
      v10 = *v5;
      v38 = (int (__fastcall ***)(__int64, GUID *, __int64 *))(a1 & -(__int64)(a1 != 72));
      v29 = *(_DWORD *)(a1 + 88);
      v11 = *(_DWORD *)(v10 + 8);
      v12 = *(_DWORD *)(v10 + 40);
      v13 = (_QWORD *)(a1 + 176);
      v31 = 0LL;
      v14 = **v38;
      v15 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IClassFactory>>(&v31);
      if ( v14(a1 & -(__int64)(a1 != 72), &GUID_7397c996_8f31_4b00_a08b_35cf04ceabb1, v15) >= 0 )
      {
        v30 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v30);
        if ( (int)CGITRegistrationList::GetCallbackArray((RTL_SRWLOCK *)(a1 + 96), &v30) >= 0 )
        {
          v28 = 0;
          if ( ((int (__fastcall *)(struct IObjectArray *, unsigned int *))v30->lpVtbl->GetCount)(v30, &v28) >= 0 )
          {
            for ( i = 0LL; (unsigned int)i < v28; i = (unsigned int)(i + 1) )
            {
              if ( SyncCallouts )
              {
                if ( v9 )
                {
                  if ( v13 )
                  {
                    v24 = *(_QWORD *)(*v13 + 8 * i);
                    if ( v24 )
                    {
                      v40 = *(_QWORD *)(*v13 + 8 * i);
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 8LL))(v24);
                      v41 = 0LL;
                      v43 = v38;
                      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v43);
                      v44 = 2;
                      v45 = v12;
                      v46 = v11;
                      v26 = CTSimpleArray<PENDING_DISPLAY_CHANGE_NOTIFICATION,4294967294,CTPolicyCoTaskMem<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardCompareHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardMergeHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>>::_Add<PENDING_DISPLAY_CHANGE_NOTIFICATION &&>(
                              v9,
                              (__int64)&v40,
                              v25);
                      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v43);
                      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v41 + 1);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
                      if ( v26 >= 0 )
                        continue;
                    }
                  }
                }
              }
              v17 = v31;
              v32 = v31;
              if ( v31 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 8LL))(v31);
              v18 = v30;
              v33 = v30;
              if ( v30 )
                ((void (__fastcall *)(struct IObjectArray *))v30->lpVtbl->AddRef)(v30);
              v34 = i;
              v35 = 2;
              v36 = v12;
              v37 = v11;
              v19 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
              v20 = v19;
              if ( v19 )
              {
                Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v19);
                v20[2] = 0LL;
                if ( v20 + 2 != &v32 )
                {
                  v20[2] = v17;
                  v32 = 0LL;
                }
                v20[3] = 0LL;
                if ( v20 + 3 != &v33 )
                {
                  v20[3] = v18;
                  v18 = 0LL;
                  v33 = 0LL;
                }
                *((_DWORD *)v20 + 8) = i;
                *((_DWORD *)v20 + 9) = 2;
                *((_DWORD *)v20 + 10) = v12;
                *((_DWORD *)v20 + 11) = v11;
                *v20 = &off_1803D1A50;
              }
              else
              {
                v20 = 0LL;
              }
              SHTaskPoolQueueTask(3LL, 2LL, v29, 0LL, v20, 0LL);
              if ( v20 )
                (*(void (__fastcall **)(_QWORD *))(*v20 + 16LL))(v20);
              if ( v18 )
              {
                v33 = 0LL;
                ((void (__fastcall *)(struct IObjectArray *))v18->lpVtbl->Release)(v18);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
              v13 = (_QWORD *)(a1 + 176);
              v9 = v39;
            }
          }
        }
        v21 = v30;
        if ( v30 )
        {
          v30 = 0LL;
          ((void (__fastcall *)(struct IObjectArray *))v21->lpVtbl->Release)(v21);
        }
      }
      v22 = v31;
      if ( v31 )
      {
        v31 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
      }
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    v29 = *(_DWORD *)(*(_QWORD *)(a1 + 80) + 8LL);
    *((_QWORD *)&v41 + 1) = &v29;
    v42 = 4LL;
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Immersive_Monitor_HandleDisplayChange_Stop,
      a3,
      2u,
      (PEVENT_DATA_DESCRIPTOR)&v40);
  }
  return 0LL;
}
