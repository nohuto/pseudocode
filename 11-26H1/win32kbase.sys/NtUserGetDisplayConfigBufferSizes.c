/*
 * XREFs of NtUserGetDisplayConfigBufferSizes
 * Callers:
 *     <none>
 * Callees:
 *     ??1MaybeEnterLeaveCritSharedOnly@@QEAA@XZ
 *     ?CreateWithUserCritHeld@DISPLAYCONFIG_USER_SESSION_STATE@@SA?AV1@XZ
 *     _guard_dispatch_icall
 *     _QdcSdcTranslateStatusDefault
 *     DrvGetDisplayConfigBufferSizesAndLeaveUserCrit
 *     EnterSharedCrit
 *     GreIsDisconnectDeviceAttached
 *     RtlWriteULongToUser
 *     SetLastNtError
 *     UserIsRemoteAndNotDisconnectConnection
 *     UserRemoteConnectedSessionUsingXddm
 */

__int64 __fastcall NtUserGetDisplayConfigBufferSizes(unsigned int a1, _DWORD *a2, __int64 a3)
{
  unsigned int v5; // edi
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rcx
  bool v19; // r14
  int DisplayConfigBufferSizesAndLeaveUserCrit; // eax
  __int64 DxgkWin32kInterface; // rax
  _BYTE v22[40]; // [rsp+40h] [rbp-28h] BYREF
  char v23; // [rsp+80h] [rbp+18h] BYREF
  int v24; // [rsp+88h] [rbp+20h] BYREF

  v5 = 0;
  v24 = 0;
  v23 = 1;
  EnterSharedCrit(1LL, 1LL, a3);
  DISPLAYCONFIG_USER_SESSION_STATE::CreateWithUserCritHeld((__int64)v22, v6, v7);
  if ( *(_DWORD *)(W32GetUserGdiSessionState(v8) + 32) )
  {
    ProbeForWrite(a2, 4uLL, 1u);
    if ( (!(unsigned int)UserIsRemoteAndNotDisconnectConnection(v13, v12, v14)
       || !(unsigned int)UserRemoteConnectedSessionUsingXddm(v16, v15, v17))
      && !(unsigned int)GreIsDisconnectDeviceAttached(v16) )
    {
      if ( !v22[0] || !v22[8] )
      {
        v5 = -1073741637;
        goto LABEL_3;
      }
      v19 = 0;
      if ( (a1 & 7) == 4 )
      {
        DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v18);
        v19 = (*(unsigned __int8 (**)(void))(DxgkWin32kInterface + 536))() != 0;
      }
      if ( v19 )
      {
        a1 = a1 & 0xEFFFFFF8 | 0x10000002;
      }
      v23 = 0;
      DisplayConfigBufferSizesAndLeaveUserCrit = DrvGetDisplayConfigBufferSizesAndLeaveUserCrit(
                                                   a1,
                                                   (unsigned int *)&v24,
                                                   v10);
      v5 = QdcSdcTranslateStatusDefault(DisplayConfigBufferSizesAndLeaveUserCrit);
    }
    RtlWriteULongToUser(a2, v24);
  }
  else
  {
    v5 = -1073741823;
  }
LABEL_3:
  MaybeEnterLeaveCritSharedOnly::~MaybeEnterLeaveCritSharedOnly((MaybeEnterLeaveCritSharedOnly *)&v23, v9, v10);
  return v5;
}
