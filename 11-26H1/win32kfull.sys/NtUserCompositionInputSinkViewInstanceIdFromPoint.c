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

__int64 __fastcall NtUserCompositionInputSinkViewInstanceIdFromPoint(volatile void *a1, _DWORD *a2)
{
  __int64 UserSessionState; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v16; // rdx
  _OWORD v17[6]; // [rsp+40h] [rbp-78h] BYREF
  int v18; // [rsp+A8h] [rbp-10h]

  UserSessionState = W32GetUserSessionState(a1, a2);
  ExEnterCriticalRegionAndAcquireResourceExclusive(*(PERESOURCE *)(UserSessionState + 19984));
  EnterCrit(0LL, 0LL);
  memset_0(v17, 0, 0x70uLL);
  if ( (unsigned int)IsCurrentProcessDwm(v6, v5, v7, v8) )
  {
    v9 = 0;
    UserSetLastError(5);
  }
  else
  {
    *(_QWORD *)((char *)v17 + 4) = RtlReadULong64FromUser(a1);
    LODWORD(v17[0]) = 8;
    HIDWORD(v17[0]) = 0;
    v9 = RequestInputSinkInfoFromPoint(v17, v16);
    if ( v9 )
    {
      RtlWriteULongToUser(a2, v18);
    }
  }
  UserSessionSwitchLeaveCrit(v11, v10);
  v14 = W32GetUserSessionState(v13, v12);
  ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)(v14 + 19984));
  return v9;
}
