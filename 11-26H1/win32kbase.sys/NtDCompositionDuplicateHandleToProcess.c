/*
 * XREFs of NtDCompositionDuplicateHandleToProcess
 * Callers:
 *     <none>
 * Callees:
 *     ?ResolveHandle@CompositionObject@@SAJPEAXKDW4CompositionObjectType@@PEAPEAU1@@Z
 *     RtlWriteULong64ToUser
 *     UserIsCurrentProcessDwm
 */

__int64 __fastcall NtDCompositionDuplicateHandleToProcess(void *BugCheckCode, __int64 a2, _QWORD *a3)
{
  void *v4; // r14
  int v6; // ebx
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-A8h]
  PVOID *Object; // [rsp+28h] [rbp-A0h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+30h] [rbp-98h]
  __int64 v11; // [rsp+38h] [rbp-90h]
  HANDLE ProcessHandle; // [rsp+40h] [rbp-88h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-80h] BYREF
  PVOID v14; // [rsp+50h] [rbp-78h] BYREF
  PVOID v15; // [rsp+58h] [rbp-70h] BYREF
  PVOID v16; // [rsp+60h] [rbp-68h] BYREF
  CLIENT_ID ClientId; // [rsp+68h] [rbp-60h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-50h] BYREF
  int ProcessInformation; // [rsp+E8h] [rbp+20h] BYREF

  v4 = (void *)(int)a2;
  v6 = -1073741790;
  if ( !UserIsCurrentProcessDwm((__int64)BugCheckCode, a2, (__int64)a3) )
  {
    return (unsigned int)v6;
  }
  if ( (_DWORD)v4 != -1414746709 || a3 )
  {
    v16 = 0LL;
    v6 = CompositionObject::ResolveHandle(BugCheckCode, 1u, 1, 1, &v16);
    if ( v6 < 0 )
    {
      v6 = CompositionObject::ResolveHandle(BugCheckCode, 1u, 1, 3, &v16);
    }
    if ( v6 >= 0 )
    {
      ProcessHandle = 0LL;
      *(_QWORD *)&ObjectAttributes.Length = 48LL;
      *(_QWORD *)&ObjectAttributes.Attributes = 512LL;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.ObjectName = 0LL;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      ClientId.UniqueThread = 0LL;
      ClientId.UniqueProcess = v4;
      v6 = ZwOpenProcess(&ProcessHandle, PROCESS_DUP_HANDLE, &ObjectAttributes, &ClientId);
      if ( v6 >= 0 )
      {
        ProcessInformation = 0;
        v6 = ZwQueryInformationProcess(ProcessHandle, ProcessSessionInformation, &ProcessInformation, 4u, 0LL);
        if ( v6 >= 0 && (unsigned int)PsGetCurrentProcessSessionId() != ProcessInformation )
        {
          v6 = -1073741790;
        }
        if ( v6 >= 0 )
        {
          v15 = 0LL;
          v6 = ObReferenceObjectByHandleWithTag(ProcessHandle, 0x40u, 0LL, 0, 0, &v15, 0LL);
          if ( v6 >= 0 )
          {
            v14 = 0LL;
            v6 = ObReferenceObjectByHandleWithTag((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0x40u, 0LL, 0, 0, &v14, 0LL);
            if ( v6 >= 0 )
            {
              Handle = (HANDLE)-1LL;
              LOBYTE(v11) = 1;
              LODWORD(HandleInformation) = 2;
              LODWORD(Object) = 0;
              LODWORD(BugCheckParameter4) = 0x80000000;
              v6 = ObDuplicateObject(
                     (__int64)v14,
                     (__int64)BugCheckCode,
                     (__int64)v15,
                     (__int64)&Handle,
                     BugCheckParameter4,
                     (__int64)Object,
                     (__int64)HandleInformation,
                     v11);
              if ( v6 >= 0 )
              {
                RtlWriteULong64ToUser((WPP_TRACE_CONTROL_BLOCK *)a3, (__int64)Handle);
              }
              ObfDereferenceObjectWithTag(v14, 0);
            }
            ObfDereferenceObjectWithTag(v15, 0);
          }
        }
        ObCloseHandle(ProcessHandle, 0);
      }
      ObfDereferenceObject(v16);
    }
    return (unsigned int)v6;
  }
  if ( !PsGetVersion(0LL, 0LL, 0LL, 0LL) )
  {
    KeBugCheckEx((ULONG)BugCheckCode, 0LL, 0LL, 0LL, 0LL);
  }
  return 0LL;
}
