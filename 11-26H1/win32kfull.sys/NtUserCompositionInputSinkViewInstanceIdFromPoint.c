/*
 * XREFs of NtUserCompositionInputSinkViewInstanceIdFromPoint
 * Callers:
 *     <none>
 * Callees:
 *     ?IsCurrentProcessDwm@@YAHXZ
 *     memset_0
 *     RequestInputSinkInfoFromPoint
 *     RtlReadULong64FromUser
 *     RtlWriteULongToUser
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserCompositionInputSinkViewInstanceIdFromPoint(
        volatile void *a1,
        _DWORD *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 UserSessionState; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rax
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  _OWORD v23[6]; // [rsp+40h] [rbp-78h] BYREF
  int v24; // [rsp+A8h] [rbp-10h]

  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  ExEnterCriticalRegionAndAcquireResourceExclusive(*(PERESOURCE *)(UserSessionState + 19984));
  EnterCrit(0LL, 0LL);
  memset_0(v23, 0, 0x70uLL);
  if ( (unsigned int)IsCurrentProcessDwm(v8, v7, v9, v10) )
  {
    v11 = 0;
    UserSetLastError(5);
  }
  else
  {
    *(_QWORD *)((char *)v23 + 4) = RtlReadULong64FromUser(a1);
    LODWORD(v23[0]) = 8;
    HIDWORD(v23[0]) = 0;
    v11 = RequestInputSinkInfoFromPoint(v23, v20, v21, v22);
    if ( v11 )
    {
      RtlWriteULongToUser(a2, v24);
    }
  }
  UserSessionSwitchLeaveCrit(v13, v12);
  v18 = W32GetUserSessionState(v15, v14, v16, v17);
  ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)(v18 + 19984));
  return v11;
}
