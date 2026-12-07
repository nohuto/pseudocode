/*
 * XREFs of CreateSharedResourceObject
 * Callers:
 *     ?CreateExternalSharedResource@CApplicationChannel@DirectComposition@@QEAAJII@Z
 *     CreateSharedSystemVisualBitmapObject
 *     CreateSharedSystemVisualObject
 *     NtDCompositionCreateSharedResourceHandle
 * Callees:
 *     ?ObjectInit@ResourceObject@DirectComposition@@KAJPEAUCompositionObject@@PEAXPEAPEAVICompositionObject@@@Z
 *     ?ResolveHandle@ResourceObject@DirectComposition@@KAJPEAXKDPEAPEAU12@@Z
 *     GreDeleteFastMutex
 *     UserAllocDefaultCompositionSecurityDescriptor
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall CreateSharedResourceObject(void *a1, struct DirectComposition::ResourceObject **a2)
{
  unsigned int v3; // esi
  int inserted; // ebx
  char *v5; // rdi
  NTSTATUS LocallyUniqueId; // eax
  PVOID v7; // rcx
  int v8; // eax
  int Handle; // [rsp+28h] [rbp-58h]
  int v11; // [rsp+30h] [rbp-50h]
  int v12; // [rsp+38h] [rbp-48h]
  _QWORD v13[6]; // [rsp+50h] [rbp-30h] BYREF
  PVOID Object; // [rsp+C0h] [rbp+40h] BYREF
  HANDLE v15; // [rsp+C8h] [rbp+48h] BYREF

  v3 = (unsigned int)a1;
  Object = 0LL;
  inserted = UserAllocDefaultCompositionSecurityDescriptor(0x80000000, (_ACL **)&Object);
  if ( inserted >= 0 )
  {
    v5 = (char *)Object;
    v12 = 0;
    v11 = 0;
    Handle = 64;
    v13[0] = 48LL;
    v13[3] = 512LL;
    v15 = 0LL;
    v13[1] = 0LL;
    v13[2] = 0LL;
    v13[4] = Object;
    v13[5] = 0LL;
    Object = 0LL;
    inserted = ObCreateObject(0LL, ExCompositionObjectType, (__int64)v13, 0LL, 0LL, Handle, v11, v12, &Object);
    if ( inserted >= 0 )
    {
      *(_DWORD *)Object = W32GetCurrentWin32kSessionId();
      LocallyUniqueId = ZwAllocateLocallyUniqueId((PLUID)Object + 2);
      v7 = Object;
      inserted = LocallyUniqueId;
      if ( LocallyUniqueId < 0
        || (v8 = DirectComposition::ResourceObject::ObjectInit(
                   (struct CompositionObject *)Object,
                   (void *)v3,
                   (struct ICompositionObject **)Object + 1),
            v7 = Object,
            inserted = v8,
            v8 < 0) )
      {
        ObfDereferenceObject(v7);
LABEL_8:
        GreDeleteFastMutex(v5);
        return (unsigned int)inserted;
      }
      inserted = ObInsertObject(Object, 0LL, 3u, 0, 0LL, &v15);
    }
    if ( inserted >= 0 )
    {
      inserted = DirectComposition::ResourceObject::ResolveHandle(v15, 3u, 0, a2);
      ObCloseHandle(v15, 0);
    }
    goto LABEL_8;
  }
  return (unsigned int)inserted;
}
