/*
 * XREFs of ?_ScheduleApplicationNotifications@CImmersiveApp@@AEAAXQEBUAPP_CHANGE_INFO@@_K@Z
 * Callers:
 *     ?_ScheduleApplicationNotification@CImmersiveApp@@AEAAXW4IMM_APP_CHANGED@@PEAUHWND__@@@Z
 *     ?ForgetThisApp@CImmersiveApp@@UEAAXW4ForgetReason@@PEA_N@Z
 *     ?HandleActivation@CImmersiveApp@@UEAAJPEAUHWND__@@_N@Z
 *     ?HandleDeactivation@CImmersiveApp@@UEAAJW4ZBID@@@Z
 *     ?HandleInitialViewCreation@CImmersiveApp@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUITaskWindow@@@Z
 *     _lambda_0ed677524a6dc3cf61a74a5bf9087e56_::operator()
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_ClearForegroundBoostHintedProcess@CImmersiveApp@@AEAAXXZ
 *     ?GetApplicationWindow@CImmersiveWindowCollection@CImmersiveApp@@QEBAPEAUHWND__@@XZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseVisibilityChanged@ObjectWithVisibility@ViewManagerInterop@Desktop@Shell@Internal@Windows@@IEAAJE@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_4a1e629a3f6d640c418a20f257a85959_::_lambda_4a1e629a3f6d640c418a20f257a85959_
 *     _lambda_c0d8e1709f705684b7fc3b88b56d28ed_::__lambda_c0d8e1709f705684b7fc3b88b56d28ed_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_4a1e629a3f6d640c418a20f257a85959___
 */

