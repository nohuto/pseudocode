/*
 * XREFs of NtUserGetPointerDeviceInputSpace
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?GetInputSpaceId@Mouse@InputConfig@@SA?AU_LUID@@XZ
 *     ResolveMouseOrPointerDevice
 *     RtlWriteULong64ToUser
 *     SetLastNtError
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetPointerDeviceInputSpace(__int64 a1, _QWORD *a2, __int64 a3)
{
  int v5; // esi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  struct _LUID InputSpaceId; // rax
  __int64 v14; // [rsp+50h] [rbp+18h] BYREF
  __int64 v15; // [rsp+58h] [rbp+20h] BYREF

  EnterLeaveCritShared::EnterLeaveCritShared(&v14, 1LL, a3);
  v5 = 0;
  v15 = 0LL;
  LODWORD(v14) = 0;
  if ( (unsigned int)ResolveMouseOrPointerDevice(a1, &v15, &v14) )
  {
    if ( (_DWORD)v14 )
    {
      InputSpaceId = InputConfig::Mouse::GetInputSpaceId(v7, v6, v8);
    }
    else
    {
      InputSpaceId = *(struct _LUID *)(v15 + 228);
    }
    RtlWriteULong64ToUser((WPP_TRACE_CONTROL_BLOCK *)a2, *(_QWORD *)&InputSpaceId);
    v5 = 1;
  }
  else
  {
    UserSetLastError(6);
  }
  UserSessionSwitchLeaveCritWithNonPaged(v10, v9, v11);
  return v5;
}
