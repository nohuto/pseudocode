/*
 * XREFs of PipInitializeCoreDriversByGroup
 * Callers:
 *     PipInitializeCoreDriversAndElam
 * Callees:
 *     ExFreePoolWithTag
 *     HeadlessKernelAddLogEntry
 *     IopGetDriverNameFromKeyNode
 *     IopOpenRegistryKeyEx
 *     PipApplyFunctionToServiceInstances
 *     PnpInitializeBootStartDriver
 *     PnpLockDeviceActionQueue
 *     PnpRequestDeviceAction
 *     PnpUnlockDeviceActionQueue
 *     PnpWaitForEmptyDeviceActionQueue
 *     PnpWaitForEmptyDeviceEventQueue
 *     ZwClose
 */

void __fastcall PipInitializeCoreDriversByGroup(int a1, __int64 a2)
{
  int v2; // r12d
  __int64 v3; // rax
  UNICODE_STRING **v4; // rdi
  UNICODE_STRING *v5; // rbx
  UNICODE_STRING *v6; // r14
  UNICODE_STRING *v7; // rax
  UNICODE_STRING *v8; // r15
  int DriverNameFromKeyNode; // esi
  __int64 v10; // r15
  __int64 v11; // rcx
  __int64 v12; // r8
  char v13; // r9
  HANDLE KeyHandle; // [rsp+20h] [rbp-30h]
  wchar_t *v15; // [rsp+30h] [rbp-20h]
  PVOID P[2]; // [rsp+40h] [rbp-10h] BYREF
  HANDLE Handle; // [rsp+90h] [rbp+40h] BYREF
  __int64 v18; // [rsp+98h] [rbp+48h] BYREF

  v2 = 0;
  v18 = 0LL;
  Handle = 0LL;
  *(_OWORD *)P = 0LL;
  if ( a1 )
  {
    if ( a1 == 1 )
    {
      v3 = 96LL;
      v2 = 1;
    }
    else
    {
      if ( a1 != 2 )
      {
        return;
      }
      v3 = 112LL;
    }
  }
  else
  {
    v3 = 80LL;
  }
  v4 = (UNICODE_STRING **)(v3 + a2);
  if ( v3 + a2 )
  {
    v5 = *v4;
    PnpCoreDriverGroupLoadPhase = a1;
    while ( v5 != (UNICODE_STRING *)v4 )
    {
      v6 = v5;
      v7 = v5;
      v5 = *(UNICODE_STRING **)&v5->Length;
      if ( SLODWORD(v6[3].Buffer) >= 0 )
      {
        v8 = v7 + 2;
        P[1] = 0LL;
        Handle = 0LL;
        DriverNameFromKeyNode = IopOpenRegistryKeyEx(&Handle, 0LL, v7 + 2, 0x20019u);
        if ( DriverNameFromKeyNode >= 0 )
        {
          DriverNameFromKeyNode = IopGetDriverNameFromKeyNode(Handle, (PUNICODE_STRING)P);
          if ( DriverNameFromKeyNode >= 0 )
          {
            DriverNameFromKeyNode = PnpInitializeBootStartDriver(
                                      (unsigned __int16 *)P,
                                      v8,
                                      *(_QWORD *)(*(_QWORD *)&v6[3].Length + 56LL),
                                      *(_QWORD *)&v6[3].Length,
                                      0,
                                      v2,
                                      (unsigned int)v15,
                                      &v18);
            if ( DriverNameFromKeyNode >= 0 )
            {
              v10 = v18;
              if ( v18 )
              {
                PnpLockDeviceActionQueue();
                PipApplyFunctionToServiceInstances(
                  v11,
                  (UNICODE_STRING *)(*(_QWORD *)(v10 + 48) + 24LL),
                  v12,
                  v13,
                  KeyHandle,
                  v10,
                  v15);
                PnpUnlockDeviceActionQueue();
                PnpWaitForEmptyDeviceActionQueue();
                PnpRequestDeviceAction(0LL, 7, 0, 0LL, 0LL, 0LL, 0LL);
                if ( PnpWaitForEmptyDeviceEventQueue() < 0 )
                {
                  HeadlessKernelAddLogEntry(0x12u, 0LL);
                }
              }
            }
          }
        }
        if ( Handle )
        {
          ZwClose(Handle);
        }
        if ( P[1] )
        {
          ExFreePoolWithTag(P[1], 0);
        }
        if ( DriverNameFromKeyNode < 0 )
        {
          *(_DWORD *)(*(_QWORD *)&v6[3].Length + 104LL) |= 0x20000u;
        }
      }
    }
  }
}
