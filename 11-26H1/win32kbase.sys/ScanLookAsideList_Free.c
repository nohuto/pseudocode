/*
 * XREFs of ?ScanLookAsideList_Free@@YAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     ?PlatformFreeToPagedLookasideList@NSInstrumentation@@YAXPEAX0@Z
 *     ?Remove@?$CSharedStorage@V?$CBackTraceBucketCommon@VCBackTraceStorageUnit@NSInstrumentation@@@NSInstrumentation@@$$CCJVCBackTraceStorageUnit@2@VCBackTrace@2@@NSInstrumentation@@QEAA_NQEBVCBackTraceStorageUnit@2@@Z
 *     ?Remove@CPointerHashTable@NSInstrumentation@@QEAA_NPEBXPEAPEAX@Z
 */

void __fastcall ScanLookAsideList_Free(char *a1)
{
  char *v1; // rdi
  __int64 v2; // rcx
  unsigned int *v3; // rsi
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 UserSessionState; // rax
  void *v7; // r8
  __int64 v8; // rbx
  int v9; // eax
  char *v10; // rdx
  NSInstrumentation::CPointerHashTable *v11; // rcx
  void *v12; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1;
  v2 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  v3 = *(unsigned int **)(v2 + 4240);
  UserSessionState = W32GetUserSessionState(v2, v4, v5);
  v8 = UserSessionState;
  if ( !*((_BYTE *)v3 + 5) )
  {
    v9 = *(_DWORD *)(UserSessionState + 73296);
    if ( v9 )
    {
      if ( v9 != 2 )
      {
        NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
          *(NSInstrumentation::CPointerHashTable **)(v8 + 73304),
          *v3);
        v1 -= 16;
      }
    }
    _InterlockedIncrement64((volatile signed __int64 *)(v8 + 73416));
    v10 = v1;
    goto LABEL_4;
  }
  v11 = *(NSInstrumentation::CPointerHashTable **)(UserSessionState + 73384);
  v12 = 0LL;
  if ( NSInstrumentation::CPointerHashTable::Remove(v11, (unsigned __int64)(v1 - 16), &v12) )
  {
    NSInstrumentation::CSharedStorage<NSInstrumentation::CBackTraceBucketCommon<NSInstrumentation::CBackTraceStorageUnit>,long volatile,NSInstrumentation::CBackTraceStorageUnit,NSInstrumentation::CBackTrace>::Remove(
      *(NSInstrumentation::CPrioritizedWriterLock **)(v8 + 73400),
      (unsigned __int64)v12 & 0xFFFFFFFFFFFFFFF8uLL);
    _InterlockedIncrement64((volatile signed __int64 *)(v8 + 73432));
    v10 = v1 - 16;
LABEL_4:
    NSInstrumentation::PlatformFreeToPagedLookasideList((_PAGED_LOOKASIDE_LIST *)(v3 + 4), v10, v7);
  }
}
