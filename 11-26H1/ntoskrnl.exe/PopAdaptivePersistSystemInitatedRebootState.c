/*
 * XREFs of PopAdaptivePersistSystemInitatedRebootState
 * Callers:
 *     PopGracefulShutdown
 * Callees:
 *     BcdCloseObject
 *     BcdOpenObject
 *     BcdSetElementData
 *     PopAdaptiveGetSystemInitiatedRebootTargetBootEntry
 *     PopBcdClose
 *     PopBcdOpen
 *     PopDiagTraceAdaptiveBootOverridePrepared
 */

__int64 __fastcall PopAdaptivePersistSystemInitatedRebootState(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  __int64 v4; // rsi
  int SystemInitiatedRebootTargetBootEntry; // ebx
  int v6; // eax
  NTSTATUS v7; // eax
  GUID Identifier; // [rsp+20h] [rbp-10h] BYREF
  HANDLE BcdObjectHandle; // [rsp+50h] [rbp+20h] BYREF
  HANDLE BcdStoreHandle; // [rsp+58h] [rbp+28h] BYREF
  __int64 Buffer; // [rsp+60h] [rbp+30h] BYREF

  v3 = -1LL;
  Buffer = 0LL;
  v4 = -1LL;
  BcdStoreHandle = (HANDLE)-1LL;
  Identifier = 0LL;
  BcdObjectHandle = (HANDLE)-1LL;
  if ( byte_140FD7208 )
  {
    v6 = PopBcdOpen((unsigned __int64 *)&BcdStoreHandle, a2, a3);
    v3 = (__int64)BcdStoreHandle;
    SystemInitiatedRebootTargetBootEntry = v6;
    if ( v6 >= 0 )
    {
      SystemInitiatedRebootTargetBootEntry = PopAdaptiveGetSystemInitiatedRebootTargetBootEntry(
                                               BcdStoreHandle,
                                               &Identifier);
      if ( SystemInitiatedRebootTargetBootEntry >= 0 )
      {
        v7 = BcdOpenObject((HANDLE)v3, &Identifier, &BcdObjectHandle);
        v4 = (__int64)BcdObjectHandle;
        SystemInitiatedRebootTargetBootEntry = v7;
        if ( v7 >= 0 )
        {
          Buffer = qword_140FD7210;
          SystemInitiatedRebootTargetBootEntry = BcdSetElementData(BcdObjectHandle, 0x2500015Au, &Buffer, 8u);
        }
      }
    }
  }
  else
  {
    SystemInitiatedRebootTargetBootEntry = 279;
  }
  PopDiagTraceAdaptiveBootOverridePrepared(Buffer & 7, (Buffer & 8) != 0, SystemInitiatedRebootTargetBootEntry);
  if ( v4 != -1 )
  {
    BcdCloseObject((HANDLE)v4);
  }
  if ( v3 != -1 )
  {
    PopBcdClose((void *)v3);
  }
  return (unsigned int)SystemInitiatedRebootTargetBootEntry;
}
