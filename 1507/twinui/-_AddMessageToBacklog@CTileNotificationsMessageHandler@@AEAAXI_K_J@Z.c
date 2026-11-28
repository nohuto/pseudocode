/*
 * XREFs of ?_AddMessageToBacklog@CTileNotificationsMessageHandler@@AEAAXI_K_J@Z @ 0x18033EE90
 * Callers:
 *     ?_DispatchOrQueueMessage@CTileNotificationsMessageHandler@@AEAAXI_K_J@Z @ 0x18033F0D4 (-_DispatchOrQueueMessage@CTileNotificationsMessageHandler@@AEAAXI_K_J@Z.c)
 *     ?_ProcessMessage@CTileNotificationsMessageHandler@@AEAAXI_K_J@Z @ 0x18033F890 (-_ProcessMessage@CTileNotificationsMessageHandler@@AEAAXI_K_J@Z.c)
 * Callees:
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?_CleanupSingleMessage@CTileNotificationsMessageHandler@@AEAAXAEBUtagMSG@@@Z @ 0x18033F048 (-_CleanupSingleMessage@CTileNotificationsMessageHandler@@AEAAXAEBUtagMSG@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UPositionChangedInfo@ItemAnimationCoordinatorBase@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPositionChangedInfo@ItemAnimationCoordinatorBase@@@@V?$CSimpleArrayStandardCompareHelper@UPositionChangedInfo@ItemAnimationCoordinatorBase@@@@V?$CSimpleArrayStandardMergeHelper@UPositionChangedInfo@ItemAnimationCoordinatorBase@@@@@@QEAAJ_K0@Z @ 0x18033F1D0 (-_EnsureCapacity@-$CTSimpleArray@UPositionChangedInfo@ItemAnimationCoordinatorBase@@$0PPPPPPPO@V.c)
 */

void __fastcall CTileNotificationsMessageHandler::_AddMessageToBacklog(
        CTileNotificationsMessageHandler *this,
        UINT a2,
        WPARAM a3,
        LPARAM a4)
{
  __int64 v8; // rdx
  CTileNotificationsMessageHandler *v9; // rcx
  _OWORD *v10; // rdx
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  struct tagMSG v13; // [rsp+20h] [rbp-38h] BYREF

  memset_0(&v13, 0, sizeof(v13));
  v8 = *((_QWORD *)this + 4);
  v13.message = a2;
  v13.wParam = a3;
  v13.lParam = a4;
  if ( v8 == *((_QWORD *)this + 6)
    && (int)CTSimpleArray<ItemAnimationCoordinatorBase::PositionChangedInfo,4294967294,CTPolicyCoTaskMem<ItemAnimationCoordinatorBase::PositionChangedInfo>,CSimpleArrayStandardCompareHelper<ItemAnimationCoordinatorBase::PositionChangedInfo>,CSimpleArrayStandardMergeHelper<ItemAnimationCoordinatorBase::PositionChangedInfo>>::_EnsureCapacity(
              (char *)this + 24,
              v8 + 1) < 0 )
  {
    CTileNotificationsMessageHandler::_CleanupSingleMessage(v9, &v13);
  }
  else
  {
    ++*((_QWORD *)this + 4);
    v10 = (_OWORD *)(48LL * *((_QWORD *)this + 4) + *((_QWORD *)this + 3) - 48LL);
    if ( v10 )
    {
      v11 = *(_OWORD *)&v13.wParam;
      *v10 = *(_OWORD *)&v13.hwnd;
      v12 = *(_OWORD *)&v13.time;
      v10[1] = v11;
      v10[2] = v12;
    }
  }
}
