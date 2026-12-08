/*
 * XREFs of PspInitializeSiloStructures
 * Callers:
 *     PspInitPhase0
 * Callees:
 *     ExAllocatePool2
 *     memset_0
 *     ObCreateObjectType
 *     ObfDereferenceObjectWithTag
 *     PspAllocStorage
 *     PspSiloInitializeSharedUserSessionId
 *     PspStorageAllocSlot
 *     PspStorageFreeSlot
 */

char PspInitializeSiloStructures()
{
  PVOID Pool2; // rax
  __int64 v1; // rdx
  __int64 v2; // r8
  struct _KLOCK_ENTRIES *v3; // r9
  __int64 v4; // rdx
  __int64 v5; // r8
  struct _KLOCK_ENTRIES *v6; // r9
  __int64 v7; // rdx
  __int64 v8; // r8
  struct _KLOCK_ENTRIES *v9; // r9
  unsigned int v10; // ecx
  __int64 v12; // rdx
  __int64 v13; // r8
  struct _KLOCK_ENTRIES *v14; // r9
  POBJECT_TYPE *v15; // rcx
  _DWORD v16[9]; // [rsp+20h] [rbp-29h] BYREF
  int v17; // [rsp+44h] [rbp-5h]
  __int64 (__fastcall *v18)(); // [rsp+68h] [rbp+1Fh]

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x270uLL, 'GliS');
  qword_140FCAE48 = (__int64)Pool2;
  if ( !Pool2
    || (int)PspSiloInitializeSharedUserSessionId((__int64)Pool2) < 0
    || (int)PspStorageAllocSlot(&PsObjectDirectorySiloContextSlot, v1, v2, v3) < 0 )
  {
    return 0;
  }
  if ( (int)PspStorageAllocSlot(&PsObjectDirectoryTeardownSlot, v4, v5, v6) < 0 )
  {
    v10 = PsObjectDirectorySiloContextSlot;
LABEL_6:
    PspStorageFreeSlot(v10, v7, v8, v9);
    return 0;
  }
  if ( (int)PspStorageAllocSlot(&PsSystemRootSiloContextSlot, v7, v8, v9) < 0 )
  {
    PspStorageFreeSlot(PsObjectDirectorySiloContextSlot, v12, v13, v14);
    v10 = PsObjectDirectoryTeardownSlot;
    goto LABEL_6;
  }
  PspSiloMonitorLock = 0LL;
  qword_140FD90A0 = (__int64)&PspSiloMonitorList;
  PspSiloMonitorList = (__int64)&PspSiloMonitorList;
  memset_0(v16, 0, 0x78uLL);
  LOWORD(v16[0]) = 120;
  v16[3] = 0x20000;
  v16[4] = 0x20000;
  v16[5] = 0x20000;
  BYTE2(v16[0]) = -124;
  v16[6] = 983040;
  v16[7] = 983040;
  v18 = PspDeleteSiloContext;
  v17 = 1;
  if ( (int)ObCreateObjectType((const UNICODE_STRING *)L"$&", v16, 0LL, &PsSiloContextPagedType) < 0 )
  {
    return 0;
  }
  v17 = 512;
  if ( (int)ObCreateObjectType((const UNICODE_STRING *)L"*,", v16, 0LL, &PsSiloContextNonPagedType) < 0 )
  {
    v15 = PsSiloContextPagedType;
LABEL_13:
    ObfDereferenceObjectWithTag(v15, 'tlfD');
    return 0;
  }
  if ( (int)PspAllocStorage(&qword_140FCAE30) < 0 )
  {
    ObfDereferenceObjectWithTag(PsSiloContextPagedType, 'tlfD');
    v15 = PsSiloContextNonPagedType;
    goto LABEL_13;
  }
  return 1;
}
