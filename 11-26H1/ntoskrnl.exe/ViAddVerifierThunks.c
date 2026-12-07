/*
 * XREFs of ViAddVerifierThunks
 * Callers:
 *     DifRegisterClassDriverPlugin
 * Callees:
 *     MmAcquireLoadLock
 *     MmFindDataTableEntryByAddress
 *     MmReleaseLoadLock
 *     VfThunkAddDriverThunks
 */

__int64 __fastcall ViAddVerifierThunks(unsigned __int64 *a1, unsigned int a2)
{
  unsigned int v5; // ebx
  struct _KTHREAD *Lock; // rsi
  __int64 *DataTableEntryByAddress; // r8
  PVOID *v8; // rax
  int v9; // ecx
  unsigned __int64 v10; // r10
  unsigned __int64 *v11; // rax
  unsigned __int64 v12; // r9
  unsigned int i; // edx
  unsigned __int64 v14; // rcx
  unsigned int v15; // ebx

  if ( !ViVerifierEnabled )
  {
    return 3221225659LL;
  }
  if ( KernelVerifier )
  {
    return 3221228661LL;
  }
  if ( a2 < 0x10 )
  {
    return 3221225711LL;
  }
  v5 = a2 >> 4;
  VfNumberOfClassDriverThunks += a2 >> 4;
  if ( !MmVerifierData )
  {
    return 3221225712LL;
  }
  Lock = MmAcquireLoadLock();
  DataTableEntryByAddress = MmFindDataTableEntryByAddress(*a1);
  if ( !DataTableEntryByAddress )
  {
    MmReleaseLoadLock(Lock);
    return 3221225712LL;
  }
  v8 = (PVOID *)PsLoadedModuleList;
  v9 = 0;
  while ( v8 != &PsLoadedModuleList )
  {
    if ( DataTableEntryByAddress == (__int64 *)v8 )
    {
LABEL_23:
      v15 = -1073741584;
      goto LABEL_25;
    }
    if ( (unsigned int)++v9 >= 2 )
    {
      break;
    }
    v8 = (PVOID *)*v8;
  }
  v10 = DataTableEntryByAddress[6];
  v11 = a1;
  v12 = v10 + *((unsigned int *)DataTableEntryByAddress + 16);
  for ( i = 0; i < v5; ++i )
  {
    if ( *v11 < v10 )
    {
      goto LABEL_23;
    }
    if ( *v11 >= v12 )
    {
      goto LABEL_23;
    }
    v14 = v11[1];
    if ( v14 < v10 || v14 >= v12 )
    {
      goto LABEL_23;
    }
    v11 += 2;
  }
  v15 = VfThunkAddDriverThunks(a1, a2, (__int64)DataTableEntryByAddress);
LABEL_25:
  MmReleaseLoadLock(Lock);
  return v15;
}
