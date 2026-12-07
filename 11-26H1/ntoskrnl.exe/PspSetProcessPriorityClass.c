/*
 * XREFs of PspSetProcessPriorityClass
 * Callers:
 *     NtSetInformationProcess
 *     PspAllocateProcess
 *     PspApplyIFEOPerfOptions
 * Callees:
 *     ExAcquireFastResourceShared
 *     ExInitializeFastOwnerEntry
 *     ExReleaseFastResourceShared
 *     KiLeaveCriticalRegionUnsafe
 *     memset_0
 *     SeCheckPrivilegedObject
 *     SeSinglePrivilegeCheck
 */

__int64 __fastcall PspSetProcessPriorityClass(__int64 a1, unsigned __int8 a2, unsigned __int64 a3, char a4)
{
  __int64 v8; // rdi
  struct _KTHREAD *CurrentThread; // rbp
  char v11; // al
  ULONG_PTR v12[15]; // [rsp+20h] [rbp-78h] BYREF

  memset_0(v12, 0, 0x48uLL);
  if ( a2 > 6u )
  {
    return 3221225485LL;
  }
  if ( a2 == 4 && *(_BYTE *)(a1 + 839) != 4 )
  {
    v11 = a3
        ? SeCheckPrivilegedObject(*(_QWORD *)&SeIncreaseBasePriorityPrivilege, a3, 0x200u, a4)
        : SeSinglePrivilegeCheck(SeIncreaseBasePriorityPrivilege, a4);
    if ( !v11 )
    {
      return 3221225569LL;
    }
  }
  v8 = *(_QWORD *)(a1 + 672);
  CurrentThread = KeGetCurrentThread();
  if ( v8 )
  {
    --CurrentThread->KernelApcDisable;
    ExInitializeFastOwnerEntry((__int64)v12);
    ExAcquireFastResourceShared((__int64 *)(v8 + 56), (ULONG_PTR)v12, 1);
    if ( (*(_DWORD *)(v8 + 1056) & 0x20) != 0 )
    {
      a2 = *(_BYTE *)(v8 + 1100);
    }
    ExReleaseFastResourceShared(v8 + 56, (ULONG_PTR)v12);
    KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
  }
  *(_BYTE *)(a1 + 839) = a2;
  return 0LL;
}
