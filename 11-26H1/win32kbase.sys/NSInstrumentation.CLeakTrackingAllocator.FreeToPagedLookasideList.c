/*
 * XREFs of ?FreeToPagedLookasideList@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX0@Z
 * Callers:
 *     Win32UAFMFreeToPagedLookasideList
 * Callees:
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     ?PlatformFreeToPagedLookasideList@NSInstrumentation@@YAXPEAX0@Z
 *     ?Remove@?$CSharedStorage@V?$CBackTraceBucketCommon@VCBackTraceStorageUnit@NSInstrumentation@@@NSInstrumentation@@$$CCJVCBackTraceStorageUnit@2@VCBackTrace@2@@NSInstrumentation@@QEAA_NQEBVCBackTraceStorageUnit@2@@Z
 *     ?Remove@CPointerHashTable@NSInstrumentation@@QEAA_NPEBXPEAPEAX@Z
 */

void __fastcall NSInstrumentation::CLeakTrackingAllocator::FreeToPagedLookasideList(
        NSInstrumentation::CLeakTrackingAllocator *this,
        char *a2,
        char *a3)
{
  char *v3; // rsi
  char *v6; // rdx
  NSInstrumentation::CPointerHashTable *v7; // rcx
  void *v8; // [rsp+38h] [rbp+10h] BYREF

  v3 = a3;
  if ( !a2[5] )
  {
    if ( *(_DWORD *)this )
    {
      if ( *(_DWORD *)this != 2 )
      {
        NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
          *((NSInstrumentation::CPointerHashTable **)this + 1),
          *(unsigned int *)a2);
        v3 -= 16;
      }
    }
    _InterlockedIncrement64((volatile signed __int64 *)this + 15);
    v6 = v3;
    goto LABEL_4;
  }
  v7 = (NSInstrumentation::CPointerHashTable *)*((_QWORD *)this + 11);
  v8 = 0LL;
  if ( NSInstrumentation::CPointerHashTable::Remove(v7, (unsigned __int64)(a3 - 16), &v8) )
  {
    NSInstrumentation::CSharedStorage<NSInstrumentation::CBackTraceBucketCommon<NSInstrumentation::CBackTraceStorageUnit>,long volatile,NSInstrumentation::CBackTraceStorageUnit,NSInstrumentation::CBackTrace>::Remove(
      *((NSInstrumentation::CPrioritizedWriterLock **)this + 13),
      (unsigned __int64)v8 & 0xFFFFFFFFFFFFFFF8uLL);
    _InterlockedIncrement64((volatile signed __int64 *)this + 17);
    v6 = v3 - 16;
LABEL_4:
    NSInstrumentation::PlatformFreeToPagedLookasideList((_PAGED_LOOKASIDE_LIST *)(a2 + 16), v6, a3);
  }
}
