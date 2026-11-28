/*
 * XREFs of ?HandleActivation@CSyncIAMEventHandler@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x18002C090
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180017300 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800192E0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x18002D97C (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180049E7C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ?_ScheduleActiveZbidChangedNotification@CSyncIAMEventHandler@@AEAAXW4ZBID@@PEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z @ 0x18004B5A0 (-_ScheduleActiveZbidChangedNotification@CSyncIAMEventHandler@@AEAAXW4ZBID@@PEAUIImmersiveMonitor.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSyncIAMEventHandler::HandleActivation(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6,
        int a7)
{
  __int64 v9; // rsi
  int v11; // eax
  unsigned int v12; // ebx
  unsigned int v13; // edi
  unsigned int v14; // r15d
  struct IObjectArray *v15; // rsi
  struct IObjectArray *v16; // rcx
  int v17; // ebx
  int v18; // r13d
  __int64 v19; // rdi
  struct IObjectArray *v20; // r15
  void *v21; // rax
  __int64 v22; // rbx
  struct IObjectArray *v23; // rcx
  __int64 v24; // rcx
  int v25; // r13d
  void *v26; // rcx
  __int64 *v28; // rbx
  __int64 v29; // rcx
  __int64 v30; // rcx
  int (__fastcall *v31)(__int64, _QWORD, GUID *, __int64 *); // rbx
  __int64 *v32; // rax
  __int64 v33; // rbx
  int (__fastcall ***v34)(_QWORD, GUID *, struct IObjectArray **); // rcx
  int v35; // esi
  __int64 v36; // rcx
  int v37; // [rsp+28h] [rbp-81h]
  struct IObjectArray *v38; // [rsp+48h] [rbp-61h] BYREF
  struct IObjectArray *v39; // [rsp+50h] [rbp-59h] BYREF
  int v40; // [rsp+58h] [rbp-51h] BYREF
  int v41; // [rsp+5Ch] [rbp-4Dh]
  unsigned int v42; // [rsp+60h] [rbp-49h] BYREF
  struct IObjectArray *v43; // [rsp+68h] [rbp-41h] BYREF
  int (__fastcall ***v44)(_QWORD, GUID *, struct IObjectArray **); // [rsp+70h] [rbp-39h] BYREF
  void *ppvOut; // [rsp+78h] [rbp-31h] BYREF
  __int64 v46; // [rsp+80h] [rbp-29h] BYREF
  int v47; // [rsp+88h] [rbp-21h]
  unsigned int v48; // [rsp+8Ch] [rbp-1Dh]
  struct IObjectArray *v49; // [rsp+90h] [rbp-19h]
  unsigned int v50; // [rsp+98h] [rbp-11h]
  struct IObjectArray *v51; // [rsp+A0h] [rbp-9h] BYREF
  int v52; // [rsp+A8h] [rbp-1h]
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+47h]

  v9 = a2;
  if ( a2 )
  {
    v42 = 0;
    v11 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, &v42);
    v12 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4D,
        (unsigned int)"shell\\twinui\\permonitoreventhandler\\lib\\synciameventhandler.cpp",
        (const char *)(unsigned int)v11,
        v37);
      return v12;
    }
    v44 = 0LL;
    if ( a4 )
    {
      v31 = *(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v9 + 32LL);
      v32 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>((__int64 *)&v44);
      if ( v31(v9, 0LL, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, v32) >= 0 )
        (*(void (__fastcall **)(__int64, __int64, int (__fastcall ***)(_QWORD, GUID *, struct IObjectArray **), _QWORD))(*(_QWORD *)a3 + 64LL))(
          a3,
          a4,
          v44,
          0LL);
      v33 = (__int64)v44;
      if ( v44 )
      {
        v14 = a6;
        if ( a6 != 7 )
        {
          if ( *(_DWORD *)(a1 + 24) != a5 )
            goto LABEL_74;
          v34 = *(int (__fastcall ****)(_QWORD, GUID *, struct IObjectArray **))(a1 + 32);
          if ( !v34 )
            goto LABEL_74;
          if ( v34 != v44 )
          {
            v38 = 0LL;
            v39 = 0LL;
            if ( (**v34)(v34, &GUID_00000000_0000_0000_c000_000000000046, &v38) < 0 )
              goto LABEL_74;
            v35 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IObjectArray **))v33)(
                    v33,
                    &GUID_00000000_0000_0000_c000_000000000046,
                    &v39);
            if ( v35 >= 0 )
              ((void (__fastcall *)(struct IObjectArray *))v39->lpVtbl->Release)(v39);
            ((void (__fastcall *)(struct IObjectArray *))v38->lpVtbl->Release)(v38);
            if ( v35 < 0 || v38 != v39 )
            {
LABEL_74:
              if ( (a7 & 1) != 0 )
              {
                CSyncIAMEventHandler::_ScheduleActiveZbidChangedNotification(a1 - 88, a5, v33, a6);
                if ( *(_QWORD *)(a1 + 32) != v33 )
                {
                  if ( v33 )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 8LL))(v33);
                  v36 = *(_QWORD *)(a1 + 32);
                  *(_QWORD *)(a1 + 32) = v33;
                  if ( v36 )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
                }
              }
              else
              {
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(a1 + 32));
              }
              *(_DWORD *)(a1 + 24) = a5;
            }
          }
        }
        goto LABEL_38;
      }
    }
    v13 = 0;
    v41 = 0;
    if ( !v42 )
    {
      v14 = a6;
LABEL_38:
      v24 = (__int64)v44;
      if ( v44 )
      {
        v44 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
      }
      v9 = a2;
      goto LABEL_41;
    }
    while ( 1 )
    {
      v39 = 0LL;
      v14 = a6;
      if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, struct IObjectArray **))(*(_QWORD *)v9 + 32LL))(
             v9,
             v13,
             &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
             &v39) < 0 )
        goto LABEL_34;
      v15 = v39;
      if ( a6 != 7 )
      {
        if ( *(_DWORD *)(a1 + 24) != a5 )
          goto LABEL_17;
        if ( v39 )
        {
          v16 = *(struct IObjectArray **)(a1 + 32);
          if ( !v16 )
            goto LABEL_17;
        }
        else
        {
          if ( !*(_QWORD *)(a1 + 32) )
            goto LABEL_35;
          v16 = *(struct IObjectArray **)(a1 + 32);
        }
        if ( !v39 )
          goto LABEL_17;
        if ( v16 != v39 )
          break;
      }
LABEL_35:
      if ( v15 )
      {
        v39 = 0LL;
        ((void (__fastcall *)(struct IObjectArray *))v15->lpVtbl->Release)(v15);
      }
      v41 = ++v13;
      v9 = a2;
      if ( v13 >= v42 )
        goto LABEL_38;
    }
    v43 = 0LL;
    v38 = 0LL;
    if ( ((__int64 (__fastcall *)(struct IObjectArray *, GUID *, struct IObjectArray **))v16->lpVtbl->QueryInterface)(
           v16,
           &GUID_00000000_0000_0000_c000_000000000046,
           &v43) < 0 )
      goto LABEL_17;
    v17 = ((__int64 (__fastcall *)(struct IObjectArray *, GUID *, struct IObjectArray **))v15->lpVtbl->QueryInterface)(
            v15,
            &GUID_00000000_0000_0000_c000_000000000046,
            &v38);
    if ( v17 >= 0 )
      ((void (__fastcall *)(struct IObjectArray *))v38->lpVtbl->Release)(v38);
    ((void (__fastcall *)(struct IObjectArray *))v43->lpVtbl->Release)(v43);
    if ( v17 < 0 || v43 != v38 )
    {
LABEL_17:
      if ( (a7 & 1) != 0 )
      {
        v38 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v38);
        if ( (int)CGITRegistrationList::GetCallbackArray((CGITRegistrationList *)(a1 + 40), &v38) >= 0 )
        {
          v40 = 0;
          if ( ((int (__fastcall *)(struct IObjectArray *, int *))v38->lpVtbl->GetCount)(v38, &v40) >= 0 )
          {
            if ( v40 )
            {
              v18 = *(_DWORD *)(a1 + 24);
              v19 = *(_QWORD *)(a1 + 32);
              if ( v19 )
                (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v19 + 8LL))(*(_QWORD *)(a1 + 32));
              v47 = v18;
              v48 = a5;
              v49 = v15;
              v50 = a6;
              v20 = v38;
              v51 = v38;
              if ( v38 )
                ((void (__fastcall *)(struct IObjectArray *))v38->lpVtbl->AddRef)(v38);
              LODWORD(v46) = v40;
              v52 = v40;
              LODWORD(v43) = GetCurrentThreadId();
              v21 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
              v22 = (__int64)v21;
              if ( v21 )
              {
                Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v21);
                *(_DWORD *)(v22 + 16) = v18;
                *(_DWORD *)(v22 + 20) = a5;
                *(_QWORD *)(v22 + 24) = v15;
                *(_DWORD *)(v22 + 32) = a6;
                *(_QWORD *)(v22 + 40) = v20;
                Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(v22 + 40));
                *(_DWORD *)(v22 + 48) = v46;
                *(_QWORD *)v22 = &off_1803CE3A0;
              }
              else
              {
                v22 = 0LL;
              }
              v46 = v22;
              SHTaskPoolQueueTask(0LL, 2LL, (unsigned int)v43, 0LL, v22, 0LL);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v51);
              if ( v19 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
              v13 = v41;
              v14 = a6;
            }
          }
        }
        v23 = v38;
        if ( v38 )
        {
          v38 = 0LL;
          ((void (__fastcall *)(struct IObjectArray *))v23->lpVtbl->Release)(v23);
        }
        if ( *(struct IObjectArray **)(a1 + 32) != v15 )
        {
          if ( v15 )
            ((void (__fastcall *)(struct IObjectArray *))v15->lpVtbl->AddRef)(v15);
          v30 = *(_QWORD *)(a1 + 32);
          *(_QWORD *)(a1 + 32) = v15;
          if ( v30 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
        }
      }
      else
      {
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(a1 + 32));
      }
      *(_DWORD *)(a1 + 24) = a5;
    }
LABEL_34:
    v15 = v39;
    goto LABEL_35;
  }
  v14 = a6;
  if ( a6 != 7 )
  {
    v28 = (__int64 *)(a1 + 32);
    if ( *(_DWORD *)(a1 + 24) != a5 || *v28 )
    {
      v25 = a7;
      if ( (a7 & 1) != 0 )
      {
        CSyncIAMEventHandler::_ScheduleActiveZbidChangedNotification(a1 - 88, a5, 0LL, a6);
        v29 = *v28;
        if ( *v28 )
        {
          *v28 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
        }
      }
      else
      {
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(a1 + 32));
      }
      *(_DWORD *)(a1 + 24) = a5;
      goto LABEL_42;
    }
  }
LABEL_41:
  v25 = a7;
LABEL_42:
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(
         *(IUnknown **)(a1 - 72),
         &stru_18041D490,
         &GUID_9c89efc7_3c2d_4913_897f_dd317f677138,
         &ppvOut) >= 0 )
    (*(void (__fastcall **)(void *, __int64, __int64, __int64, unsigned int, unsigned int, int))(*(_QWORD *)ppvOut + 24LL))(
      ppvOut,
      v9,
      a3,
      a4,
      a5,
      v14,
      v25);
  v26 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v26 + 16LL))(v26);
  }
  return 0LL;
}
