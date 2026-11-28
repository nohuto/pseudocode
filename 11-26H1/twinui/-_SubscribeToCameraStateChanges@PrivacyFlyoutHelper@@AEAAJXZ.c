/*
 * XREFs of ?_SubscribeToCameraStateChanges@PrivacyFlyoutHelper@@AEAAJXZ @ 0x1800B5748
 * Callers:
 *     ?RuntimeClassInitialize@PrivacyFlyoutHelper@@QEAAJP6AXPEAX0@ZPEAUIServiceProvider@@0@Z @ 0x180091D6C (-RuntimeClassInitialize@PrivacyFlyoutHelper@@QEAAJP6AXPEAX0@ZPEAUIServiceProvider@@0@Z.c)
 * Callees:
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800F1F90 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

int __fastcall PrivacyFlyoutHelper::_SubscribeToCameraStateChanges(PVOID *CallbackContext)
{
  NTSTATUS v2; // eax
  __int64 v3; // rdx
  ULONG SerializationGroup; // eax
  int TypeId; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  ULONG ChangeStamp; // [rsp+58h] [rbp+10h] BYREF

  ChangeStamp = 0;
  v2 = RtlQueryWnfStateData(
         &ChangeStamp,
         WNF_KSV_STREAMSTATE,
         PrivacyFlyoutHelper::CameraStreamStateChangeCallback,
         CallbackContext,
         0LL);
  if ( v2 < 0 )
  {
    v3 = 523LL;
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)v3,
             (unsigned int)"shell\\twinui\\tdbn\\lib\\privacyflyouthelper.cpp",
             (const char *)(unsigned int)v2,
             TypeId);
  }
  SerializationGroup = RtlAllocateWnfSerializationGroup();
  v2 = RtlSubscribeWnfStateChangeNotification(
         CallbackContext + 8,
         WNF_KSV_STREAMSTATE,
         ChangeStamp,
         PrivacyFlyoutHelper::CameraStreamStateChangeCallback,
         CallbackContext,
         0LL,
         SerializationGroup,
         0);
  if ( v2 < 0 )
  {
    v3 = 532LL;
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)v3,
             (unsigned int)"shell\\twinui\\tdbn\\lib\\privacyflyouthelper.cpp",
             (const char *)(unsigned int)v2,
             TypeId);
  }
  return 0;
}
