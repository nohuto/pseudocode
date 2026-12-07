/*
 * XREFs of EtwpCloseRegistrationObject
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWrite
 */

void __fastcall EtwpCloseRegistrationObject(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  ULONG v5; // r9d
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+30h] [rbp-48h] BYREF

  if ( a4 == 1 )
  {
    if ( (*(_BYTE *)(a2 + 98) & 2) != 0
      && EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_PROVIDER_UNREGISTERS) )
    {
      v5 = 0;
      if ( *(_QWORD *)(a2 + 32) != -40LL )
      {
        UserData.Ptr = *(_QWORD *)(a2 + 32) + 40LL;
        v5 = 1;
        *(_QWORD *)&UserData.Size = 16LL;
      }
      EtwWrite(EtwpEventTracingProvRegHandle, &ETW_EVENT_PROVIDER_UNREGISTERS, 0LL, v5, &UserData);
    }
    _InterlockedOr16((volatile signed __int16 *)(a2 + 98), 0x20u);
  }
}