// Hidden C++ exception states: #wind=9
void __fastcall CImmersiveApp::_ScheduleApplicationNotifications(
        CImmersiveApp *this,
        const struct APP_CHANGE_INFO *const a2,
        unsigned __int64 a3)
{
  void (__fastcall *v6)(char *, GUID *, __int64 *); // rbx
  __int64 *v7; // rax
  __int64 v8; // rcx
  __int64 (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rbx
  char v10; // al
  __int64 (__fastcall *v11)(_QWORD, GUID *, __int64 *); // rdi
  int v12; // edi
  __int64 v13; // rcx
  __int64 v14; // rcx
  unsigned __int64 v15; // rdx
  const struct APP_CHANGE_INFO *v16; // rcx
  unsigned __int64 v17; // r8
  __int64 v18; // rax
  _BYTE *v19; // rax
  _BYTE *v20; // r15
  __int64 v21; // rcx
  unsigned __int64 v22; // rax
  const struct APP_CHANGE_INFO *v23; // rcx
  __int64 v24; // rsi
  __int64 v25; // r13
  _QWORD *v26; // rax
  const struct std::nothrow_t *v27; // rdx
  __int64 v28; // rdi
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rdx
  __int64 v33; // rcx
  char *i; // rsi
  __int64 v35; // rdi
  unsigned __int8 (__fastcall *v36)(CImmersiveApp *); // rax
  __int64 v37; // r8
  unsigned __int64 j; // rdx
  __int64 v39; // [rsp+30h] [rbp-50h] BYREF
  __int64 v40[2]; // [rsp+38h] [rbp-48h] BYREF
  _QWORD v41[2]; // [rsp+48h] [rbp-38h] BYREF
  void *v42; // [rsp+58h] [rbp-28h]
  __int64 v43; // [rsp+60h] [rbp-20h]
  unsigned __int64 v44; // [rsp+68h] [rbp-18h] BYREF
  __int64 v45[2]; // [rsp+70h] [rbp-10h] BYREF
  __int64 v46; // [rsp+C0h] [rbp+40h] BYREF
  int v47; // [rsp+D8h] [rbp+58h] BYREF

  v40[0] = 0LL;
  LODWORD(v46) = 2;
  v6 = *(void (__fastcall **)(char *, GUID *, __int64 *))(*((_QWORD *)this + 6) + 32LL);
  v7 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>(v40);
  v6((char *)this + 48, &GUID_00000000_0000_0000_c000_000000000046, v7);
  v8 = v40[0];
  v9 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))v40[0];
  v40[1] = v40[0];
  if ( v40[0] )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v40[0] + 8LL))(v40[0]);
    v8 = v40[0];
  }
  if ( v8 )
  {
    v40[0] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  if ( v9 )
  {
    if ( *((_BYTE *)this + 792) )
    {
      if ( (*((_BYTE *)this + 568) & 1) != 0 )
      {
        if ( *((_QWORD *)this + 57) )
        {
          v22 = 0LL;
          v23 = a2;
          while ( v22 < a3 )
          {
            if ( *(_DWORD *)v23 == 8 )
            {
              goto LABEL_36;
            }
            ++v22;
            v23 = (const struct APP_CHANGE_INFO *)((char *)v23 + 16);
          }
        }
      }
      else
      {
LABEL_36:
        CImmersiveApp::_ClearForegroundBoostHintedProcess((void **)this);
        *((_BYTE *)this + 792) = 0;
      }
    }
    if ( BYTE4(CApplicationManagerUtility::g_pIAMGlobals[13].Ptr) )
    {
      v10 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 14) + 392LL))((char *)this + 112);
      Windows::Internal::Shell::Desktop::ViewManagerInterop::ObjectWithVisibility::RaiseVisibilityChanged(
        (CImmersiveApp *)((char *)this + 128),
        v10 != 0);
      v47 = 0;
      v39 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
      v39 = 0LL;
      v46 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
      v46 = 0LL;
      v40[0] = 0LL;
      v11 = **v9;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v40);
      v12 = v11(v9, &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a, v40);
      if ( v12 >= 0 )
      {
        v12 = (*(__int64 (__fastcall **)(__int64, SID *, GUID *, __int64 *))(*(_QWORD *)v40[0] + 24LL))(
                v40[0],
                &SID_ImmersiveApplicationListeners,
                &GUID_747669b9_e53c_46ce_b0d5_6629c216fafc,
                &v46);
      }
      v13 = v40[0];
      if ( v40[0] )
      {
        v40[0] = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
      if ( v12 >= 0 )
      {
        v12 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v46 + 24LL))(v46, &v39);
      }
      v14 = v46;
      if ( v46 )
      {
        v46 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
      if ( v12 >= 0 && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v39 + 24LL))(v39, &v47) >= 0 && v47 )
      {
        v15 = a3;
        if ( a3 )
        {
          v16 = a2;
          v17 = a3;
          do
          {
            v15 += qword_1809240F0[4 * *(int *)v16 + 2];
            v16 = (const struct APP_CHANGE_INFO *)((char *)v16 + 16);
            --v17;
          }
          while ( v17 );
        }
        v18 = 16 * v15;
        if ( !is_mul_ok(v15, 0x10uLL) )
        {
          v18 = -1LL;
        }
        v19 = operator new[](v18, (const struct std::nothrow_t *)&std::nothrow);
        v20 = v19;
        if ( v19 )
        {
          for ( i = v19; a3; --a3 )
          {
            *(_OWORD *)i = *(_OWORD *)a2;
            if ( *(_DWORD *)i != 6 && *(_DWORD *)i != 12 && !*((_QWORD *)i + 1) )
            {
              *((_QWORD *)i + 1) = CImmersiveApp::CImmersiveWindowCollection::GetApplicationWindow((CImmersiveApp *)((char *)this + 288));
            }
            v35 = 4LL * *(int *)a2;
            if ( qword_1809240F0[v35 + 1] )
            {
              v36 = (unsigned __int8 (__fastcall *)(CImmersiveApp *))qword_1809240F0[v35 + 3];
              if ( !v36 || v36(this) )
              {
                v37 = *((_QWORD *)i + 1);
                for ( j = 0LL; j < qword_1809240F0[v35 + 2]; ++j )
                {
                  i += 16;
                  *(_DWORD *)i = *(_DWORD *)(qword_1809240F0[v35 + 1] + 4 * j);
                  *((_QWORD *)i + 1) = v37;
                }
              }
            }
            i += 16;
            a2 = (const struct APP_CHANGE_INFO *const)((char *)a2 + 16);
          }
          v24 = (i - v20) >> 4;
          v25 = v39;
          v42 = v20;
          v43 = v24;
          v44 = ((unsigned __int64)this + 88) & -(__int64)(this != 0LL);
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v44);
          v45[0] = v25;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v45);
          v26 = operator new(48LL, (const struct std::nothrow_t *)&std::nothrow);
          v28 = (__int64)v26;
          if ( v26 )
          {
            v26[3] = 0LL;
            v26[4] = 0LL;
            v26[1] = v20;
            v26[2] = v24;
            v44 = 0LL;
            v29 = v26[3];
            if ( v29 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
            }
            *(_QWORD *)(v28 + 24) = ((unsigned __int64)this + 88) & -(__int64)(this != 0LL);
            v45[0] = 0LL;
            v30 = *(_QWORD *)(v28 + 32);
            if ( v30 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
            }
            *(_QWORD *)(v28 + 32) = v25;
            v20 = 0LL;
            v42 = 0LL;
            v43 = 0LL;
            *(_QWORD *)v28 = &CRefCountedObject<APP_NOTIFICATION_DATA>::`vftable';
            *(_DWORD *)(v28 + 40) = 0;
          }
          else
          {
            v28 = 0LL;
          }
          v40[0] = v28;
          if ( v28 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 8LL))(v28);
            LOBYTE(v46) = *((_BYTE *)this + 743);
            v31 = lambda_4a1e629a3f6d640c418a20f257a85959_::_lambda_4a1e629a3f6d640c418a20f257a85959_(
                    (__int64)v41,
                    v40,
                    &v46);
            Windows::Internal::ComTaskPool::QueueTask__lambda_4a1e629a3f6d640c418a20f257a85959___(
              v33,
              v32,
              (unsigned int)CApplicationManagerUtility::g_pIAMGlobals[13].Ptr,
              v31);
            lambda_c0d8e1709f705684b7fc3b88b56d28ed_::__lambda_c0d8e1709f705684b7fc3b88b56d28ed_(v41);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
          }
          operator delete(v20, v27);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v45);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v44);
        }
      }
      v21 = v39;
      if ( v39 )
      {
        v39 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
      }
    }
  }
  if ( v9 )
  {
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v9)[2])(v9);
  }
}
