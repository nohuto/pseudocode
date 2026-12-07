/*
 * XREFs of VrpHandleIoctlGetVirtualRootKey
 * Callers:
 *     VrpIoctlDeviceDispatch
 * Callees:
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     PsAttachSiloToCurrentThread
 *     PsDetachSiloFromCurrentThread
 *     PsGetJobSilo
 *     PsIsThreadInSilo
 *     ZwOpenKey
 */

__int64 __fastcall VrpHandleIoctlGetVirtualRootKey(
        __int64 a1,
        unsigned int a2,
        char a3,
        __int64 a4,
        _QWORD *a5,
        _DWORD *a6)
{
  int JobSilo; // ebx
  _EJOB *v9; // rdx
  _EJOB *v10; // r15
  ULONG v11; // ecx
  HANDLE v12; // r8
  HANDLE KeyHandle; // [rsp+40h] [rbp-40h] BYREF
  PESILO Silo; // [rsp+48h] [rbp-38h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF
  PEJOB Job; // [rsp+B8h] [rbp+38h] BYREF

  Silo = 0LL;
  Job = 0LL;
  KeyHandle = 0LL;
  memset(&ObjectAttributes, 0, 44);
  if ( a2 < 0x10 || *(_DWORD *)(a1 + 8) > 2u )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    JobSilo = ObpReferenceObjectByHandleWithTag(*(_QWORD *)a1, 4u, (__int64)PsJobType, a3, 'RVmC', &Job, 0LL, 0LL);
    if ( JobSilo >= 0 )
    {
      JobSilo = PsGetJobSilo(Job, &Silo);
      if ( JobSilo >= 0 )
      {
        if ( PsIsThreadInSilo((__int64)KeGetCurrentThread(), (__int64)Silo) )
        {
          JobSilo = -1073741811;
        }
        else
        {
          v10 = PsAttachSiloToCurrentThread(v9);
          ObjectAttributes.Length = 48;
          ObjectAttributes.RootDirectory = 0LL;
          v11 = 1088;
          if ( a3 != 1 )
          {
            v11 = 576;
          }
          ObjectAttributes.Attributes = v11;
          ObjectAttributes.ObjectName = (PUNICODE_STRING)&VrpRootKeyPaths[8 * *(int *)(a1 + 8)];
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          JobSilo = ZwOpenKey(&KeyHandle, 0x80000000, &ObjectAttributes);
          if ( JobSilo >= 0 )
          {
            JobSilo = 0;
            v12 = KeyHandle;
            KeyHandle = 0LL;
            *a6 = 8;
            *a5 = v12;
          }
          PsDetachSiloFromCurrentThread(v10);
        }
      }
    }
    if ( Job )
    {
      ObfDereferenceObjectWithTag(Job, 'RVmC');
    }
  }
  return (unsigned int)JobSilo;
}
