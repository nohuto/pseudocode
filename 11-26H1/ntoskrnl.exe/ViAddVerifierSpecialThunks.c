/*
 * XREFs of ViAddVerifierSpecialThunks
 * Callers:
 *     DifRegisterClassDriverPlugin
 * Callees:
 *     MmAcquireLoadLock
 *     MmFindDataTableEntryByAddress
 *     MmReleaseLoadLock
 *     VfThunkAddSpecialDriverThunks
 */

__int64 __fastcall ViAddVerifierSpecialThunks(unsigned __int64 a1, _QWORD *a2, unsigned int a3)
{
  unsigned int v7; // ebx
  struct _KTHREAD *Lock; // rdi
  __int64 *DataTableEntryByAddress; // rax
  __int64 v10; // r9
  unsigned __int64 v11; // r10
  unsigned __int64 v12; // r8
  _QWORD *v13; // rcx
  unsigned int i; // eax
  unsigned __int64 v15; // rdx
  unsigned int v16; // ebx
  unsigned __int64 retaddr; // [rsp+48h] [rbp+0h]

  if ( !ViVerifierEnabled )
  {
    return 3221225659LL;
  }
  if ( KernelVerifier )
  {
    return 3221228661LL;
  }
  if ( a3 < 0x10 )
  {
    return 3221225713LL;
  }
  v7 = a3 >> 4;
  VfNumberOfClassDriverThunks += a3 >> 4;
  if ( !MmVerifierData )
  {
    return 3221225711LL;
  }
  Lock = MmAcquireLoadLock();
  DataTableEntryByAddress = MmFindDataTableEntryByAddress(a1);
  v10 = (__int64)DataTableEntryByAddress;
  if ( !DataTableEntryByAddress
    || (v11 = DataTableEntryByAddress[6], retaddr < v11)
    || (v12 = v11 + *((unsigned int *)DataTableEntryByAddress + 16), retaddr >= v12) )
  {
    MmReleaseLoadLock(Lock);
    return 3221225711LL;
  }
  v13 = a2;
  for ( i = 0; i < v7; ++i )
  {
    v15 = v13[1];
    if ( v15 < v11 || v15 >= v12 )
    {
      MmReleaseLoadLock(Lock);
      return 3221225712LL;
    }
    v13 += 2;
  }
  v16 = VfThunkAddSpecialDriverThunks(a1, a2, a3, v10);
  MmReleaseLoadLock(Lock);
  return v16;
}
