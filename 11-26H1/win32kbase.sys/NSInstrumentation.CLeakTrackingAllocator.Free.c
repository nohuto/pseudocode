/*
 * XREFs of ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 * Callers:
 *     ?FreePagedLookasideList@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?FreePool@?$UAFMitigationAllocator@VWin32UAFMAllocatorCollection@@@NSInstrumentation@@SAXPEAXI@Z
 *     W32ExecuteUsingSessionGlobal__lambda_249bc4ecfc0c18c17c3d22e8f3bb9a0d___
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_2af9a864ca5eb776d3057466a2e51944_@@CA?A_PPEAX@Z
 *     ?LookUpAndRemove@?$CSortedVector@PEAXPEAX@NSInstrumentation@@QEAA_NAEBQEAXPEAPEAX@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     ?Remove@?$CSharedStorage@V?$CBackTraceBucketCommon@VCBackTraceStorageUnit@NSInstrumentation@@@NSInstrumentation@@$$CCJVCBackTraceStorageUnit@2@VCBackTrace@2@@NSInstrumentation@@QEAA_NQEBVCBackTraceStorageUnit@2@@Z
 *     ?Remove@CPointerHashTable@NSInstrumentation@@QEAA_NPEBXPEAPEAX@Z
 */

void __fastcall NSInstrumentation::CLeakTrackingAllocator::Free(
        NSInstrumentation::CLeakTrackingAllocator *this,
        _DWORD *a2)
{
  unsigned int v4; // edi
  NSInstrumentation::CPointerHashTable *v5; // rcx
  struct W32_PUSH_LOCK *v6; // rcx
  _DWORD *v7; // [rsp+38h] [rbp+10h] BYREF
  void *v8; // [rsp+40h] [rbp+18h] BYREF

  if ( a2 )
  {
    v7 = a2;
    if ( *(_DWORD *)this )
    {
      if ( *(_DWORD *)this == 1 )
      {
        v4 = *(a2 - 4);
        _InterlockedIncrement64((volatile signed __int64 *)this + 15);
        _lambda_2af9a864ca5eb776d3057466a2e51944_::_lambda_invoker_cdecl_<void *>(a2 - 4);
        NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
          *((NSInstrumentation::CPointerHashTable **)this + 1),
          v4);
      }
      else if ( *(_DWORD *)this == 2 )
      {
        v5 = (NSInstrumentation::CPointerHashTable *)*((_QWORD *)this + 11);
        if ( v5
          && ((unsigned __int16)a2 & 0xFFFu) >= 0x10uLL
          && (v8 = 0LL, NSInstrumentation::CPointerHashTable::Remove(v5, (unsigned __int64)(a2 - 4), &v8)) )
        {
          NSInstrumentation::CSharedStorage<NSInstrumentation::CBackTraceBucketCommon<NSInstrumentation::CBackTraceStorageUnit>,long volatile,NSInstrumentation::CBackTraceStorageUnit,NSInstrumentation::CBackTrace>::Remove(
            *((NSInstrumentation::CPrioritizedWriterLock **)this + 13),
            (unsigned __int64)v8 & 0xFFFFFFFFFFFFFFF8uLL);
          _InterlockedIncrement64((volatile signed __int64 *)this + 17);
          _lambda_2af9a864ca5eb776d3057466a2e51944_::_lambda_invoker_cdecl_<void *>(a2 - 4);
        }
        else
        {
          v6 = (struct W32_PUSH_LOCK *)*((_QWORD *)this + 12);
          if ( v6
            && (v8 = 0LL,
                NSInstrumentation::CSortedVector<void *,void *>::LookUpAndRemove(v6, (unsigned __int64 *)&v7, &v8)) )
          {
            NSInstrumentation::CSharedStorage<NSInstrumentation::CBackTraceBucketCommon<NSInstrumentation::CBackTraceStorageUnit>,long volatile,NSInstrumentation::CBackTraceStorageUnit,NSInstrumentation::CBackTrace>::Remove(
              *((NSInstrumentation::CPrioritizedWriterLock **)this + 13),
              (unsigned __int64)v8 & 0xFFFFFFFFFFFFFFF8uLL);
            _InterlockedIncrement64((volatile signed __int64 *)this + 17);
            _lambda_2af9a864ca5eb776d3057466a2e51944_::_lambda_invoker_cdecl_<void *>(a2);
          }
          else
          {
            _InterlockedIncrement64((volatile signed __int64 *)this + 15);
            _lambda_2af9a864ca5eb776d3057466a2e51944_::_lambda_invoker_cdecl_<void *>(a2);
          }
        }
      }
    }
    else
    {
      _InterlockedIncrement64((volatile signed __int64 *)this + 15);
      _lambda_2af9a864ca5eb776d3057466a2e51944_::_lambda_invoker_cdecl_<void *>(a2);
    }
  }
}
