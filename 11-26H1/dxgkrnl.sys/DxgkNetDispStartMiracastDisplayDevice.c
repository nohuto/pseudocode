/*
 * XREFs of DxgkNetDispStartMiracastDisplayDevice
 * Callers:
 *     <none>
 * Callees:
 *     ?DxgkNetDispAccessCheck@@YAJPEAVDXGPROCESS@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?IsAllowedToCallMiracast@@YA_NXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     DxgkMiracastStartMiracastSession
 *     memcmp
 *     memset
 *     RtlCopyFromUser
 */

__int64 __fastcall DxgkNetDispStartMiracastDisplayDevice(volatile void *Source)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  unsigned int v5; // ebx
  struct DXGPROCESS *Current; // rax
  _KEVENT *v7; // rdx
  NTSTATUS v8; // [rsp+50h] [rbp-258h] BYREF
  PVOID Object; // [rsp+58h] [rbp-250h] BYREF
  HANDLE Destination[70]; // [rsp+60h] [rbp-248h] BYREF

  v8 = 0;
  memset(Destination, 0, 0x228uLL);
  if ( !IsAllowedToCallMiracast() )
  {
    return -2147483640LL;
  }
  RtlCopyFromUser(Destination, Source, 0x228uLL);
  if ( LODWORD(Destination[0]) == 552 )
  {
    Current = DXGPROCESS::GetCurrent(v4, v3);
    v8 = DxgkNetDispAccessCheck(Current);
    if ( v8 >= 0 )
    {
      if ( memcmp(&Destination[67], &GUID_NULL, 0x10uLL) || (v8 = ExUuidCreate((UUID *)&Destination[67]), v8 >= 0) )
      {
        v7 = 0LL;
        if ( Destination[66] )
        {
          Object = 0LL;
          v8 = ObReferenceObjectByHandle(Destination[66], 0x1F0003u, (POBJECT_TYPE)ExEventObjectType, 1, &Object, 0LL);
          if ( v8 < 0 )
          {
            v5 = -2147483640;
            WdLogSingleEntry1(2LL, (__int64)Destination[66]);
            WdLogGlobalForLineNumber = 9642;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Caller specified event handle (0x%I64x) is not an valid event handle.",
              (__int64)Destination[66],
              0LL,
              0LL,
              0LL,
              0LL);
            return v5;
          }
          v7 = (_KEVENT *)Object;
        }
        return (unsigned int)DxgkMiracastStartMiracastSession((__int64)Destination, v7, &v8);
      }
      v5 = -2147483647;
      WdLogSingleEntry1(3LL, -2147483647LL);
      WdLogGlobalForLineNumber = 9624;
    }
    else
    {
      v5 = -2147483643;
      WdLogSingleEntry1(3LL, -2147483643LL);
      WdLogGlobalForLineNumber = 9613;
    }
  }
  else
  {
    v5 = -2147483640;
    WdLogSingleEntry1(3LL, -2147483640LL);
    WdLogGlobalForLineNumber = 9603;
  }
  return v5;
}
