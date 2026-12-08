/*
 * XREFs of NtDCompositionCreateBufferCollection
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@CompositionObject@@KAJDPEAU_OBJECT_ATTRIBUTES@@KDW4CompositionObjectType@@KP6AJPEAU1@PEAXPEAPEAVICompositionObject@@@Z3PEAPEAX@Z
 *     ?CreateHandle@CompositionObject@@QEBAJK_NDPEAPEAX@Z
 *     ?ResolveHandle@BufferCollectionObject@DirectComposition@@KAJPEAXKDPEAPEAU12@@Z
 *     __security_check_cookie
 *     GreDeleteFastMutex
 *     memset
 *     RtlCopyFromUser
 *     RtlWriteULong64ToUser
 *     UserAllocDefaultCompositionSecurityDescriptor
 */

__int64 __fastcall NtDCompositionCreateBufferCollection(unsigned int a1, volatile void *a2, void *a3, _QWORD *a4)
{
  int v8; // edi
  __int64 v9; // rcx
  char *v10; // r15
  HANDLE Handle; // [rsp+50h] [rbp-2A8h] BYREF
  PVOID Object; // [rsp+58h] [rbp-2A0h] BYREF
  HANDLE v14; // [rsp+60h] [rbp-298h] BYREF
  PVOID Buffer; // [rsp+68h] [rbp-290h] BYREF
  _QWORD v16[6]; // [rsp+70h] [rbp-288h] BYREF
  _QWORD v17[4]; // [rsp+A0h] [rbp-258h] BYREF
  _BYTE Destination[512]; // [rsp+C0h] [rbp-238h] BYREF

  LODWORD(Handle) = a1;
  v14 = a3;
  Object = a4;
  v8 = 0;
  memset(Destination, 0, sizeof(Destination));
  Buffer = 0LL;
  if ( a1 )
  {
    if ( a1 <= 0x40 && a2 )
    {
      RtlCopyFromUser(Destination, a2, 8LL * a1);
    }
    else
    {
      v8 = -1073741811;
    }
  }
  if ( v8 >= 0 )
  {
    v8 = UserAllocDefaultCompositionSecurityDescriptor(0x80000000, (_ACL **)&Buffer);
    if ( v8 >= 0 )
    {
      v16[0] = 48LL;
      v16[3] = 512LL;
      Handle = 0LL;
      v16[1] = 0LL;
      v16[2] = 0LL;
      v10 = (char *)Buffer;
      v16[4] = Buffer;
      v16[5] = 0LL;
      v17[0] = Destination;
      v17[1] = a1;
      v17[2] = a3;
      v8 = CompositionObject::Create(
             v9,
             (__int64)v16,
             3u,
             0LL,
             6,
             64,
             (__int64 (__fastcall *)(PVOID, __int64, char *))DirectComposition::BufferCollectionObject::ObjectInit,
             (__int64)v17,
             &Handle);
      if ( v8 >= 0 )
      {
        Object = 0LL;
        v8 = DirectComposition::BufferCollectionObject::ResolveHandle(
               Handle,
               3u,
               0,
               (struct DirectComposition::BufferCollectionObject **)&Object);
        ObCloseHandle(Handle, 0);
        if ( v8 >= 0 )
        {
          v14 = 0LL;
          v8 = CompositionObject::CreateHandle((CompositionObject *)Object, 3u, 0, 0, &v14);
          ObfDereferenceObject(Object);
          if ( v8 >= 0 )
          {
            RtlWriteULong64ToUser((WPP_TRACE_CONTROL_BLOCK *)a4, (__int64)v14);
          }
        }
      }
      GreDeleteFastMutex(v10);
    }
  }
  return (unsigned int)v8;
}
