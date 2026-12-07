/*
 * XREFs of PspQueryJobHierarchyProcessIdList
 * Callers:
 *     NtQueryInformationJobObject
 * Callees:
 *     __security_check_cookie
 *     ExAcquireFastResourceShared
 *     ExInitializeFastOwnerEntry
 *     ExReleaseFastResourceShared
 *     KiCheckForKernelApcDelivery
 *     memset_0
 *     PspEnumJobsAndProcessesInJobHierarchy
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall PspQueryJobHierarchyProcessIdList(
        __int64 *Object,
        volatile void *Destination,
        int a3,
        _DWORD *a4,
        char a5)
{
  struct _KTHREAD *CurrentThread; // rdi
  char *v9; // rbx
  unsigned int v10; // r12d
  unsigned int v11; // esi
  __int64 v14[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v15; // [rsp+48h] [rbp-C0h]
  _DWORD *v16; // [rsp+50h] [rbp-B8h]
  ULONG_PTR v17[10]; // [rsp+60h] [rbp-A8h] BYREF
  __int128 Source; // [rsp+B0h] [rbp-58h] BYREF

  v16 = a4;
  *(_OWORD *)v14 = 0LL;
  v15 = 0LL;
  Source = 0LL;
  memset_0(v17, 0, 0x48uLL);
  CurrentThread = KeGetCurrentThread();
  ExInitializeFastOwnerEntry((__int64)v17);
  if ( CurrentThread )
  {
    --CurrentThread->SpecialApcDisable;
  }
  v9 = (char *)(Object + 7);
  ExAcquireFastResourceShared(Object + 7, (ULONG_PTR)v17, 1);
  v10 = *((_DWORD *)Object + 54);
  v14[0] = (__int64)Destination + 8;
  v14[1] = (unsigned int)(a3 - 8);
  LODWORD(v15) = v10;
  BYTE4(v15) = a5;
  v11 = PspEnumJobsAndProcessesInJobHierarchy(Object, 0LL, 0LL, (__int64)PspQueryProcessIdListCallback, (__int64)v14, 1);
  ExReleaseFastResourceShared((ULONG_PTR)v9, (ULONG_PTR)v17);
  if ( CurrentThread )
  {
    if ( CurrentThread->SpecialApcDisable++ == -1
      && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
  if ( (int)(v11 + 0x80000000) < 0 || v11 == -2147483643 )
  {
    *v16 = 8 * v10 + 8;
    *(_QWORD *)&Source = __PAIR64__(HIDWORD(v14[1]), v10);
    if ( a5 )
    {
      RtlCopyToUser(Destination, &Source, 8uLL);
    }
    else
    {
      RtlCopyVolatileMemory(Destination, &Source, 8uLL);
    }
  }
  return v11;
}
