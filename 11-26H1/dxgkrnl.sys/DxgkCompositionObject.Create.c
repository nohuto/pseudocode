/*
 * XREFs of ?Create@DxgkCompositionObject@@KAJDPEAU_OBJECT_ATTRIBUTES@@KDW4DxgkCompositionObjectType@@KP6AJPEAV1@PEAXPEAPEAVIDxgkCompositionObject@@@Z3PEAPEAX@Z
 * Callers:
 *     ?Create@CompositionSurfaceObject@@SAJDPEAU_OBJECT_ATTRIBUTES@@KDPEAPEAX@Z
 *     ?Create@DXGVAILOBJECT@@SAJPEAPEAV1@@Z
 *     NtFlipObjectCreate
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall DxgkCompositionObject::Create(
        __int64 a1,
        __int64 a2,
        ACCESS_MASK a3,
        __int64 a4,
        int a5,
        int a6,
        __int64 (__fastcall *a7)(PVOID, __int64, char *),
        __int64 a8,
        HANDLE *a9)
{
  int v10; // ebx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 CurrentProcess; // rax
  int ProcessSessionId; // eax
  NTSTATUS LocallyUniqueId; // eax
  PVOID v17; // rcx
  int v18; // eax
  PHANDLE Handle; // [rsp+28h] [rbp-40h]
  __int64 v20; // [rsp+30h] [rbp-38h]
  __int64 v21; // [rsp+38h] [rbp-30h]
  PVOID Object[3]; // [rsp+50h] [rbp-18h] BYREF

  Object[0] = 0LL;
  if ( (unsigned int)(a5 - 1) <= 4 )
  {
    LOBYTE(a4) = 1;
    LODWORD(v21) = 0;
    LODWORD(v20) = 0;
    LODWORD(Handle) = a6;
    v10 = ObCreateObject(
            a1,
            (__int64)g_pDxgkCompositionObjectType,
            a2,
            a4,
            0LL,
            (__int64)Handle,
            v20,
            v21,
            (__int64)Object);
    if ( v10 >= 0 )
    {
      CurrentProcess = PsGetCurrentProcess(v13, v12);
      ProcessSessionId = PsGetProcessSessionId(CurrentProcess);
      *((_DWORD *)Object[0] + 2) = ProcessSessionId;
      LocallyUniqueId = ZwAllocateLocallyUniqueId((PLUID)Object[0] + 3);
      v17 = Object[0];
      v10 = LocallyUniqueId;
      if ( LocallyUniqueId < 0 || (v18 = a7(Object[0], a8, (char *)Object[0] + 16), v17 = Object[0], v10 = v18, v18 < 0) )
      {
        ObfDereferenceObject(v17);
      }
      else
      {
        return (unsigned int)ObInsertObject(Object[0], 0LL, a3, 0, 0LL, a9);
      }
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)v10;
}
