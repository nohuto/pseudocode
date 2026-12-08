/*
 * XREFs of IoFillDumpHeader
 * Callers:
 *     DbgkpTriageDumpFillHeaders
 *     IoCapturePristineTriageDump
 *     IopConstructInMemoryDumpHeader
 *     IopLiveDumpCollectPages
 *     IopWriteCapsuleTriageDumpToFirmware
 *     KeInitializeCrashDumpHeader
 * Callees:
 *     ExFreePoolWithTag
 *     KeQueryActiveProcessorCountEx
 *     memmove
 *     memset_0
 *     MmGetPhysicalMemoryRanges
 *     RtlGetNtProductType
 */

__int64 __fastcall IoFillDumpHeader(
        _DWORD *a1,
        int a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        struct _KTHREAD *a8)
{
  _DWORD *v12; // r9
  unsigned __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // r8
  unsigned __int64 DirectoryTableBase; // rcx
  size_t v17; // r8
  PPHYSICAL_MEMORY_RANGE PhysicalMemoryRanges; // rax
  PPHYSICAL_MEMORY_RANGE v19; // rdi
  unsigned int v20; // r8d
  __int64 v21; // rdx
  __int64 v22; // rax
  unsigned int v23; // ecx
  __int64 v24; // rdx
  __int64 result; // rax

  if ( ((unsigned __int8)a1 & 4) != 0 )
  {
    *a1 = 1162297680;
    v12 = a1 + 1;
    v13 = 1023LL;
    v14 = 2046LL;
    v15 = 1LL;
  }
  else
  {
    v12 = a1;
    v13 = 1024LL;
    v15 = 0LL;
    v14 = 2047LL;
  }
  memset64(v12, 0x4547415045474150uLL, v13);
  if ( v15 )
  {
    v12[v14] = 1162297680;
  }
  *((_QWORD *)a1 + 9) = a5;
  *((_QWORD *)a1 + 10) = a6;
  *((_QWORD *)a1 + 11) = a7;
  a1[1] = 875976004;
  a1[14] = a3;
  *((_QWORD *)a1 + 8) = a4;
  if ( a8 )
  {
    DirectoryTableBase = a8->ApcState.Process->DirectoryTableBase;
  }
  else
  {
    DirectoryTableBase = __readcr3();
  }
  *((_QWORD *)a1 + 2) = DirectoryTableBase & 0xFFFFFFFFFFFFF000uLL;
  *((_BYTE *)a1 + 4174) = 4;
  a1[12] = 34404;
  a1[998] = a2;
  *((_QWORD *)a1 + 3) = MmPfnDatabase;
  *((_QWORD *)a1 + 4) = &PsLoadedModuleList;
  *((_QWORD *)a1 + 5) = &PsActiveProcessHead;
  *((_QWORD *)a1 + 16) = &KdDebuggerDataBlock;
  a1[13] = KeQueryActiveProcessorCountEx(0xFFFFu);
  a1[2] = (unsigned int)NtBuildNumber >> 28;
  a1[3] = (unsigned __int16)NtBuildNumber;
  if ( (unsigned int)(a2 - 5) <= 1 || !MmPhysicalMemoryBlock )
  {
    goto LABEL_23;
  }
  if ( KeGetCurrentIrql() > 1u )
  {
    v17 = 16LL * (unsigned int)(*(_DWORD *)MmPhysicalMemoryBlock - 1) + 32;
    if ( v17 > 0x2BC )
    {
      v17 = 700LL;
    }
    memmove(a1 + 34, MmPhysicalMemoryBlock, v17);
    goto LABEL_24;
  }
  PhysicalMemoryRanges = MmGetPhysicalMemoryRanges();
  v19 = PhysicalMemoryRanges;
  if ( !PhysicalMemoryRanges )
  {
LABEL_23:
    memset_0(a1 + 34, 0, 0x2BCuLL);
    goto LABEL_24;
  }
  v20 = 0;
  v21 = 0LL;
  if ( PhysicalMemoryRanges->NumberOfBytes.QuadPart )
  {
    do
    {
      v22 = v20++;
      v21 += (unsigned __int64)v19[v22].NumberOfBytes.QuadPart >> 12;
    }
    while ( v19[v20].NumberOfBytes.QuadPart );
  }
  *((_QWORD *)a1 + 18) = v21;
  if ( 16 * (unsigned __int64)(v20 - 1) + 32 > 0x2BC )
  {
    v20 = 42;
  }
  v23 = 0;
  for ( a1[34] = v20;
        v23 < v20;
        *(_QWORD *)&a1[2 * v24 + 40] = (unsigned __int64)*(&v19->NumberOfBytes.QuadPart + v24) >> 12 )
  {
    v24 = v23++;
    v24 *= 2LL;
    *(_QWORD *)&a1[2 * v24 + 38] = (unsigned __int64)*(&v19->BaseAddress.QuadPart + v24) >> 12;
  }
  ExFreePoolWithTag(v19, 0);
LABEL_24:
  memset_0(a1 + 210, 0, 0xBB8uLL);
  a1[960] = -2147483645;
  *((_QWORD *)a1 + 481) = 0LL;
  a1[966] = 0;
  a1[961] = 1;
  *((_QWORD *)a1 + 482) = 0LL;
  a1[1002] = SharedUserData.SystemTime.LowPart;
  a1[1003] = SharedUserData.SystemTime.High1Time;
  a1[1036] = SharedUserData.InterruptTime.LowPart;
  a1[1037] = SharedUserData.InterruptTime.High1Time;
  RtlGetNtProductType((PNT_PRODUCT_TYPE)a1 + 1040);
  a1[1041] = SharedUserData.SuiteMask;
  result = SharedUserData.BootId;
  a1[1045] = SharedUserData.BootId;
  a1[1044] = 0;
  if ( VslVsmEnabled )
  {
    a1[1044] = 2048;
  }
  return result;
}
