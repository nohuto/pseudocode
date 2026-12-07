/*
 * XREFs of DCompositionCreateLayoutSynchronizationObject
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@LayoutSynchronizationObject@DirectComposition@@SAJDPEAU_OBJECT_ATTRIBUTES@@KDPEAUHWND__@@PEAUSynchronizationObject@2@PEAPEAX@Z
 *     ?ResolveHandle@LayoutSynchronizationObject@DirectComposition@@KAJPEAXKDPEAPEAU12@@Z
 *     _guard_dispatch_icall
 *     Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline
 *     GreDeleteFastMutex
 *     UserAllocDefaultCompositionSecurityDescriptor
 */

__int64 __fastcall DCompositionCreateLayoutSynchronizationObject(HWND a1, __int64 a2, HANDLE *a3, _QWORD *a4)
{
  __int64 v9; // rcx
  int v10; // ebx
  __int64 v11; // r8
  __int64 v12; // r9
  char *v13; // rdi
  __int64 v14; // r8
  struct _OBJECT_ATTRIBUTES v15; // [rsp+40h] [rbp-30h] BYREF
  HANDLE Handle; // [rsp+C0h] [rbp+50h] BYREF
  PVOID Buffer; // [rsp+C8h] [rbp+58h] BYREF

  *a3 = 0LL;
  *a4 = 0LL;
  if ( !(unsigned int)Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline() )
  {
    return 3221225659LL;
  }
  if ( (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(a2 + 8) + 16LL))(*(_QWORD *)(a2 + 8)) != 3 )
  {
    a2 = 0LL;
  }
  if ( !a2 )
  {
    return 3221225485LL;
  }
  Buffer = 0LL;
  v10 = UserAllocDefaultCompositionSecurityDescriptor(0x80000000, (_ACL **)&Buffer);
  if ( v10 >= 0 )
  {
    v13 = (char *)Buffer;
    *(_QWORD *)&v15.Length = 48LL;
    Handle = 0LL;
    memset(&v15.RootDirectory, 0, 24);
    v15.SecurityDescriptor = Buffer;
    v15.SecurityQualityOfService = 0LL;
    v10 = DirectComposition::LayoutSynchronizationObject::Create(
            v9,
            &v15,
            v11,
            v12,
            a1,
            (struct DirectComposition::SynchronizationObject *)a2,
            &Handle);
    if ( v10 >= 0 )
    {
      Buffer = 0LL;
      v10 = DirectComposition::LayoutSynchronizationObject::ResolveHandle(
              Handle,
              3u,
              v14,
              (struct DirectComposition::LayoutSynchronizationObject **)&Buffer);
      if ( v10 < 0 )
      {
        ObCloseHandle(Handle, 1);
      }
      else
      {
        *a3 = Handle;
        *a4 = (char *)Buffer + 24;
      }
    }
    GreDeleteFastMutex(v13);
  }
  return (unsigned int)v10;
}
