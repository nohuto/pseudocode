/*
 * XREFs of ?SendNotificationIfGameAppInFocusTask@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@@Z @ 0x1801FF174
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_885631d885e59f1b5ad849bc2ff84272_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1801FF150 (-Run@-$CTaskWrapper@V_lambda_885631d885e59f1b5ad849bc2ff84272_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x18005CE28 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x18006415C (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Destroy@?$_Ref_count@UBroadcastDVRActiveAppInfo@@@std@@EEAAXXZ @ 0x1800642F0 (-_Destroy@-$_Ref_count@UBroadcastDVRActiveAppInfo@@@std@@EEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUHWND__@@_NPEA_N@Z @ 0x1801FF28C (-SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall BroadcastDVRComponent::SendNotificationIfGameAppInFocusTask(__int64 a1, int a2)
{
  __int64 v3; // r9
  __int64 *v4; // rbx
  int v5; // ecx
  __int64 v6; // r8
  std::_Ref_count_base *v7; // rbx
  void (__fastcall *v8)(__int64); // rdi
  __int64 *v10; // [rsp+38h] [rbp-20h] BYREF
  std::_Ref_count_base *v11; // [rsp+40h] [rbp-18h]
  __int64 v12; // [rsp+60h] [rbp+8h] BYREF
  int v13; // [rsp+68h] [rbp+10h] BYREF

  v13 = a2;
  v12 = *(_QWORD *)(a1 + 264);
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v12);
  std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(&v10, (__int64 *)(a1 + 272));
  v4 = v10;
  if ( v10 )
  {
    v5 = *((_DWORD *)v10 + 4);
    if ( (v5 & 1) != 0 )
    {
      v6 = *v10;
      if ( *v10 )
      {
        LOBYTE(v13) = (v10[2] & 8) != 0;
        LOBYTE(v3) = (v5 & 9) == 1;
        BroadcastDVRComponent::SendShellNotificationToDVR(a1, 2LL, v6, v3, &v13);
        if ( (_BYTE)v13 )
          *((_DWORD *)v4 + 4) |= 8u;
      }
    }
  }
  if ( v11 && _InterlockedExchangeAdd((volatile signed __int32 *)v11 + 2, 0xFFFFFFFF) == 1 )
  {
    v7 = v11;
    v8 = **(void (__fastcall ***)(__int64))v11;
    if ( v8 == std::_Ref_count<BroadcastDVRActiveAppInfo>::_Destroy )
      std::_Ref_count<BroadcastDVRActiveAppInfo>::_Destroy((__int64)v11);
    else
      v8((__int64)v11);
    std::_Ref_count_base::_Decwref(v7);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  return 0LL;
}
