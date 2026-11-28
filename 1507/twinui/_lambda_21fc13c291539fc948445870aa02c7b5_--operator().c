/*
 * XREFs of _lambda_21fc13c291539fc948445870aa02c7b5_::operator() @ 0x18000F5A0
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_21fc13c291539fc948445870aa02c7b5_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18000F590 (-Run@-$CTaskWrapper@V_lambda_21fc13c291539fc948445870aa02c7b5_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x18005CE28 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x18006415C (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Destroy@?$_Ref_count@UBroadcastDVRActiveAppInfo@@@std@@EEAAXXZ @ 0x1800642F0 (-_Destroy@-$_Ref_count@UBroadcastDVRActiveAppInfo@@@std@@EEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ResetGameControllerSystemInfo@BroadcastDVRComponent@@AEAAJ_N@Z @ 0x1800BBAC8 (-ResetGameControllerSystemInfo@BroadcastDVRComponent@@AEAAJ_N@Z.c)
 *     ?ResumeGameControllerHook@BroadcastDVRComponent@@AEAAJXZ @ 0x1800BBC3C (-ResumeGameControllerHook@BroadcastDVRComponent@@AEAAJXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUHWND__@@_NPEA_N@Z @ 0x1801FF28C (-SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_21fc13c291539fc948445870aa02c7b5_::operator()(__int64 a1)
{
  __int64 *v2; // rbx
  std::_Ref_count_base *v4; // rbx
  void (__fastcall *v5)(std::_Ref_count_base *); // rdi
  __int64 v6; // rbp
  BroadcastDVRComponent *v7; // rcx
  unsigned int v8; // esi
  int v9; // eax
  int v10; // [rsp+20h] [rbp-48h]
  __int64 *v11; // [rsp+38h] [rbp-30h] BYREF
  std::_Ref_count_base *v12; // [rsp+40h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  bool v14; // [rsp+70h] [rbp+8h] BYREF
  __int64 v15; // [rsp+78h] [rbp+10h] BYREF

  v15 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 240LL);
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v15);
  std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(&v11, *(_QWORD *)(a1 + 8) + 248LL);
  v2 = v11;
  if ( v11 )
  {
    v6 = *v11;
    v14 = (v11[2] & 8) != 0;
    if ( v6 )
    {
      v7 = *(BroadcastDVRComponent **)(a1 + 8);
      if ( *(_DWORD *)a1 )
      {
        v8 = 10;
        v9 = BroadcastDVRComponent::ResetGameControllerSystemInfo(v7, 0);
        if ( v9 < 0 )
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x7C3,
            (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
            (const char *)(unsigned int)v9,
            v10);
      }
      else
      {
        v8 = 11;
        if ( !*((_DWORD *)v7 + 88) )
          BroadcastDVRComponent::ResumeGameControllerHook(v7);
      }
      BroadcastDVRComponent::SendShellNotificationToDVR(*(_QWORD *)(a1 + 8), v8, v6, 0LL, &v14);
      if ( v14 )
        *((_DWORD *)v2 + 4) |= 8u;
    }
  }
  if ( v12 && _InterlockedExchangeAdd((volatile signed __int32 *)v12 + 2, 0xFFFFFFFF) == 1 )
  {
    v4 = v12;
    v5 = **(void (__fastcall ***)(std::_Ref_count_base *))v12;
    if ( (char *)v5 == (char *)std::_Ref_count<BroadcastDVRActiveAppInfo>::_Destroy )
      std::_Ref_count<BroadcastDVRActiveAppInfo>::_Destroy(v12);
    else
      v5(v12);
    std::_Ref_count_base::_Decwref(v4);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
}
