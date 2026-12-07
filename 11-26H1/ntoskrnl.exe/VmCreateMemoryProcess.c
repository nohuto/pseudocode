/*
 * XREFs of VmCreateMemoryProcess
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     PsCreateMinimalProcess
 *     VmpLogCreateMemoryProcess
 *     ZwAllocateVirtualMemory
 *     ZwClose
 */

__int64 __fastcall VmCreateMemoryProcess(
        ULONG_PTR a1,
        const void **a2,
        void *a3,
        int a4,
        _EJOB *a5,
        __int64 a6,
        _QWORD *a7)
{
  char v7; // bl
  HANDLE v8; // rdi
  char v9; // r15
  int v12; // r14d
  int v13; // r12d
  NTSTATUS v14; // esi
  int v15; // edx
  int v16; // ecx
  int v17; // edx
  int v18; // eax
  HANDLE v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // r8
  void *v22; // r10
  UNICODE_STRING *v23; // r11
  HANDLE ProcessHandle; // [rsp+60h] [rbp-20h] BYREF
  ULONG_PTR RegionSize; // [rsp+68h] [rbp-18h] BYREF
  PVOID BaseAddress; // [rsp+70h] [rbp-10h] BYREF

  v7 = *(_BYTE *)(a1 + 1530);
  v8 = 0LL;
  BaseAddress = 0LL;
  RegionSize = 0LL;
  ProcessHandle = 0LL;
  v9 = a4;
  v12 = (a4 & 0x20) != 0 ? 12 : 8;
  if ( (a4 & 0xFFFFFF80) != 0 )
  {
    v13 = 0;
    v14 = STATUS_INVALID_PARAMETER;
  }
  else
  {
    v15 = ((a4 & 1) << 13) | 0x4000;
    if ( (a4 & 2) == 0 )
    {
      v15 = (a4 & 1) << 13;
    }
    v16 = v15 | 0x20000;
    if ( (a4 & 4) == 0 )
    {
      v16 = v15;
    }
    v17 = v16 | 0x400;
    if ( (a4 & 0x10) == 0 )
    {
      v17 = v16;
    }
    v13 = v17 | 0x400000;
    if ( (a4 & 0x40) == 0 )
    {
      v13 = v17;
    }
    v18 = PsCreateMinimalProcess(a1, a2, 0LL, v7, a3, v13, v12, 0LL, a5, 0LL, a6, &ProcessHandle);
    v8 = ProcessHandle;
    v14 = v18;
    if ( v18 >= 0 )
    {
      RegionSize = 4294901760LL;
      BaseAddress = (PVOID)0x10000;
      if ( (v13 & 0x6000) != 0
        || (v14 = ZwAllocateVirtualMemory(ProcessHandle, &BaseAddress, 0LL, &RegionSize, 0x2000u, 1u), v14 >= 0) )
      {
        if ( (v9 & 8) == 0 )
        {
          ProcessHandle = 0LL;
          ObReferenceObjectByHandle(v8, 0, (POBJECT_TYPE)PsProcessType, 0, &ProcessHandle, 0LL);
          v19 = ProcessHandle;
          _InterlockedOr((volatile signed __int32 *)ProcessHandle + 383, 0x2000u);
          ObfDereferenceObject(v19);
        }
        *a7 = v8;
        v8 = 0LL;
        v14 = 0;
      }
    }
  }
  if ( *(_QWORD *)&VmpTraceLoggingProvider
    && **(_DWORD **)&VmpTraceLoggingProvider
    && tlgKeywordOn(*(__int64 *)&VmpTraceLoggingProvider, 128LL) )
  {
    VmpLogCreateMemoryProcess(v20, v22, v23, v13, v12, (__int64)a5, v7, v21, (struct _KPROCESS *)a1, v14);
  }
  if ( v8 )
  {
    ZwClose(v8);
  }
  return (unsigned int)v14;
}
