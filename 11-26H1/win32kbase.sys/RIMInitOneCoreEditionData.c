/*
 * XREFs of RIMInitOneCoreEditionData
 * Callers:
 *     RIMInitialize
 * Callees:
 *     <none>
 */

int __fastcall RIMInitOneCoreEditionData(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 UserSessionState; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  int v7; // ebx
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF
  int Data; // [rsp+50h] [rbp+8h] BYREF
  ULONG ResultDataSize; // [rsp+58h] [rbp+10h] BYREF
  ULONG Type; // [rsp+60h] [rbp+18h] BYREF

  Type = 0;
  DestinationString = 0LL;
  ResultDataSize = 0;
  Data = *(_DWORD *)(W32GetUserSessionState(a1, a2, a3) + 28);
  RtlInitUnicodeString(&DestinationString, L"Kernel-OneCore-DeviceFamilyID");
  LODWORD(UserSessionState) = ZwQueryLicenseValue(&DestinationString, &Type, &Data, 4u, &ResultDataSize);
  if ( (int)UserSessionState >= 0 )
  {
    v7 = Data;
    UserSessionState = W32GetUserSessionState(v5, v4, v6);
    *(_DWORD *)(UserSessionState + 28) = v7;
  }
  return UserSessionState;
}
