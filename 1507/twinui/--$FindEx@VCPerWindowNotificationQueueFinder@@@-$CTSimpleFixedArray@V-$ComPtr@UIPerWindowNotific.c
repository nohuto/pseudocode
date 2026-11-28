/*
 * XREFs of ??$FindEx@VCPerWindowNotificationQueueFinder@@@?$CTSimpleFixedArray@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@@@@@QEBAJAEBVCPerWindowNotificationQueueFinder@@AEBV?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1800A610C
 * Callers:
 *     ?_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x1800A5410 (-_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z.c)
 *     ?_QueueNotification@CInputHostLayout@@AEAAJPEBUIHM_NOTIFICATION_DATA@@@Z @ 0x1800A5728 (-_QueueNotification@CInputHostLayout@@AEAAJPEBUIHM_NOTIFICATION_DATA@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTSimpleFixedArray<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>>>::FindEx<CPerWindowNotificationQueueFinder>(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3,
        _QWORD *a4)
{
  __int64 v4; // rsi

  v4 = 0LL;
  *a4 = 0LL;
  if ( !a1[1] )
    return 2147647531LL;
  while ( *a2 != (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*a1 + 8 * v4) + 24LL))(*(_QWORD *)(*a1 + 8 * v4)) )
  {
    if ( (unsigned __int64)++v4 >= a1[1] )
      return 2147647531LL;
  }
  *a4 = v4;
  return 0LL;
}
