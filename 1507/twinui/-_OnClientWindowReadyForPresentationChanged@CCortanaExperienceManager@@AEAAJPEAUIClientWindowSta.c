/*
 * XREFs of ?_OnClientWindowReadyForPresentationChanged@CCortanaExperienceManager@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@34567@@Z @ 0x180018EF0
 * Callers:
 *     _Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState_____ptr64_Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____ptr64__CCortanaExperienceManager_Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState_____ptr64_Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____ptr64__::_2_::ComObject::Invoke @ 0x180018E90 (_Microsoft--WRL--Callback_Windows--Foundation--ITypedEventHandler_Windows--Internal_ea_180018E90.c)
 * Callees:
 *     ?PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAX_J@Z @ 0x18004F094 (-PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAX_J@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Instance@CortanaProactiveLogging@@KAPEAV1@XZ @ 0x1800BA1E8 (-Instance@CortanaProactiveLogging@@KAPEAV1@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     atexit @ 0x18013ACD0 (atexit.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?RegisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAJW4LIGHT_DISMISS_FLAGS@@PEAUILightDismissNotification@@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x1802518B8 (-RegisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAJW4LIGHT_DISMISS_FLAGS@@PEAUILightDi.c)
 */

__int64 __fastcall CCortanaExperienceManager::_OnClientWindowReadyForPresentationChanged(
        CCortanaExperienceManager *this,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *a2,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *a3,
        __int64 a4)
{
  int v5; // eax
  __int64 v6; // r10
  REGHANDLE v7; // rcx
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  ULONG UserDataCount; // [rsp+20h] [rbp-60h]
  BOOL fPending; // [rsp+30h] [rbp-50h] BYREF
  LPVOID Context; // [rsp+38h] [rbp-48h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-40h] BYREF
  unsigned __int16 *UserData; // [rsp+50h] [rbp-30h] BYREF
  int v17; // [rsp+58h] [rbp-28h]
  int v18; // [rsp+5Ch] [rbp-24h]
  void *v19; // [rsp+60h] [rbp-20h]
  int v20; // [rsp+68h] [rbp-18h]
  int v21; // [rsp+6Ch] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  if ( !*((_BYTE *)this + 632) )
    goto LABEL_5;
  v5 = dword_18072F880;
  *((_BYTE *)this + 632) = 0;
  if ( !v5 )
  {
    if ( !IsOS(0x1Du) )
    {
      dword_18072F880 = 1;
      goto LABEL_4;
    }
    v5 = 2;
    dword_18072F880 = 2;
  }
  if ( v5 != 1 )
    goto LABEL_17;
LABEL_4:
  if ( *((_BYTE *)this + 690) )
  {
LABEL_17:
    if ( *((_BYTE *)this + 690) )
    {
      v9 = ExperienceManagerUtils::PostToUIThread(0LL, 0LL, 0LL, a4);
      v10 = v9;
      if ( v9 >= 0 )
        goto LABEL_5;
      v11 = 1889LL;
    }
    else
    {
      v9 = SingleViewLightDismissHelper::RegisterWithLightDismiss(
             (char *)this + 552,
             2LL,
             (char *)this + 16,
             *((_QWORD *)this + 52));
      v10 = v9;
      if ( v9 >= 0 )
        goto LABEL_5;
      v11 = 1893LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v11,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)v9,
      UserDataCount);
    return v10;
  }
LABEL_5:
  if ( (`CortanaProactiveTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `CortanaProactiveTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit(`CortanaProactiveTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`CortanaProactiveTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    qword_18072FA90 = (__int64)&BackTelemetry::`vftable';
    Context = &qword_18072FA90;
    qword_18072FA98 = *((_QWORD *)CortanaProactiveLogging::Instance() + 1);
    byte_18072FAA0 = 0;
    dword_18072FAA4 = 1;
    (*(void (__fastcall **)(__int64 *))(qword_18072FA90 + 8))(&qword_18072FA90);
    InitOnceComplete(&`CortanaProactiveTelemetry::Instance'::`2'::wrapper, 0, &qword_18072FA90);
  }
  v6 = *((_QWORD *)Context + 1);
  if ( *(_DWORD *)v6 > 5u
    && (*(_QWORD *)(v6 + 16) & 0x200000000000LL) != 0
    && (*(_QWORD *)(v6 + 24) & 0x200000000000LL) == *(_QWORD *)(v6 + 24) )
  {
    EventDescriptor.Keyword = 0x200000000000LL;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = *(unsigned __int16 **)(v6 + 8);
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_18061C8C2 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    v7 = *(_QWORD *)(v6 + 32);
    v17 = *UserData;
    v19 = &unk_18061C8CD;
    v18 = 2;
    v20 = 70;
    v21 = 1;
    EventWriteTransfer(v7, &EventDescriptor, 0LL, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  return 0LL;
}
