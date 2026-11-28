/*
 * XREFs of ?OnShellWindowManagementCallout@WindowManagementEvents@@AEAA_JQEAU_SHELL_WINDOWMANAGEMENT_CALLOUT_INFO@@@Z @ 0x18006CFB0
 * Callers:
 *     ?v_WndProc@WindowManagementEvents@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x18006C840 (-v_WndProc@WindowManagementEvents@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$InvokeAll@PEAVWindowManagementEvents@@PEAVWindowMigrationEventArgsImpl@@@?$EventSource@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@PEAVWindowMigrationEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVWindowManagementEvents@@PEAVWindowMigrationEventArgsImpl@@@Z @ 0x18036AC60 (--$InvokeAll@PEAVWindowManagementEvents@@PEAVWindowMigrationEventArgsImpl@@@-$EventSource@U-$ITy.c)
 *     ??$Make@VWindowMigrationEventArgsImpl@@_KURect@Foundation@Windows@@AEAGU234@AEAGAEAW4_SHELL_MIGRATE_WINDOW_REASON@@U234@AEAW4_SHELLSETWINDOWPOS_STATE@@AEAK@Details@WRL@Microsoft@@YA?AV?$ComPtr@VWindowMigrationEventArgsImpl@@@12@$$QEA_K$$QEAURect@Foundation@Windows@@AEAG12AEAW4_SHELL_MIGRATE_WINDOW_REASON@@1AEAW4_SHELLSETWINDOWPOS_STATE@@AEAK@Z @ 0x18036B6FC (--$Make@VWindowMigrationEventArgsImpl@@_KURect@Foundation@Windows@@AEAGU234@AEAGAEAW4_SHELL_MIGR.c)
 *     ?ArrangedWindowResizeStartedNotifyHelper@WindowManagementEvents@@AEAA_JQEAU_SHELL_WINDOWMANAGEMENT_CALLOUT_INFO@@@Z @ 0x18036C370 (-ArrangedWindowResizeStartedNotifyHelper@WindowManagementEvents@@AEAA_JQEAU_SHELL_WINDOWMANAGEME.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIWindowMigrationEventArgs@WindowManagementEvents@Shell@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18036C6D0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIWindowMigrationE.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall WindowManagementEvents::OnShellWindowManagementCallout(
        WindowManagementEvents *this,
        struct _SHELL_WINDOWMANAGEMENT_CALLOUT_INFO *const a2)
{
  __int64 v4; // rdi
  int v5; // edx
  int v6; // edx
  int v7; // edx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rbx
  __m128 v15; // xmm2
  float v16; // xmm1_4
  __int64 v17; // rcx
  __int64 v18; // r15
  void (__fastcall *v19)(__int64, _QWORD, __int64 *); // rbx
  __int64 v20; // rcx
  __int128 v22; // [rsp+50h] [rbp-30h] BYREF
  __int128 v23; // [rsp+60h] [rbp-20h] BYREF
  __int128 v24; // [rsp+70h] [rbp-10h] BYREF
  __int64 v25; // [rsp+B8h] [rbp+38h] BYREF
  __int64 v26; // [rsp+C0h] [rbp+40h] BYREF

  v4 = 0LL;
  v5 = *((_DWORD *)a2 + 2);
  if ( v5 )
  {
    v6 = v5 - 1;
    if ( v6 )
    {
      v7 = v6 - 1;
      if ( v7 )
      {
        if ( v7 == 1 )
        {
          v8 = *(_QWORD *)((char *)a2 + 44);
          *(float *)&v22 = (float)(int)v8;
          *((float *)&v22 + 1) = (float)SHIDWORD(v8);
          v9 = *(_QWORD *)((char *)a2 + 52);
          *((float *)&v22 + 2) = (float)(v9 - v8);
          *((float *)&v22 + 3) = (float)(HIDWORD(v9) - HIDWORD(v8));
          v23 = v22;
          v10 = *(_QWORD *)((char *)a2 + 60);
          *(float *)&v22 = (float)(int)v10;
          *((float *)&v22 + 1) = (float)SHIDWORD(v10);
          v11 = *(_QWORD *)((char *)a2 + 68);
          *((float *)&v22 + 2) = (float)(v11 - v10);
          *((float *)&v22 + 3) = (float)(HIDWORD(v11) - HIDWORD(v10));
          v24 = v22;
          v12 = *((_QWORD *)a2 + 3);
          *(float *)&v22 = (float)(int)v12;
          *((float *)&v22 + 1) = (float)SHIDWORD(v12);
          v13 = *((_QWORD *)a2 + 4);
          *((float *)&v22 + 2) = (float)(v13 - v12);
          *((float *)&v22 + 3) = (float)(HIDWORD(v13) - HIDWORD(v12));
          v25 = *(_QWORD *)a2;
          Microsoft::WRL::Details::Make<WindowMigrationEventArgsImpl,unsigned __int64,Windows::Foundation::Rect,unsigned short &,Windows::Foundation::Rect,unsigned short &,enum _SHELL_MIGRATE_WINDOW_REASON &,Windows::Foundation::Rect,enum _SHELLSETWINDOWPOS_STATE &,unsigned long &>(
            (unsigned int)&v26,
            (unsigned int)&v25,
            (unsigned int)&v22,
            (_DWORD)a2 + 40,
            (__int64)&v24,
            (__int64)a2 + 76,
            (__int64)a2 + 16,
            (__int64)&v23,
            (__int64)a2 + 96,
            (__int64)a2 + 20);
          v14 = v26;
          Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::WindowMigrationEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<WindowManagementEvents *,WindowMigrationEventArgsImpl *>(
            (char *)this + 336,
            this,
            v26);
          v15 = (__m128)_mm_loadu_si128((const __m128i *)(v14 + 84));
          *((_DWORD *)a2 + 20) = (int)v15.m128_f32[0];
          v16 = _mm_shuffle_ps(v15, v15, 85).m128_f32[0];
          *((_DWORD *)a2 + 21) = (int)v16;
          *((_DWORD *)a2 + 22) = (int)(float)(_mm_shuffle_ps(v15, v15, 170).m128_f32[0] + v15.m128_f32[0]);
          *((_DWORD *)a2 + 23) = (int)(float)(_mm_shuffle_ps(v15, v15, 255).m128_f32[0] + v16);
          *((_DWORD *)a2 + 5) = *(_DWORD *)(v14 + 104);
          *((_DWORD *)a2 + 24) = *(_DWORD *)(v14 + 100);
          v4 = 1LL;
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::WindowManagementEvents::IWindowMigrationEventArgs>::Release(v14);
        }
      }
      else
      {
        return WindowManagementEvents::ArrangedWindowResizeStartedNotifyHelper(this, a2);
      }
    }
    else
    {
      v17 = *((_QWORD *)this + 24);
      if ( v17 )
        return (*(int (__fastcall **)(__int64, _QWORD, _QWORD, char *, char *, _DWORD))(*(_QWORD *)v17 + 24LL))(
                 v17,
                 *(_QWORD *)a2,
                 *((unsigned int *)a2 + 4),
                 (char *)a2 + 20,
                 (char *)a2 + 24,
                 0) >= 0;
    }
  }
  else if ( *((_QWORD *)this + 22) )
  {
    v18 = *((_QWORD *)this + 20);
    if ( v18 )
    {
      v25 = 0LL;
      v19 = *(void (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v18 + 48LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
      v19(v18, *(_QWORD *)a2, &v25);
      if ( (*(int (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, _DWORD, char *, char *, char *, char *))(**((_QWORD **)this + 22) + 24LL))(
             *((_QWORD *)this + 22),
             v25,
             *((_QWORD *)a2 + 2),
             *((unsigned int *)a2 + 6),
             *((_DWORD *)a2 + 7),
             (char *)a2 + 52,
             (char *)a2 + 32,
             (char *)a2 + 36,
             (char *)a2 + 56) >= 0 )
      {
        v4 = 1LL;
        *((_DWORD *)a2 + 22) = 1;
      }
      v20 = v25;
      if ( v25 )
      {
        v25 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
      }
    }
  }
  return v4;
}
