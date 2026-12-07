/*
 * XREFs of ?UpdateKernelmodeAllocation@UmfdAllocation@@SA_NPEAX0@Z
 * Callers:
 *     ?TryResurrectUmfdAllocations@UmfdHostLifeTimeManager@@CA_N_KPEAVPFF@@@Z
 * Callees:
 *     ?AcquireExclusive@CPlatformReaderWriterLock@NSInstrumentation@@QEAAXXZ
 *     ?Insert@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX0@Z
 *     ?ReleaseExclusive@CPlatformReaderWriterLock@NSInstrumentation@@QEAAXXZ
 *     ?ReleaseKernelmodeAllocation@UmfdAllocation@@SAXPEAX@Z
 *     ?Remove@CPointerHashTable@NSInstrumentation@@QEAA_NPEBXPEAPEAX@Z
 */

char __fastcall UmfdAllocation::UpdateKernelmodeAllocation(char *a1, char *a2)
{
  char *v2; // rdi
  __int64 v5; // r14
  unsigned __int64 *v6; // rbx
  NSInstrumentation::CPointerHashTable *v7; // rcx
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rdx
  NSInstrumentation::CPointerHashTable *v10; // rcx
  unsigned __int64 *v11; // rdx
  void *v12; // [rsp+30h] [rbp+8h] BYREF

  v2 = a2 - 28;
  if ( a1 - 28 == a2 - 28 )
  {
    UmfdAllocation::ReleaseKernelmodeAllocation(a2, (__int64)a2);
    return 1;
  }
  v5 = *(_QWORD *)(W32GetSessionState(a1) + 104);
  v6 = *(unsigned __int64 **)(v5 + 8);
  NSInstrumentation::CPlatformReaderWriterLock::AcquireExclusive(v6);
  if ( *((_DWORD *)a1 - 6) == *((_DWORD *)v2 + 1) && *((_DWORD *)a1 - 1) == *((_DWORD *)v2 + 6) && *(_DWORD *)v2 <= 1u )
  {
    v7 = *(NSInstrumentation::CPointerHashTable **)v5;
    if ( *(_QWORD *)v5 )
    {
      v8 = *(_QWORD *)(a1 - 12);
      if ( v8 )
      {
        v12 = 0LL;
        NSInstrumentation::CPointerHashTable::Remove(v7, v8, &v12);
      }
      v9 = *((_QWORD *)v2 + 2);
      if ( v9 )
      {
        v10 = *(NSInstrumentation::CPointerHashTable **)v5;
        v12 = 0LL;
        NSInstrumentation::CPointerHashTable::Remove(v10, v9, &v12);
      }
    }
    *(_QWORD *)(a1 - 20) = *((_QWORD *)v2 + 1);
    v11 = (unsigned __int64 *)*((_QWORD *)v2 + 2);
    *(_QWORD *)(a1 - 12) = v11;
    if ( NSInstrumentation::CPointerHashTable::Insert(*(NSInstrumentation::CPointerHashTable **)v5, v11, a1) )
    {
      EngFreeMem(v2);
      NSInstrumentation::CPlatformReaderWriterLock::ReleaseExclusive((NSInstrumentation::CPlatformReaderWriterLock *)v6);
      return 1;
    }
  }
  NSInstrumentation::CPlatformReaderWriterLock::ReleaseExclusive((NSInstrumentation::CPlatformReaderWriterLock *)v6);
  return 0;
}
