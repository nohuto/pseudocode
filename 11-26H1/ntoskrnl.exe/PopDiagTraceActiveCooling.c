/*
 * XREFs of PopDiagTraceActiveCooling
 * Callers:
 *     PopThermalWorker
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWrite
 *     ExSystemTimeToLocalTime
 *     IoGetDeviceAttachmentBaseRefWithTag
 *     ObfDereferenceObjectWithTag
 */

char __fastcall PopDiagTraceActiveCooling(__int64 a1, _QWORD *a2, char a3, unsigned int a4)
{
  _QWORD *DeviceAttachmentBaseRefWithTag; // rax
  bool v9; // cc
  void *v10; // rdi
  __int64 v11; // rax
  __int64 v12; // r9
  __int64 v13; // r10
  __int64 v14; // rcx
  unsigned int *v15; // r8
  unsigned int v16; // kr00_4
  unsigned int v17; // kr04_4
  const EVENT_DESCRIPTOR *v18; // rdx
  unsigned __int16 v20; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v21; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v22; // [rsp+38h] [rbp-C8h] BYREF
  LARGE_INTEGER LocalTime; // [rsp+40h] [rbp-C0h] BYREF
  LARGE_INTEGER SystemTime; // [rsp+48h] [rbp-B8h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v26; // [rsp+60h] [rbp-A0h]
  int v27; // [rsp+68h] [rbp-98h]
  int v28; // [rsp+6Ch] [rbp-94h]
  LARGE_INTEGER *p_LocalTime; // [rsp+70h] [rbp-90h]
  __int64 v30; // [rsp+78h] [rbp-88h]
  __int16 *v31; // [rsp+80h] [rbp-80h]
  __int64 v32; // [rsp+88h] [rbp-78h]
  unsigned int *v33; // [rsp+130h] [rbp+30h]
  __int64 v34; // [rsp+138h] [rbp+38h]
  _DWORD v35[10]; // [rsp+140h] [rbp+40h] BYREF

  LOBYTE(DeviceAttachmentBaseRefWithTag) = 0;
  v21 = 0;
  v22 = 0;
  v20 = 0;
  LocalTime.QuadPart = 0LL;
  if ( PopDiagHandleRegistered )
  {
    if ( a4
      || (LOBYTE(DeviceAttachmentBaseRefWithTag) = EtwEventEnabled(
                                                     PopDiagHandle,
                                                     &POP_ETW_EVENT_ACTIVE_COOLING_DIAGNOSTIC),
          (_BYTE)DeviceAttachmentBaseRefWithTag) )
    {
      v9 = a4 <= 1;
      if ( a4 == 1 )
      {
        LOBYTE(DeviceAttachmentBaseRefWithTag) = EtwEventEnabled(
                                                   PopDiagHandle,
                                                   &POP_ETW_EVENT_ACTIVE_COOLING_OPERATIONAL);
        if ( !(_BYTE)DeviceAttachmentBaseRefWithTag )
        {
          return (char)DeviceAttachmentBaseRefWithTag;
        }
        v9 = 1;
      }
      if ( v9 )
      {
        DeviceAttachmentBaseRefWithTag = IoGetDeviceAttachmentBaseRefWithTag(a2, 'gDoP');
        v10 = DeviceAttachmentBaseRefWithTag;
        if ( DeviceAttachmentBaseRefWithTag )
        {
          v11 = *(_QWORD *)(DeviceAttachmentBaseRefWithTag[39] + 40LL);
          if ( v11 )
          {
            v20 = *(_WORD *)(v11 + 128) >> 1;
            UserData.Ptr = (ULONGLONG)&v20;
            *(_QWORD *)&UserData.Size = 2LL;
            v26 = *(_QWORD *)(v11 + 136);
            v27 = 2 * v20;
            v28 = 0;
            SystemTime = *(LARGE_INTEGER *)&SharedUserData.SystemTime.LowPart;
            ExSystemTimeToLocalTime(&SystemTime, &LocalTime);
            v30 = 8LL;
            p_LocalTime = &LocalTime;
            v32 = 2LL;
            v12 = 0LL;
            v21 = a3 != 0;
            v31 = &v21;
            v13 = 4LL;
            do
            {
              v14 = 2 * v13;
              v15 = &v35[v12];
              ++v13;
              v16 = *(_DWORD *)(a1 + 4 * v12 + 36);
              v12 = (unsigned int)(v12 + 1);
              *(&UserData.Ptr + v14) = (ULONGLONG)v15;
              *v15 = v16 / 0xA;
              *((_QWORD *)&UserData.Size + v14) = 4LL;
            }
            while ( (_DWORD)v12 != 10 );
            v17 = *(_DWORD *)(a1 + 16);
            v34 = 4LL;
            v33 = &v22;
            v22 = v17 / 0xA;
            v18 = &POP_ETW_EVENT_ACTIVE_COOLING_DIAGNOSTIC;
            if ( a4 )
            {
              v18 = &POP_ETW_EVENT_ACTIVE_COOLING_OPERATIONAL;
            }
            EtwWrite(PopDiagHandle, v18, 0LL, 0xFu, &UserData);
          }
          LOBYTE(DeviceAttachmentBaseRefWithTag) = ObfDereferenceObjectWithTag(v10, 'gDoP');
        }
      }
    }
  }
  return (char)DeviceAttachmentBaseRefWithTag;
}
