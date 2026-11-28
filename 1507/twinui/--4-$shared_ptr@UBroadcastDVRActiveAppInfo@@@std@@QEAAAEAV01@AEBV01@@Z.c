/*
 * XREFs of ??4?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18000D7EC
 * Callers:
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x18003B180 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VI.c)
 *     ?ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@@Z @ 0x18003C764 (-ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED.c)
 * Callees:
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x18006415C (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Destroy@?$_Ref_count@UBroadcastDVRActiveAppInfo@@@std@@EEAAXXZ @ 0x1800642F0 (-_Destroy@-$_Ref_count@UBroadcastDVRActiveAppInfo@@@std@@EEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

_QWORD *__fastcall std::shared_ptr<BroadcastDVRActiveAppInfo>::operator=(_QWORD *a1, __int64 *a2)
{
  __int64 v2; // rax
  __int64 v4; // rcx
  volatile signed __int32 *v5; // rdx
  void (__fastcall *v7)(volatile signed __int32 *); // rsi
  std::_Ref_count_base *v8; // [rsp+28h] [rbp-10h]

  v2 = a2[1];
  v4 = *a2;
  if ( v2 )
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 8));
  v5 = (volatile signed __int32 *)a1[1];
  a1[1] = v2;
  v8 = (std::_Ref_count_base *)v5;
  *a1 = v4;
  if ( v5 && _InterlockedExchangeAdd(v5 + 2, 0xFFFFFFFF) == 1 )
  {
    v7 = **(void (__fastcall ***)(volatile signed __int32 *))v5;
    if ( (char *)v7 == (char *)std::_Ref_count<BroadcastDVRActiveAppInfo>::_Destroy )
      std::_Ref_count<BroadcastDVRActiveAppInfo>::_Destroy(v5);
    else
      v7(v5);
    std::_Ref_count_base::_Decwref(v8);
  }
  return a1;
}
