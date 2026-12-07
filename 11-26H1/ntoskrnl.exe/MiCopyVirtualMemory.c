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
  __int64 v12; // rdx
  __int64 v13; // rbx
  int v14; // eax
  int v15; // edi
  int Bytes; // edi
  __int64 v17; // rdx
  unsigned int v18; // ecx
  _QWORD v20[4]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v21; // [rsp+40h] [rbp-C0h]
  __int64 v22; // [rsp+48h] [rbp-B8h]
  __int64 v23; // [rsp+50h] [rbp-B0h]
  __int64 v24; // [rsp+58h] [rbp-A8h]
  __int64 v25; // [rsp+60h] [rbp-A0h]
  __int64 v26; // [rsp+68h] [rbp-98h]
  PVOID P; // [rsp+70h] [rbp-90h]
  char v28; // [rsp+78h] [rbp-88h]
  ULONG_PTR BugCheckParameter2; // [rsp+80h] [rbp-80h]
  unsigned int v30; // [rsp+8Ch] [rbp-74h]
  _BYTE v31[48]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v32; // [rsp+C0h] [rbp-40h]
  PMDL MemoryDescriptorList; // [rsp+D0h] [rbp-30h]
  char v34; // [rsp+D8h] [rbp-28h] BYREF

  memset_0(v20, 0, 0x360uLL);
  v13 = a5;
  if ( !a5 )
  {
    return 0LL;
  }
  v14 = 1;
  v30 = 1;
  *a7 = 0LL;
  if ( (a8 & 1) != 0 )
  {
    v14 = 17;
    v30 = 17;
  }
  if ( (*(_BYTE *)(a1 + 368) & 1) != 0 )
  {
    v14 |= 4u;
    v30 = v14;
  }
  if ( (*(_BYTE *)(a3 + 368) & 1) != 0 )
  {
    v30 = v14 | 8;
  }
  v28 = a6;
  MemoryDescriptorList = (PMDL)&v34;
  v20[0] = a1;
  v20[1] = a3;
  v20[2] = a2;
  v20[3] = a4;
  v21 = a2;
  v22 = a4;
  v23 = a5;
  v25 = a5;
  while ( v13 )
  {
    v24 = v13;
    v15 = MiCopyVmLockVad((__int64)v20, v12);
    if ( v15 < 0 )
    {
      goto LABEL_31;
    }
    Bytes = MiCopyVmReadBytes((__int64)v20);
    if ( BugCheckParameter2 )
    {
      MiUnlockAndDereferenceVadShared(BugCheckParameter2);
      BugCheckParameter2 = 0LL;
    }
    KiUnstackDetachProcess((__int64)v31, 0);
    v17 = v30;
    v18 = v30 & 0xFFFFFF7F;
    v30 &= ~0x80u;
    if ( Bytes < 0 )
    {
      if ( (v17 & 2) == 0 )
      {
        goto LABEL_30;
      }
      v12 = (unsigned int)v17 & 0xFFFFFF7E;
      v30 = v12;
    }
    else
    {
      v30 = v18 | 0x40;
      v15 = MiCopyVmLockVad((__int64)v20, v17);
      if ( v15 < 0 )
      {
        if ( (v30 & 2) != 0 )
        {
          MmUnlockPages(MemoryDescriptorList);
        }
        goto LABEL_31;
      }
      v15 = MiCopyVmWriteBytes((__int64)v20);
      if ( (v30 & 2) != 0 )
      {
        MmUnlockPages(MemoryDescriptorList);
      }
      if ( v15 < 0 )
      {
        if ( v15 == -1073741819 )
        {
          v13 -= v26;
LABEL_30:
          v15 = -2147483635;
        }
LABEL_31:
        if ( BugCheckParameter2 )
        {
          MiUnlockAndDereferenceVadShared(BugCheckParameter2);
        }
        if ( (v30 & 0x80u) != 0 )
        {
          KiUnstackDetachProcess((__int64)v31, 0);
        }
        if ( v32 )
        {
          ExFreePoolWithTag(P, 0);
        }
        *a7 = v23 - v13;
        return (unsigned int)v15;
      }
      if ( BugCheckParameter2 )
      {
        MiUnlockAndDereferenceVadShared(BugCheckParameter2);
        BugCheckParameter2 = 0LL;
      }
      KiUnstackDetachProcess((__int64)v31, 0);
      v25 -= v24;
      v13 -= v24;
      v21 += v24;
      v30 &= 0xFFFFFF3F;
      v22 += v24;
    }
  }
  if ( v32 )
  {
    ExFreePoolWithTag(P, 0);
  }
  *a7 = v23;
  return 0LL;
}
