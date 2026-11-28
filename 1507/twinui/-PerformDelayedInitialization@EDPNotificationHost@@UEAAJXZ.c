/*
 * XREFs of ?PerformDelayedInitialization@EDPNotificationHost@@UEAAJXZ @ 0x1800F5E00
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall EDPNotificationHost::PerformDelayedInitialization(PVOID *this)
{
  PVOID *CallbackContext; // rsi
  NTSTATUS v3; // eax
  signed int v4; // eax
  signed int v5; // ebx
  NTSTATUS v6; // eax
  signed int v7; // eax
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  CallbackContext = this - 4;
  v3 = RtlSubscribeWnfStateChangeNotification(
         this + 9,
         WNF_EDP_DIALOG_CANCEL,
         0,
         EDPNotificationHost::_EDPWNFDialogCancelCallback,
         this - 4,
         0LL,
         0,
         0);
  v4 = RtlNtStatusToDosError(v3);
  v5 = v4;
  if ( v4 > 0 )
    v5 = (unsigned __int16)v4 | 0x80070000;
  if ( v5 < 0 )
  {
    v9 = 435LL;
  }
  else
  {
    v6 = RtlSubscribeWnfStateChangeNotification(
           this + 12,
           WNF_EDP_TAGGED_APP_LAUNCHED,
           0,
           EDPNotificationHost::_EDPWNFToastCallback,
           CallbackContext,
           0LL,
           0,
           0);
    v7 = RtlNtStatusToDosError(v6);
    v5 = v7;
    if ( v7 > 0 )
      v5 = (unsigned __int16)v7 | 0x80070000;
    if ( v5 >= 0 )
      return 0LL;
    v9 = 446LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v9,
    (__int64)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
    (const char *)(unsigned int)v5);
  return (unsigned int)v5;
}
