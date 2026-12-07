/*
 * XREFs of ?Remove@CPointerHashTable@NSInstrumentation@@QEAA_NPEBXPEAPEAX@Z
 * Callers:
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?FreeToPagedLookasideList@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX0@Z
 *     ?ReleaseReferenceCountedObjectHandle@@YAXW4ReferenceTrackerCountedType@@PEAX@Z
 *     ?ScanLookAsideList_Free@@YAXPEAX@Z
 *     ?vDeleteRGNCOREOBJ@RGNCOREOBJ@@QEAAXXZ
 *     ?Win32FreePoolImpl@@YAXPEAX@Z
 *     ?Win32FreeToPagedLookasideListImpl@@YAXPEAX0@Z
 *     FreeThreadBufferWithTag
 *     GreDeleteFastMutex
 *     UserReAllocPool
 *     Win32FreeToPagedLookasideList
 * Callees:
 *     ?ReleaseShared@CPrioritizedWriterLock@NSInstrumentation@@QEAAXXZ
 *     ?W32ReleasePushLockShared@@YAXPEAVW32_PUSH_LOCK@@@Z
 *     RIMLockShared
 */

char __fastcall NSInstrumentation::CPointerHashTable::Remove(
        NSInstrumentation::CPointerHashTable *this,
        unsigned __int64 a2,
        void **a3)
{
  char v6; // di
  int i; // eax
  unsigned __int64 v8; // rdx
  unsigned int v9; // r10d
  unsigned __int64 v10; // rdx
  unsigned int j; // r8d
  unsigned int k; // eax
  __int64 v14; // r9
  __int64 v15; // rcx
  void *v16; // rax

  if ( a2 == -1LL )
  {
    return 0;
  }
  v6 = 1;
  _InterlockedAdd((volatile signed __int32 *)this + 6, 1u);
  for ( i = *((_DWORD *)this + 7); i; i = *((_DWORD *)this + 7) )
  {
    NSInstrumentation::CPrioritizedWriterLock::ReleaseShared(this);
    RIMLockShared((PULONG_PTR)this);
    W32ReleasePushLockShared(this);
    _InterlockedAdd((volatile signed __int32 *)this + 6, 1u);
  }
  if ( *((_DWORD *)this + 12) )
  {
    v8 = 0x9E3779B97F34A803uLL * (a2 >> 4);
    if ( (*((_BYTE *)this + 52) & 1) == 0 || *(_QWORD *)a2 == v8 )
    {
      v9 = *((_DWORD *)this + 10);
      v10 = v8 >> (64 - (unsigned __int8)*((_DWORD *)this + 11));
      for ( j = 0; j < 2; ++j )
      {
        for ( k = v10; k < v9; ++k )
        {
          v14 = *((_QWORD *)this + 4);
          v15 = 2LL * k;
          if ( *(_QWORD *)(v14 + 16LL * k) == a2 )
          {
            v16 = *(void **)(v14 + 16LL * k + 8);
            *(_QWORD *)(v14 + 8 * v15 + 8) = 0LL;
            *a3 = v16;
            *(_QWORD *)(*((_QWORD *)this + 4) + 8 * v15) = 0LL;
            _InterlockedDecrement((volatile signed __int32 *)this + 12);
            goto LABEL_11;
          }
        }
        v9 = v10;
        LODWORD(v10) = 0;
      }
    }
  }
  v6 = 0;
LABEL_11:
  NSInstrumentation::CPrioritizedWriterLock::ReleaseShared(this);
  return v6;
}
