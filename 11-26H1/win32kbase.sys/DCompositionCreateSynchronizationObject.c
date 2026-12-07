/*
 * XREFs of DCompositionCreateSynchronizationObject
 * Callers:
 *     NtDCompositionCreateSynchronizationObject
 * Callees:
 *     ?Create@CompositionObject@@KAJDPEAU_OBJECT_ATTRIBUTES@@KDW4CompositionObjectType@@KP6AJPEAU1@PEAXPEAPEAVICompositionObject@@@Z3PEAPEAX@Z
 *     ?ResolveHandle@SynchronizationObject@DirectComposition@@KAJPEAXKDPEAPEAU12@@Z
 *     GreDeleteFastMutex
 *     UserAllocDefaultCompositionSecurityDescriptor
 */

__int64 __fastcall DCompositionCreateSynchronizationObject(PVOID *a1)
{
  int v2; // ebx
  char *v3; // rdi
  _QWORD v5[6]; // [rsp+50h] [rbp-30h] BYREF
  HANDLE Handle; // [rsp+A8h] [rbp+28h] BYREF
  PVOID Buffer; // [rsp+B0h] [rbp+30h] BYREF

  Buffer = 0LL;
  v2 = UserAllocDefaultCompositionSecurityDescriptor(0x80000000, (_ACL **)&Buffer);
  if ( v2 >= 0 )
  {
    v3 = (char *)Buffer;
    v5[0] = 48LL;
    v5[3] = 512LL;
    Handle = 0LL;
    v5[1] = 0LL;
    v5[2] = 0LL;
    v5[4] = Buffer;
    v5[5] = 0LL;
    v2 = CompositionObject::Create(
           48LL,
           (__int64)v5,
           1u,
           0LL,
           3,
           48,
           (__int64 (__fastcall *)(PVOID, __int64, char *))DirectComposition::SynchronizationObject::ObjectInit,
           0LL,
           &Handle);
    if ( v2 >= 0 )
    {
      Buffer = 0LL;
      v2 = DirectComposition::SynchronizationObject::ResolveHandle(
             Handle,
             3u,
             0,
             (struct DirectComposition::SynchronizationObject **)&Buffer);
      if ( v2 >= 0 )
      {
        *a1 = Buffer;
      }
      ObCloseHandle(Handle, 0);
    }
    GreDeleteFastMutex(v3);
  }
  return (unsigned int)v2;
}
