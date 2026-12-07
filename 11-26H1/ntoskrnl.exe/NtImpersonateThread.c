/*
 * XREFs of NtImpersonateThread
 * Callers:
 *     DifNtImpersonateThreadWrapper
 * Callees:
 *     __security_check_cookie
 *     ExRaiseDatatypeMisalignment
 *     memset_0
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectByHandle
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     SeCreateClientSecurity
 *     SeImpersonateClientEx
 */

NTSTATUS NtImpersonateThread(
        HANDLE ServerThreadHandle,
        HANDLE ClientThreadHandle,
        PSECURITY_QUALITY_OF_SERVICE SecurityQos)
{
  KPROCESSOR_MODE PreviousMode; // bl
  NTSTATUS result; // eax
  struct _KTHREAD *v8; // rdi
  int v9; // ebx
  struct _KTHREAD *v10; // rbx
  NTSTATUS v11; // esi
  NTSTATUS v12; // esi
  PVOID Object[3]; // [rsp+38h] [rbp-A0h] BYREF
  _SECURITY_CLIENT_CONTEXT ClientContext; // [rsp+50h] [rbp-88h] BYREF
  struct _SECURITY_QUALITY_OF_SERVICE Destination; // [rsp+A0h] [rbp-38h] BYREF

  *(_QWORD *)&Destination.Length = 0LL;
  *(_DWORD *)&Destination.ContextTrackingMode = 0;
  *((_DWORD *)&ClientContext.SecurityQos + 3) = 0;
  memset_0(&ClientContext, 0, 0x44uLL);
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    if ( ((unsigned __int8)SecurityQos & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    RtlCopyFromUser(&Destination, SecurityQos, 0xCuLL);
  }
  else
  {
    RtlCopyVolatileMemory(&Destination, SecurityQos, 0xCuLL);
  }
  Object[0] = 0LL;
  result = ObReferenceObjectByHandle(ClientThreadHandle, 0x200u, (POBJECT_TYPE)PsThreadType, PreviousMode, Object, 0LL);
  if ( result >= 0 )
  {
    v8 = (struct _KTHREAD *)Object[0];
    Object[0] = 0LL;
    v9 = ObReferenceObjectByHandle(ServerThreadHandle, 0x100u, (POBJECT_TYPE)PsThreadType, PreviousMode, Object, 0LL);
    if ( v9 >= 0 )
    {
      v10 = (struct _KTHREAD *)Object[0];
      v11 = SeCreateClientSecurity(v8, &Destination, 0, &ClientContext);
      if ( v11 >= 0 )
      {
        v12 = SeImpersonateClientEx(&ClientContext, v10);
        ObfDereferenceObjectWithTag(ClientContext.ClientToken, 'cCeS');
        ObfDereferenceObject(v10);
        ObfDereferenceObject(v8);
        return v12;
      }
      ObfDereferenceObject(v10);
      v9 = v11;
    }
    ObfDereferenceObject(v8);
    return v9;
  }
  return result;
}
