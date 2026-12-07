/*
 * XREFs of ?OnShellWindowManagementNotify@WindowManagementEvents@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTIFY_INFO@@@Z
 * Callers:
 *     ?v_WndProc@WindowManagementEvents@@EEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??$DoInvoke@V_lambda_aabaf7662d0161c689091777dc4330b3_@@@?$EventSource@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UDragSizeInfoEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AEAAJV_lambda_aabaf7662d0161c689091777dc4330b3_@@@Z
 *     ??$DoInvoke@V_lambda_dd17c1921db611ab3d09c1997ea689ff_@@@?$EventSource@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UWindowArrangementEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AEAAJV_lambda_dd17c1921db611ab3d09c1997ea689ff_@@@Z
 *     ??$InvokeAll@PEAVWindowManagementEvents@@UArrangedWindowJointResizeCompletedEventArgs@1Shell@Internal@Windows@@@?$EventSource@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UArrangedWindowJointResizeCompletedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVWindowManagementEvents@@UArrangedWindowJointResizeCompletedEventArgs@3Shell@Internal@Windows@@@Z
 *     ??$InvokeDelegates@V_lambda_58c2632ea7406c49eb1e76e30ea7472d_@@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UHitTestPartNotifyEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_58c2632ea7406c49eb1e76e30ea7472d_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UHitTestPartNotifyEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z
 *     ??C?$_List_iterator@V?$_List_val@U?$_List_simple_types@UViewSizeConstraintsPair@@@std@@@std@@@std@@QEBAPEAUViewSizeConstraintsPair@@XZ
 *     ?end@?$_Hash@V?$_Umap_traits@KUEventRegistrationToken@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUEventRegistrationToken@@@std@@@std@@@std@@@2@XZ
 *     ?find@?$_Hash@V?$_Umap_traits@HV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@V?$_Uhash_compare@HU?$hash@H@std@@U?$equal_to@H@2@@std@@V?$allocator@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@std@@@std@@@2@AEBH@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InvokeHandler@ShellHotkeyRegistrationImpl@@QEAAXW4SHELLHOTKEYADDITIONACTIONRESULT@@PEAUIImmersiveShellHookService@@@Z
 *     ?UpdateResizeAndDragEvents@WindowManagementEventsTelemetryAggregator@@QEAAXII@Z
 *     ?UpdateSnapEvents@WindowManagementEventsTelemetryAggregator@@QEAAXI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall WindowManagementEvents::OnShellWindowManagementNotify(
        WindowManagementEvents *this,
        const struct _SHELL_WINDOWMANAGEMENT_NOTIFY_INFO *const a2)
{
  int v4; // r8d
  int v5; // r8d
  int v6; // r8d
  int v7; // r8d
  unsigned int v8; // edx
  __int16 v9; // cx
  __int64 v10; // rcx
  volatile signed __int32 *v11; // rdi
  __int64 v12; // rdx
  signed __int32 v13; // eax
  signed __int32 v14; // edx
  WindowManagementEvents *v15; // rbx
  int v16; // r8d
  int v17; // r8d
  unsigned int v18; // edi
  _WORD *v19; // rbx
  int v20; // eax
  int v21; // r8d
  int v22; // r8d
  char *v23; // rbx
  __int64 v24; // r8
  _QWORD *v25; // rax
  __int64 v26; // rax
  int v27; // r8d
  int v28; // r8d
  int v29; // r8d
  __int64 v30; // rcx
  __int64 v31; // rdi
  void (__fastcall *v32)(__int64, _QWORD, WindowManagementEvents **); // rbx
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // r15
  int (__fastcall *v36)(__int64, _QWORD, WindowManagementEvents **); // rdi
  __int64 v37; // rcx
  _QWORD *v38; // rdi
  __int64 v39; // rcx
  void (__fastcall *v40)(__int64, _QWORD, WindowManagementEvents **); // rbx
  __int64 v41; // rcx
  __int64 v42; // rdi
  __int64 v43; // rcx
  __int64 v44; // rcx
  int v45; // edi
  int v46; // ebx
  __int64 v47; // rcx
  __int64 v48; // rcx
  __int128 v49; // [rsp+40h] [rbp-19h] BYREF
  __m256i v50; // [rsp+50h] [rbp-9h] BYREF
  __m256i v51[2]; // [rsp+70h] [rbp+17h] BYREF
  WindowManagementEvents *v52; // [rsp+C8h] [rbp+6Fh] BYREF
  __int64 v53; // [rsp+D0h] [rbp+77h] BYREF

  v4 = *((_DWORD *)a2 + 2);
  if ( v4 > 7 )
  {
    v5 = v4 - 8;
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( v6 )
      {
        v7 = v6 - 1;
        if ( v7 )
        {
          v21 = v7 - 1;
          if ( v21 )
          {
            v22 = v21 - 1;
            if ( v22 )
            {
              if ( v22 == 1 )
              {
                LODWORD(v52) = *((_DWORD *)a2 + 4);
                v23 = (char *)this + 432;
                std::_Hash<std::_Umap_traits<int,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>,std::_Uhash_compare<int,std::hash<int>,std::equal_to<int>>,std::allocator<std::pair<int const,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>>>,0>>::find(
                  (_QWORD *)this + 54,
                  &v53,
                  (const unsigned __int8 *)&v52);
                v25 = (_QWORD *)std::_Hash<std::_Umap_traits<unsigned long,EventRegistrationToken,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,EventRegistrationToken>>,0>>::end(
                                  (__int64)v23,
                                  &v52,
                                  v24);
                if ( v53 != *v25 )
                {
                  v26 = std::_List_iterator<std::_List_val<std::_List_simple_types<ViewSizeConstraintsPair>>>::operator->(&v53);
                  ShellHotkeyRegistrationImpl::InvokeHandler(
                    *(_QWORD *)(v26 + 8),
                    *((_DWORD *)a2 + 8),
                    *((_QWORD *)this + 21));
                }
              }
            }
            else
            {
              v43 = *((_QWORD *)this + 21);
              if ( v43 )
              {
                (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v43 + 88LL))(
                  v43,
                  *((_QWORD *)a2 + 2),
                  *(_QWORD *)a2);
              }
            }
          }
          else
          {
            v44 = *((_QWORD *)a2 + 2);
            v50.m256i_i64[2] = 0LL;
            v50.m256i_i64[0] = *(_QWORD *)a2;
            v45 = (unsigned __int16)v44;
            v50.m256i_i32[2] = (unsigned __int16)v44;
            LODWORD(v44) = WORD1(v44);
            *(__int64 *)((char *)&v50.m256i_i64[1] + 4) = v44 & 0xF;
            LODWORD(v44) = (unsigned int)v44 >> 4;
            v46 = (unsigned __int8)v44;
            v50.m256i_i32[4] = (unsigned __int8)v44;
            *(_OWORD *)v51[0].m256i_i8 = *(_OWORD *)v50.m256i_i8;
            v51[0].m256i_i64[2] = (unsigned __int8)v44;
            v52 = this;
            *(_QWORD *)&v49 = &v52;
            *((_QWORD *)&v49 + 1) = v51;
            Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::DragSizeInfoEventArgs>,Microsoft::WRL::InvokeModeOptions<-2>>::DoInvoke<_lambda_aabaf7662d0161c689091777dc4330b3_>(
              (RTL_SRWLOCK *)this + 45,
              &v49);
            WindowManagementEventsTelemetryAggregator::UpdateResizeAndDragEvents(
              *((WindowManagementEventsTelemetryAggregator **)this + 62),
              v45,
              v46);
          }
        }
        else
        {
          v8 = WORD1(*((_QWORD *)a2 + 2));
          if ( v8 == 9 || v8 == 10 || v8 == 11 || v8 == 12 || v8 == 15 )
          {
            memset(v51, 0, 32);
            v51[0].m256i_i32[2] = v8;
            v9 = *((_WORD *)a2 + 8);
            if ( v9 >= 0 )
            {
              v51[0].m256i_i8[19] = 0;
            }
            else
            {
              v51[0].m256i_i8[19] = 1;
              v51[0].m256i_i64[0] = *(_QWORD *)a2;
              v51[0].m256i_i32[3] = v9 & 0xF;
              v51[0].m256i_i8[16] = (v9 & 0x200) != 0;
              v51[0].m256i_i8[17] = (v9 & 0x400) != 0;
              v51[0].m256i_i8[18] = (v9 & 0x800) != 0;
              v10 = *((_QWORD *)a2 + 3);
              *(float *)&v51[0].m256i_i32[5] = (float)(__int16)v10;
              *(float *)&v51[0].m256i_i32[6] = (float)SWORD1(v10);
            }
            v50 = v51[0];
            v52 = this;
            *(_QWORD *)&v49 = &v52;
            *((_QWORD *)&v49 + 1) = &v50;
            v11 = 0LL;
            AcquireSRWLockExclusive((PSRWLOCK)this + 40);
            v12 = *((_QWORD *)this + 39);
            if ( v12 )
            {
              do
              {
                v13 = *(_DWORD *)(v12 + 12);
              }
              while ( v13 != 0x7FFFFFFF
                   && v13 != _InterlockedCompareExchange((volatile signed __int32 *)(v12 + 12), v13 + 1, v13) );
              v11 = (volatile signed __int32 *)v12;
            }
            if ( this != (WindowManagementEvents *)-320LL )
            {
              ReleaseSRWLockExclusive((PSRWLOCK)this + 40);
            }
            if ( v11 )
            {
              Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_58c2632ea7406c49eb1e76e30ea7472d_,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::HitTestPartNotifyEventArgs>,Microsoft::WRL::InvokeModeOptions<-2>>(
                (__int64)&v49,
                v11,
                (RTL_SRWLOCK *)this + 39);
              do
              {
                v14 = *((_DWORD *)v11 + 3);
              }
              while ( v14 != 0x7FFFFFFF && v14 != _InterlockedCompareExchange(v11 + 3, v14 - 1, v14) );
              if ( v14 == 1 )
              {
                (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)v11 + 24LL))(v11, 1LL);
                if ( Microsoft::WRL::Details::ModuleBase::module_ )
                {
                  (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                       + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
                }
              }
            }
          }
        }
      }
      else
      {
        v47 = *((_QWORD *)this + 24);
        if ( v47 )
        {
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v47 + 48LL))(v47, *(_QWORD *)a2);
        }
      }
    }
    else
    {
      v48 = *((_QWORD *)this + 29);
      if ( v48 )
      {
        v49 = *(_OWORD *)((char *)a2 + 40);
        *(_OWORD *)v50.m256i_i8 = *(_OWORD *)((char *)a2 + 24);
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, __m256i *, __int128 *, _DWORD))(*(_QWORD *)v48 + 24LL))(
          v48,
          *(_QWORD *)a2,
          *((unsigned int *)a2 + 4),
          *((unsigned int *)a2 + 5),
          &v50,
          &v49,
          0);
      }
    }
    return;
  }
  if ( v4 == 7 )
  {
    v49 = 0LL;
    *(_QWORD *)&v49 = *(_QWORD *)a2;
    BYTE8(v49) = *((_DWORD *)a2 + 4) == 0;
    Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::ArrangedWindowJointResizeCompletedEventArgs>,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<WindowManagementEvents *,Windows::Internal::Shell::WindowManagementEvents::ArrangedWindowJointResizeCompletedEventArgs>(
      (__int64)this + 288,
      (__int64)this,
      (RTL_SRWLOCK *)&v49);
    return;
  }
  v15 = 0LL;
  if ( !v4 )
  {
    if ( !*((_QWORD *)this + 24) )
    {
      return;
    }
    v52 = 0LL;
    v42 = *((_QWORD *)this + 20);
    if ( v42 )
    {
      v40 = *(void (__fastcall **)(__int64, _QWORD, WindowManagementEvents **))(*(_QWORD *)v42 + 48LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v52);
      v40(v42, *(_QWORD *)a2, &v52);
      v15 = v52;
    }
    v41 = *((_QWORD *)this + 24);
    v49 = *(_OWORD *)((char *)a2 + 24);
    (*(void (__fastcall **)(__int64, _QWORD, WindowManagementEvents *, _QWORD, _DWORD, __int128 *))(*(_QWORD *)v41 + 32LL))(
      v41,
      *(_QWORD *)a2,
      v15,
      *((unsigned int *)a2 + 4),
      *((_DWORD *)a2 + 5),
      &v49);
    goto LABEL_68;
  }
  v16 = v4 - 1;
  if ( !v16 )
  {
    if ( !*((_QWORD *)this + 23) && !*((_QWORD *)this + 25) )
    {
      return;
    }
    v35 = *((_QWORD *)this + 20);
    if ( !v35 )
    {
      return;
    }
    v52 = 0LL;
    v36 = *(int (__fastcall **)(__int64, _QWORD, WindowManagementEvents **))(*(_QWORD *)v35 + 48LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v52);
    if ( v36(v35, *(_QWORD *)a2, &v52) >= 0 )
    {
      v37 = *((_QWORD *)this + 23);
      v38 = (_QWORD *)((char *)a2 + 24);
      if ( v37 )
      {
        (*(void (__fastcall **)(__int64, WindowManagementEvents *, _QWORD, _QWORD, _WORD))(*(_QWORD *)v37 + 24LL))(
          v37,
          v52,
          *((_QWORD *)a2 + 2),
          *v38,
          *((_WORD *)a2 + 16));
      }
      v39 = *((_QWORD *)this + 25);
      if ( v39 )
      {
        (*(void (__fastcall **)(__int64, WindowManagementEvents *, _QWORD, _QWORD))(*(_QWORD *)v39 + 24LL))(
          v39,
          v52,
          *((_QWORD *)a2 + 2),
          *v38);
      }
    }
    goto LABEL_68;
  }
  v17 = v16 - 1;
  if ( !v17 )
  {
    if ( *((_QWORD *)this + 20) )
    {
      v18 = *((unsigned __int16 *)a2 + 8);
      v19 = (_WORD *)((char *)a2 + 18);
      v20 = v18 == 2 ? *v19 & 3 : 3;
      v50.m256i_i64[0] = *(_QWORD *)a2;
      v50.m256i_i64[1] = __PAIR64__(v20, v18);
      v50.m256i_i32[4] = *((_DWORD *)a2 + 6);
      v50.m256i_i32[5] = ((unsigned __int16)*v19 >> 4) & 0x1F;
      v52 = this;
      *(_QWORD *)&v49 = &v52;
      *((_QWORD *)&v49 + 1) = &v50;
      Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::WindowArrangementEventArgs>,Microsoft::WRL::InvokeModeOptions<-2>>::DoInvoke<_lambda_dd17c1921db611ab3d09c1997ea689ff_>(
        (__int64)this + 240,
        &v49);
      if ( v18 == 1 )
      {
        WindowManagementEventsTelemetryAggregator::UpdateSnapEvents(
          *((WindowManagementEventsTelemetryAggregator **)this + 62),
          ((unsigned __int16)*v19 >> 4) & 0x1F);
      }
    }
    return;
  }
  v27 = v17 - 1;
  if ( v27 )
  {
    v28 = v27 - 1;
    if ( v28 )
    {
      v29 = v28 - 1;
      if ( v29 )
      {
        if ( v29 == 1 )
        {
          v30 = *((_QWORD *)this + 25);
          if ( v30 )
          {
            v49 = *(_OWORD *)((char *)a2 + 24);
            (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v30 + 32LL))(v30, &v49);
          }
        }
        return;
      }
      if ( !*((_QWORD *)this + 24) || GetKeyState(1) >= 0 )
      {
        return;
      }
      v52 = 0LL;
      v31 = *((_QWORD *)this + 20);
      if ( v31 )
      {
        v32 = *(void (__fastcall **)(__int64, _QWORD, WindowManagementEvents **))(*(_QWORD *)v31 + 48LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v52);
        v32(v31, *(_QWORD *)a2, &v52);
        v15 = v52;
      }
      (*(void (__fastcall **)(_QWORD, _QWORD, WindowManagementEvents *, _QWORD, _DWORD))(**((_QWORD **)this + 24) + 40LL))(
        *((_QWORD *)this + 24),
        *(_QWORD *)a2,
        v15,
        *((unsigned int *)a2 + 4),
        *((_DWORD *)a2 + 6));
LABEL_68:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v52);
      return;
    }
    v33 = *((_QWORD *)this + 22);
    if ( v33 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v33 + 32LL))(
        v33,
        *((_QWORD *)a2 + 2),
        *((_QWORD *)a2 + 3));
    }
  }
  else
  {
    v34 = *((_QWORD *)this + 22);
    if ( v34 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 40LL))(v34);
    }
  }
}
