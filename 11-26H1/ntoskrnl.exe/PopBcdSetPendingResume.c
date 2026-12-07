/*
 * XREFs of PopBcdSetPendingResume
 * Callers:
 *     PopAllocateHiberContext
 * Callees:
 *     __security_check_cookie
 *     BcdCloseObject
 *     BcdOpenObject
 *     BcdSetElementDataWithFlags
 *     BiAcquireBcdSyncMutant
 *     BiGetObjectIdentifier
 *     BiLogMessage
 *     BiReleaseBcdSyncMutant
 *     PopBcdSetupResumeObject
 */

__int64 __fastcall PopBcdSetPendingResume(HANDLE BcdStoreHandle, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  HANDLE v5; // rdi
  int ObjectIdentifier; // ebx
  BCD_FLAGS v8; // r8d
  NTSTATUS v9; // eax
  NTSTATUS v10; // eax
  BCD_FLAGS v11; // r8d
  BCD_FLAGS v12; // r8d
  BCD_FLAGS v13; // r8d
  __int16 Buffer; // [rsp+30h] [rbp-30h] BYREF
  HANDLE BcdObjectHandle; // [rsp+38h] [rbp-28h] BYREF
  GUID v17; // [rsp+40h] [rbp-20h] BYREF

  Buffer = 0;
  v5 = 0LL;
  v17 = 0LL;
  BcdObjectHandle = 0LL;
  ObjectIdentifier = PopBcdSetupResumeObject((HANDLE)a4);
  if ( ObjectIdentifier >= 0 )
  {
    HIBYTE(Buffer) = 0;
    LOBYTE(Buffer) = (_BYTE)KdDebuggerEnabled != 0;
    BcdSetElementDataWithFlags((HANDLE)a4, 0x26000006u, v8, &Buffer, 2u);
    v9 = BiAcquireBcdSyncMutant(a4 & 1);
    ObjectIdentifier = v9;
    if ( v9 >= 0 )
    {
      ObjectIdentifier = BiGetObjectIdentifier(a4, &v17);
      BiReleaseBcdSyncMutant(a4 & 1);
      if ( ObjectIdentifier >= 0 )
      {
        v10 = BcdOpenObject(BcdStoreHandle, &GUID_WINDOWS_BOOTMGR, &BcdObjectHandle);
        v5 = BcdObjectHandle;
        ObjectIdentifier = v10;
        if ( v10 >= 0 )
        {
          ObjectIdentifier = BcdSetElementDataWithFlags(BcdObjectHandle, 0x23000006u, v11, &v17, 0x10u);
          if ( ObjectIdentifier >= 0 )
          {
            Buffer = 1;
            ObjectIdentifier = BcdSetElementDataWithFlags(v5, 0x26000005u, v12, &Buffer, 2u);
            if ( ObjectIdentifier >= 0 )
            {
              Buffer = (unsigned __int8)byte_140F11360;
              ObjectIdentifier = BcdSetElementDataWithFlags(v5, 0x26000025u, v13, &Buffer, 2u);
              if ( ObjectIdentifier >= 0 )
              {
                ObjectIdentifier = 0;
              }
            }
          }
        }
      }
    }
    else
    {
      BiLogMessage(4LL, (__int64)L"BcdQueryObject: Failed to acquire BCD sync mutant. Status: %x", (unsigned int)v9);
    }
    if ( v5 )
    {
      BcdCloseObject(v5);
    }
  }
  return (unsigned int)ObjectIdentifier;
}
