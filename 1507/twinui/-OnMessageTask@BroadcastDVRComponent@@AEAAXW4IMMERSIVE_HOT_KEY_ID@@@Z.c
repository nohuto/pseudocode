/*
 * XREFs of ?OnMessageTask@BroadcastDVRComponent@@AEAAXW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x1801FEEBC
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_210a057b8aab615cb214eb9f9f806f5a_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1801FF110 (-Run@-$CTaskWrapper@V_lambda_210a057b8aab615cb214eb9f9f806f5a_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?Run@?$CTaskWrapper@V_lambda_2f485e9c95c944fbb59566d051a1fd52_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1801FF130 (-Run@-$CTaskWrapper@V_lambda_2f485e9c95c944fbb59566d051a1fd52_@@@ComTaskPool@Internal@Windows@@U.c)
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
__int64 __fastcall BroadcastDVRComponent::OnMessageTask(__int64 a1, int a2)
{
  __int64 v4; // rbx
  __int64 v5; // rbx
  LONG WindowLongW; // eax
  char v7; // cl
  int v8; // r8d
  int v9; // edi
  bool v10; // zf
  int v11; // edi
  int v12; // edi
  int v13; // edi
  __int64 v14; // rdx
  std::_Ref_count_base *v15; // rbx
  void (__fastcall *v16)(__int64); // rdi
  __int64 v18; // [rsp+38h] [rbp-20h] BYREF
  std::_Ref_count_base *v19; // [rsp+40h] [rbp-18h]
  bool v20; // [rsp+60h] [rbp+8h] BYREF
  __int64 v21; // [rsp+70h] [rbp+18h] BYREF

  v21 = *(_QWORD *)(a1 + 264);
  v4 = v21;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v21);
  std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(&v18, (__int64 *)(a1 + 272));
  if ( !v4 )
    goto LABEL_24;
  v5 = v18;
  if ( (*(_BYTE *)(v18 + 16) & 2) != 0 )
    goto LABEL_24;
  WindowLongW = GetWindowLongW(*(HWND *)(v18 + 8), -16);
  if ( !WindowLongW || (WindowLongW & 0x20000000) != 0 || !*(_QWORD *)v5 )
    goto LABEL_24;
  v7 = *(_BYTE *)(v5 + 16) & 1;
  v8 = *(_DWORD *)(v5 + 16);
  v20 = (v8 & 8) != 0;
  if ( a2 > 59 )
  {
    v11 = a2 - 60;
    v10 = v11 == 0;
  }
  else
  {
    if ( a2 == 59 || (v9 = a2 - 51) == 0 )
    {
      v14 = 5 - (unsigned int)((v8 & 1) != 0);
      *(_DWORD *)(v5 + 16) = v8 ^ ((unsigned __int8)v8 ^ (unsigned __int8)(16 * ((v8 & 1) == 0))) & 0x10;
LABEL_22:
      BroadcastDVRComponent::SendShellNotificationToDVR(a1, v14, *(_QWORD *)v5, 0LL, &v20);
      if ( v20 )
        *(_DWORD *)(v5 + 16) |= 8u;
      goto LABEL_24;
    }
    v11 = v9 - 1;
    v10 = v11 == 0;
  }
  if ( v10 )
  {
    v14 = 6LL;
  }
  else
  {
    v12 = v11 - 1;
    if ( v12 )
    {
      v13 = v12 - 1;
      if ( v13 )
      {
        if ( v13 != 1 )
          goto LABEL_24;
        v14 = 9LL;
      }
      else
      {
        v14 = 8LL;
      }
    }
    else
    {
      v14 = 7LL;
    }
  }
  if ( v7 )
    goto LABEL_22;
LABEL_24:
  if ( v19 && _InterlockedExchangeAdd((volatile signed __int32 *)v19 + 2, 0xFFFFFFFF) == 1 )
  {
    v15 = v19;
    v16 = **(void (__fastcall ***)(__int64))v19;
    if ( v16 == std::_Ref_count<BroadcastDVRActiveAppInfo>::_Destroy )
      std::_Ref_count<BroadcastDVRActiveAppInfo>::_Destroy((__int64)v19);
    else
      v16((__int64)v19);
    std::_Ref_count_base::_Decwref(v15);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
}
