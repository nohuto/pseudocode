/*
 * XREFs of NtUserSetWindowStationUser
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     _SetWindowStationUser
 *     RtlReadULong64FromUser
 */

BOOL NtUserSetWindowStationUser(HWINSTA WindowStationHandle, PLUID UserLogonId, PSID UserSid, ULONG UserSidLength)
{
  SIZE_T v4; // r14
  int v8; // esi
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rcx
  PVOID Object; // [rsp+28h] [rbp-30h] BYREF
  __int64 ULong64FromUser; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v16[24]; // [rsp+40h] [rbp-18h] BYREF

  v4 = UserSidLength;
  v8 = 0;
  Object = 0LL;
  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v16, v9);
  LOBYTE(v10) = 1;
  if ( (int)ValidateHwinsta((__int64)WindowStationHandle, v10, 0LL, (__int64)&Object) >= 0 )
  {
    if ( ((unsigned __int8)UserLogonId & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    ULong64FromUser = RtlReadULong64FromUser(UserLogonId);
    if ( UserSid )
    {
      if ( !(_DWORD)v4 )
      {
LABEL_8:
        ObfDereferenceObject(Object);
        goto LABEL_9;
      }
      ProbeForRead(UserSid, v4, 4u);
    }
    v8 = SetWindowStationUser(Object, &ULong64FromUser, UserSid, v4);
    goto LABEL_8;
  }
LABEL_9:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v16);
  UserSessionSwitchLeaveCrit(v12, v11);
  return v8;
}
