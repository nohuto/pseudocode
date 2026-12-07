/*
 * XREFs of NtUserPhysicalToLogicalDpiPointForWindow
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     PhysicalToLogicalInPlaceRectWithSubpixel
 *     RtlReadULong64FromUser
 *     RtlWriteULong64ToUser
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserPhysicalToLogicalDpiPointForWindow(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  const struct tagWND *v6; // rsi
  int v7; // edi
  __int64 v9[3]; // [rsp+40h] [rbp-18h] BYREF
  __int64 ULong64FromUser; // [rsp+70h] [rbp+18h] BYREF

  EnterLeaveCritShared::EnterLeaveCritShared(&ULong64FromUser, 1LL);
  v6 = (const struct tagWND *)ValidateHwnd(a1);
  v7 = 0;
  if ( v6 )
  {
    ProbeForWrite(a2, 8uLL, 1u);
    ULong64FromUser = RtlReadULong64FromUser(a2);
    v9[0] = ULong64FromUser;
    v9[1] = ULong64FromUser;
    v7 = PhysicalToLogicalInPlaceRectWithSubpixel(v6, (int *)v9, 0LL);
    if ( v7 == 1 )
    {
      ULong64FromUser = v9[0];
      RtlWriteULong64ToUser(a2, v9[0]);
    }
  }
  UserSessionSwitchLeaveCrit(v5, v4);
  return v7;
}
