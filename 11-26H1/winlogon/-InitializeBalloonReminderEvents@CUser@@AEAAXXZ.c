/*
 * XREFs of ?InitializeBalloonReminderEvents@CUser@@AEAAXXZ @ 0x140008AE0
 * Callers:
 *     ?StartDeferredPostAuthenticationWork@CUser@@QEAAXXZ @ 0x1400085E8 (-StartDeferredPostAuthenticationWork@CUser@@QEAAXXZ.c)
 * Callees:
 *     ?InitializeEventsAndTimers@CUser@@AEAAXPEAPEAX0PEAPEAU_TP_WAIT@@1PEBGP6AXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU2@J@Z@Z @ 0x140008FC0 (-InitializeEventsAndTimers@CUser@@AEAAXPEAPEAX0PEAPEAU_TP_WAIT@@1PEBGP6AXPEAU_TP_CALLBACK_INSTAN.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 */

void __fastcall CUser::InitializeBalloonReminderEvents(CUser *this)
{
  PTP_WAIT *v2; // rdi
  PTP_WAIT *v3; // r15
  PTP_WAIT *v4; // r13
  PTP_WAIT *v5; // rbp
  void *v6; // rcx
  void *v7; // rcx
  void *v8; // rcx
  void *v9; // rcx
  void *v10; // rcx
  void *v11; // rcx
  void *v12; // rcx
  void *v13; // rcx

  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 137LL, &WPP_b6df8d0552013343f960c47a91758575_Traceguids);
  }
  CUser::InitializeEventsAndTimers(
    this,
    (void **)this + 39,
    (void **)this + 41,
    (struct _TP_WAIT **)this + 40,
    (struct _TP_WAIT **)this + 42,
    L"WlballoonKerberosNotificationEventName",
    (void (*)(struct _TP_CALLBACK_INSTANCE *, void *, struct _TP_WAIT *, int))CredsStaleReminderEventCallback);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 138LL, &WPP_b6df8d0552013343f960c47a91758575_Traceguids);
  }
  v2 = (PTP_WAIT *)((char *)this + 368);
  CUser::InitializeEventsAndTimers(
    this,
    (void **)this + 43,
    (void **)this + 45,
    (struct _TP_WAIT **)this + 44,
    (struct _TP_WAIT **)this + 46,
    L"WlballoonKerberosCloudPasswordExpired",
    (void (*)(struct _TP_CALLBACK_INSTANCE *, void *, struct _TP_WAIT *, int))CloudPasswordExpiredReminderEventCallback);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 139LL, &WPP_b6df8d0552013343f960c47a91758575_Traceguids);
  }
  v3 = (PTP_WAIT *)((char *)this + 400);
  CUser::InitializeEventsAndTimers(
    this,
    (void **)this + 47,
    (void **)this + 49,
    (struct _TP_WAIT **)this + 48,
    (struct _TP_WAIT **)this + 50,
    L"WlballoonNTLMNotificationEventName",
    (void (*)(struct _TP_CALLBACK_INSTANCE *, void *, struct _TP_WAIT *, int))NTLMIsDisabledReminderEventCallback);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 140LL, &WPP_b6df8d0552013343f960c47a91758575_Traceguids);
  }
  v4 = (PTP_WAIT *)((char *)this + 432);
  CUser::InitializeEventsAndTimers(
    this,
    (void **)this + 51,
    (void **)this + 53,
    (struct _TP_WAIT **)this + 52,
    (struct _TP_WAIT **)this + 54,
    L"WlballoonSmartCardUnlockNotificationEventName",
    (void (*)(struct _TP_CALLBACK_INSTANCE *, void *, struct _TP_WAIT *, int))SmartCardUnlockRequiredEventCallback);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 141LL, &WPP_b6df8d0552013343f960c47a91758575_Traceguids);
  }
  v5 = (PTP_WAIT *)((char *)this + 464);
  CUser::InitializeEventsAndTimers(
    this,
    (void **)this + 55,
    (void **)this + 57,
    (struct _TP_WAIT **)this + 56,
    (struct _TP_WAIT **)this + 58,
    L"WlballoonAlternateCredsNotificationEventName",
    (void (*)(struct _TP_CALLBACK_INSTANCE *, void *, struct _TP_WAIT *, int))AlternateCredentialsRequiredEventCallback);
  if ( *((_QWORD *)this + 52) )
  {
    v7 = (void *)*((_QWORD *)this + 51);
    if ( v7 )
    {
      ResetEvent(v7);
      TpSetWait(*((PTP_WAIT *)this + 52), *((HANDLE *)this + 51), 0LL);
    }
  }
  if ( *v4 )
  {
    v13 = (void *)*((_QWORD *)this + 53);
    if ( v13 )
    {
      ResetEvent(v13);
      TpSetWait(*v4, *((HANDLE *)this + 53), 0LL);
    }
  }
  if ( *((_QWORD *)this + 56) )
  {
    v9 = (void *)*((_QWORD *)this + 55);
    if ( v9 )
    {
      ResetEvent(v9);
      TpSetWait(*((PTP_WAIT *)this + 56), *((HANDLE *)this + 55), 0LL);
    }
  }
  if ( *v5 )
  {
    v11 = (void *)*((_QWORD *)this + 57);
    if ( v11 )
    {
      ResetEvent(v11);
      TpSetWait(*v5, *((HANDLE *)this + 57), 0LL);
    }
  }
  if ( *((_QWORD *)this + 44) )
  {
    v12 = (void *)*((_QWORD *)this + 43);
    if ( v12 )
    {
      ResetEvent(v12);
      TpSetWait(*((PTP_WAIT *)this + 44), *((HANDLE *)this + 43), 0LL);
    }
  }
  if ( *v2 )
  {
    v10 = (void *)*((_QWORD *)this + 45);
    if ( v10 )
    {
      ResetEvent(v10);
      TpSetWait(*v2, *((HANDLE *)this + 45), 0LL);
    }
  }
  if ( *((_QWORD *)this + 48) )
  {
    v6 = (void *)*((_QWORD *)this + 47);
    if ( v6 )
    {
      ResetEvent(v6);
      TpSetWait(*((PTP_WAIT *)this + 48), *((HANDLE *)this + 47), 0LL);
    }
  }
  if ( *v3 )
  {
    v8 = (void *)*((_QWORD *)this + 49);
    if ( v8 )
    {
      ResetEvent(v8);
      TpSetWait(*v3, *((HANDLE *)this + 49), 0LL);
    }
  }
}
