/*
 * XREFs of ?RequestHotkeys@CImmersiveWindowMessageService@@EEAAJIPEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@PEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x18036D9A0
 * Callers:
 *     <none>
 * Callees:
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x180027278 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UHotkeyRegistration@CImmersiveWindowMessageService@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UHotkeyRegistration@CImmersiveWindowMessageService@@@@V?$CSimpleArrayStandardCompareHelper@UHotkeyRegistration@CImmersiveWindowMessageService@@@@V?$CSimpleArrayStandardMergeHelper@UHotkeyRegistration@CImmersiveWindowMessageService@@@@@@QEAAJ_K0@Z @ 0x18008154C (-_EnsureCapacity@-$CTSimpleArray@UHotkeyRegistration@CImmersiveWindowMessageService@@$0PPPPPPPO@.c)
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x18009BB10 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     ?CreateInstance@HotKeyRegistrationFilterFactory@@QEAA?AV?$unique_ptr@VIHotKeyRegistrationFilter@@U?$default_delete@VIHotKeyRegistrationFilter@@@std@@@std@@XZ @ 0x18009DA70 (-CreateInstance@HotKeyRegistrationFilterFactory@@QEAA-AV-$unique_ptr@VIHotKeyRegistrationFilter@.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x180114D64 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??1?$unique_ptr@V_Facet_base@std@@U?$default_delete@V_Facet_base@std@@@2@@std@@QEAA@XZ @ 0x1801E5AA0 (--1-$unique_ptr@V_Facet_base@std@@U-$default_delete@V_Facet_base@std@@@2@@std@@QEAA@XZ.c)
 *     ??$_Reallocate@$0A@@?$vector@PEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@V?$allocator@PEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@@std@@@std@@AEAAXAEA_K@Z @ 0x18036D504 (--$_Reallocate@$0A@@-$vector@PEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@V-$alloca.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CImmersiveWindowMessageService::RequestHotkeys(
        CImmersiveWindowMessageService *this,
        unsigned int a2,
        const struct IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION *a3,
        struct IImmersiveWindowMessageNotification *a4,
        unsigned int *a5)
{
  unsigned __int64 v7; // rdi
  unsigned int *v9; // r12
  int v10; // r14d
  __int64 i; // rbx
  const char *v12; // r9
  void *v13; // r8
  __int64 v14; // rdx
  _QWORD *v15; // rdx
  unsigned __int64 v17; // [rsp+30h] [rbp-48h] BYREF
  signed __int64 v18; // [rsp+38h] [rbp-40h] BYREF
  int v19; // [rsp+40h] [rbp-38h]
  __int128 v20; // [rsp+48h] [rbp-30h] BYREF
  __int64 v21; // [rsp+58h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  __int64 (__fastcall ***v23)(_QWORD, __int64); // [rsp+80h] [rbp+8h] BYREF

  v7 = a2;
  v18 = ((unsigned __int64)this + 56) & -(__int64)(this != (CImmersiveWindowMessageService *)104);
  v19 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(v18);
  v9 = a5;
  v10 = (*(__int64 (__fastcall **)(CImmersiveWindowMessageService *, __int64, struct IImmersiveWindowMessageNotification *, unsigned int *))(*(_QWORD *)this + 24LL))(
          this,
          786LL,
          a4,
          a5);
  if ( v10 >= 0 )
  {
    try
    {
      v20 = 0LL;
      v21 = 0LL;
      v17 = v7;
      if ( (_DWORD)v7 )
        std::vector<IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION const *>::_Reallocate<0>(
          (const void **)&v20,
          &v17);
      HotKeyRegistrationFilterFactory::CreateInstance((char *)this + 249, (struct CSearchSuggestionsProvider *)&v23);
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, __int64), _QWORD, const struct IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION *, __int128 *))(*v23)[2])(
        v23,
        (unsigned int)v7,
        a3,
        &v20);
      for ( i = v20; i != *((_QWORD *)&v20 + 1); i += 8LL )
      {
        RegisterHotKey(
          *((HWND *)this + 18),
          *(_DWORD *)(*(_QWORD *)i + 4LL),
          *(_DWORD *)(*(_QWORD *)i + 8LL),
          *(_DWORD *)(*(_QWORD *)i + 12LL));
        LODWORD(v17) = *v9;
        HIDWORD(v17) = *(_DWORD *)(*(_QWORD *)i + 4LL);
        v14 = *((_QWORD *)this + 20);
        if ( v14 != *((_QWORD *)this + 22)
          || (int)CTSimpleArray<CImmersiveWindowMessageService::HotkeyRegistration,4294967294,CTPolicyCoTaskMem<CImmersiveWindowMessageService::HotkeyRegistration>,CSimpleArrayStandardCompareHelper<CImmersiveWindowMessageService::HotkeyRegistration>,CSimpleArrayStandardMergeHelper<CImmersiveWindowMessageService::HotkeyRegistration>>::_EnsureCapacity(
                    (__int64)this + 152,
                    v14 + 1,
                    v13) >= 0 )
        {
          v15 = (_QWORD *)(*((_QWORD *)this + 19) + 8 * (*((_QWORD *)this + 20))++);
          if ( v15 )
            *v15 = v17;
        }
      }
      std::unique_ptr<std::_Facet_base>::~unique_ptr<std::_Facet_base>(&v23);
      if ( (_QWORD)v20 )
        std::_Deallocate<16>((void *)v20, (struct std::nothrow_t *)((v21 - v20) & 0xFFFFFFFFFFFFFFF8uLL));
    }
    catch ( ... )
    {
      LODWORD(v23) = wil::details::in1diag3::Return_CaughtException(
                       retaddr,
                       (void *)0x172,
                       (int)"shell\\twinui\\windowmessageservice\\lib\\windowmessageservice.cpp",
                       v12);
      v10 = (int)v23;
    }
  }
  CThreadUseDetector::~CThreadUseDetector((LPCRITICAL_SECTION *)&v18);
  return (unsigned int)v10;
}
