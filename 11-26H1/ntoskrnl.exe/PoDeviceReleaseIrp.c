/*
 * XREFs of PoDeviceReleaseIrp
 * Callers:
 *     IopfCompleteRequest
 *     PoHandleIrp
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 */

void __fastcall PoDeviceReleaseIrp(PIRP a1, char a2, __int64 a3)
{
  __int64 StackCount; // rax
  __int64 v4; // rbx
  PIRP v5; // [rsp+40h] [rbp-48h] BYREF
  __int64 v6; // [rsp+48h] [rbp-40h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-38h] BYREF
  __int64 *v8; // [rsp+60h] [rbp-28h]
  __int64 v9; // [rsp+68h] [rbp-20h]

  if ( (unsigned __int8)(a2 - 2) <= 1u )
  {
    StackCount = a1->StackCount;
    v6 = a3;
    v4 = *((_QWORD *)&a1->Tail.CompletionKey + 9 * StackCount + 10);
    v5 = a1;
    if ( PopDiagHandleRegistered )
    {
      if ( EtwEventEnabled(PopDiagHandle, &POP_ETW_EVENT_IRP_DRIVERRELEASE) )
      {
        UserData.Ptr = (ULONGLONG)&v5;
        *(_QWORD *)&UserData.Size = 8LL;
        v8 = &v6;
        v9 = 8LL;
        EtwWriteEx(PopDiagHandle, &POP_ETW_EVENT_IRP_DRIVERRELEASE, 0LL, 0, 0LL, 0LL, 2u, &UserData);
      }
    }
    *(_QWORD *)(v4 + 40) = 0LL;
  }
}
