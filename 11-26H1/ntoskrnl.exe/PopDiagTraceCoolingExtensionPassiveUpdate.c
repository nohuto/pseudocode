/*
 * XREFs of PopDiagTraceCoolingExtensionPassiveUpdate
 * Callers:
 *     PopPropogateCoolingChange
 *     PopPropogateCoolingChangeV2
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWrite
 */

void __fastcall PopDiagTraceCoolingExtensionPassiveUpdate(__int64 a1)
{
  char v2; // [rsp+30h] [rbp-40h] BYREF
  __int64 v3; // [rsp+38h] [rbp-38h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+40h] [rbp-30h] BYREF
  __int64 *v5; // [rsp+50h] [rbp-20h]
  __int64 v6; // [rsp+58h] [rbp-18h]

  v2 = 0;
  v3 = 0LL;
  if ( PopDiagHandleRegistered )
  {
    if ( EtwEventEnabled(PopDiagHandle, &POP_ETW_EVENT_COOLING_EXTENSION_PASSIVE_UPDATE) )
    {
      v2 = *(_BYTE *)(a1 + 82);
      v3 = a1;
      UserData.Ptr = (ULONGLONG)&v2;
      v5 = &v3;
      *(_QWORD *)&UserData.Size = 1LL;
      v6 = 8LL;
      EtwWrite(PopDiagHandle, &POP_ETW_EVENT_COOLING_EXTENSION_PASSIVE_UPDATE, 0LL, 2u, &UserData);
    }
  }
}
