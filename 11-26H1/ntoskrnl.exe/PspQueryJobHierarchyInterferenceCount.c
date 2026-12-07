/*
 * XREFs of PspQueryJobHierarchyInterferenceCount
 * Callers:
 *     NtQueryInformationJobObject
 * Callees:
 *     ExInitializeFastOwnerEntry
 *     memset_0
 *     PspEnumJobsAndProcessesInJobHierarchy
 *     PspLockJobShared
 *     PspUnlockJobShared
 *     RtlWriteULong64ToUser
 */

__int64 __fastcall PspQueryJobHierarchyInterferenceCount(_QWORD *Object, _QWORD *a2, char a3)
{
  struct _KTHREAD *CurrentThread; // rbx
  int v7; // esi
  __int64 v9[3]; // [rsp+38h] [rbp-80h] BYREF
  _BYTE v10[80]; // [rsp+50h] [rbp-68h] BYREF
  __int64 v11; // [rsp+C0h] [rbp+8h] BYREF
  char v12; // [rsp+D0h] [rbp+18h]

  v12 = a3;
  v11 = 0LL;
  memset_0(v10, 0, 0x48uLL);
  CurrentThread = KeGetCurrentThread();
  ExInitializeFastOwnerEntry((__int64)v10);
  PspLockJobShared((__int64)Object, (__int64)CurrentThread, (ULONG_PTR)v10);
  v11 = 0LL;
  v9[0] = (__int64)&v11;
  v9[1] = (__int64)Object;
  v7 = PspEnumJobsAndProcessesInJobHierarchy(
         Object,
         0LL,
         0LL,
         (__int64)PspQueryProcessInterferenceCountCallback,
         (__int64)v9,
         1);
  PspUnlockJobShared((__int64)Object, (__int64)CurrentThread, (ULONG_PTR)v10);
  if ( v7 >= 0 )
  {
    if ( a3 )
    {
      RtlWriteULong64ToUser(a2, v11);
    }
    else
    {
      *a2 = v11;
    }
  }
  return (unsigned int)v7;
}
