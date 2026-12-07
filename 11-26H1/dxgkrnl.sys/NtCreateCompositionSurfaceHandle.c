/*
 * XREFs of NtCreateCompositionSurfaceHandle
 * Callers:
 *     <none>
 * Callees:
 *     ?ObjectInit@CompositionSurfaceObject@@KAJPEAVDxgkCompositionObject@@PEAXPEAPEAVIDxgkCompositionObject@@@Z
 *     RtlCopyToUser
 */

__int64 __fastcall NtCreateCompositionSurfaceHandle(__int64 a1, ACCESS_MASK a2, volatile void *a3)
{
  __int64 v6; // r9
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  int LocallyUniqueId; // ebx
  __int64 CurrentProcess; // rax
  int ProcessSessionId; // eax
  PVOID v13; // rcx
  PHANDLE Handle; // [rsp+28h] [rbp-40h]
  __int64 v16; // [rsp+30h] [rbp-38h]
  __int64 v17; // [rsp+38h] [rbp-30h]
  HANDLE Source[2]; // [rsp+58h] [rbp-10h] BYREF
  PVOID Object; // [rsp+88h] [rbp+20h] BYREF

  Source[0] = (HANDLE)-1LL;
  KeEnterCriticalRegion();
  Object = 0LL;
  LODWORD(v17) = 0;
  LODWORD(v16) = 0;
  LODWORD(Handle) = 208;
  LOBYTE(v6) = 1;
  LOBYTE(v7) = 1;
  LocallyUniqueId = ObCreateObject(
                      v7,
                      (__int64)g_pDxgkCompositionObjectType,
                      a1,
                      v6,
                      0LL,
                      (__int64)Handle,
                      v16,
                      v17,
                      (__int64)&Object);
  if ( LocallyUniqueId >= 0 )
  {
    CurrentProcess = PsGetCurrentProcess(v9, v8);
    ProcessSessionId = PsGetProcessSessionId(CurrentProcess);
    *((_DWORD *)Object + 2) = ProcessSessionId;
    LocallyUniqueId = ZwAllocateLocallyUniqueId((PLUID)Object + 3);
    v13 = Object;
    if ( LocallyUniqueId < 0
      || (LocallyUniqueId = CompositionSurfaceObject::ObjectInit(
                              (struct DxgkCompositionObject *)Object,
                              0LL,
                              (struct IDxgkCompositionObject **)Object + 2),
          v13 = Object,
          LocallyUniqueId < 0) )
    {
      ObfDereferenceObject(v13);
    }
    else
    {
      LocallyUniqueId = ObInsertObject(Object, 0LL, a2, 0, 0LL, Source);
    }
  }
  if ( a3 )
  {
    RtlCopyToUser(a3, Source, 8uLL);
  }
  else
  {
    LocallyUniqueId = -1073741811;
  }
  if ( LocallyUniqueId < 0 && Source[0] != (HANDLE)-1LL )
  {
    NtClose(Source[0]);
  }
  KeLeaveCriticalRegion();
  return (unsigned int)LocallyUniqueId;
}
