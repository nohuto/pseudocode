/*
 * XREFs of MiCopyVirtualMemory
 * Callers:
 *     MiReadWriteVirtualMemory
 *     MmCopyVirtualMemory
 *     NtQueryInformationProcess
 *     NtQueryInformationThread
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     KiUnstackDetachProcess
 *     memset_0
 *     MiCopyVmLockVad
 *     MiCopyVmReadBytes
 *     MiCopyVmWriteBytes
 *     MiUnlockAndDereferenceVadShared
 *     MmUnlockPages
 */

__int64 __fastcall MiCopyVirtualMemory(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char a6,
        __int64 *a7,
        char a8)
{
  __int64 v12; // rbx
  int v13; // eax
  int v14; // edi
  int Bytes; // edi
  int v16; // edx
  unsigned int v17; // ecx
  _QWORD v19[4]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v20; // [rsp+40h] [rbp-C0h]
  __int64 v21; // [rsp+48h] [rbp-B8h]
  __int64 v22; // [rsp+50h] [rbp-B0h]
  __int64 v23; // [rsp+58h] [rbp-A8h]
  __int64 v24; // [rsp+60h] [rbp-A0h]
  __int64 v25; // [rsp+68h] [rbp-98h]
  PVOID P; // [rsp+70h] [rbp-90h]
  char v27; // [rsp+78h] [rbp-88h]
  ULONG_PTR BugCheckParameter2; // [rsp+80h] [rbp-80h]
  int v29; // [rsp+8Ch] [rbp-74h]
  _BYTE v30[48]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v31; // [rsp+C0h] [rbp-40h]
  PMDL MemoryDescriptorList; // [rsp+D0h] [rbp-30h]
  char v33; // [rsp+D8h] [rbp-28h] BYREF

  memset_0(v19, 0, 0x360uLL);
  v12 = a5;
  if ( !a5 )
  {
    return 0LL;
  }
  v13 = 1;
  v29 = 1;
  *a7 = 0LL;
  if ( (a8 & 1) != 0 )
  {
    v13 = 17;
    v29 = 17;
  }
  if ( (*(_BYTE *)(a1 + 368) & 1) != 0 )
  {
    v13 |= 4u;
    v29 = v13;
  }
  if ( (*(_BYTE *)(a3 + 368) & 1) != 0 )
  {
    v29 = v13 | 8;
  }
  v27 = a6;
  MemoryDescriptorList = (PMDL)&v33;
  v19[0] = a1;
  v19[1] = a3;
  v19[2] = a2;
  v19[3] = a4;
  v20 = a2;
  v21 = a4;
  v22 = a5;
  v24 = a5;
  while ( v12 )
  {
    v23 = v12;
    v14 = MiCopyVmLockVad((__int64)v19);
    if ( v14 < 0 )
    {
      goto LABEL_31;
    }
    Bytes = MiCopyVmReadBytes((__int64)v19);
    if ( BugCheckParameter2 )
    {
      MiUnlockAndDereferenceVadShared(BugCheckParameter2);
      BugCheckParameter2 = 0LL;
    }
    KiUnstackDetachProcess((__int64)v30, 0);
    v16 = v29;
    v17 = v29 & 0xFFFFFF7F;
    v29 &= ~0x80u;
    if ( Bytes < 0 )
    {
      if ( (v16 & 2) == 0 )
      {
        goto LABEL_30;
      }
      v29 = v16 & 0xFFFFFF7E;
    }
    else
    {
      v29 = v17 | 0x40;
      v14 = MiCopyVmLockVad((__int64)v19);
      if ( v14 < 0 )
      {
        if ( (v29 & 2) != 0 )
        {
          MmUnlockPages(MemoryDescriptorList);
        }
        goto LABEL_31;
      }
      v14 = MiCopyVmWriteBytes((__int64)v19);
      if ( (v29 & 2) != 0 )
      {
        MmUnlockPages(MemoryDescriptorList);
      }
      if ( v14 < 0 )
      {
        if ( v14 == -1073741819 )
        {
          v12 -= v25;
LABEL_30:
          v14 = -2147483635;
        }
LABEL_31:
        if ( BugCheckParameter2 )
        {
          MiUnlockAndDereferenceVadShared(BugCheckParameter2);
        }
        if ( (v29 & 0x80u) != 0 )
        {
          KiUnstackDetachProcess((__int64)v30, 0);
        }
        if ( v31 )
        {
          ExFreePoolWithTag(P, 0);
        }
        *a7 = v22 - v12;
        return (unsigned int)v14;
      }
      if ( BugCheckParameter2 )
      {
        MiUnlockAndDereferenceVadShared(BugCheckParameter2);
        BugCheckParameter2 = 0LL;
      }
      KiUnstackDetachProcess((__int64)v30, 0);
      v24 -= v23;
      v12 -= v23;
      v20 += v23;
      v29 &= 0xFFFFFF3F;
      v21 += v23;
    }
  }
  if ( v31 )
  {
    ExFreePoolWithTag(P, 0);
  }
  *a7 = v22;
  return 0LL;
}
