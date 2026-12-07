/*
 * XREFs of ?vDeleteRGNCOREOBJ@RGNCOREOBJ@@QEAAXXZ
 * Callers:
 *     ?AddRect@CRegion@@UEAAJAEBUtagRECT@@@Z
 *     ?AllocateRegionCore@RGNCOREMEMOBJ@@SAPEAVREGION_CORE@@K@Z
 *     ?Combine@CRegion@@UEAAJAEBUIRegion@@W4CombineMode@2@@Z
 *     ?Release@CRegion@@UEBAJXZ
 *     ?SetFullRegion@CRegion@@UEAAXXZ
 *     CddEngDeleteRgn
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_2af9a864ca5eb776d3057466a2e51944_@@CA?A_PPEAX@Z
 *     ?LookUpAndRemove@?$CSortedVector@PEAXPEAX@NSInstrumentation@@QEAA_NAEBQEAXPEAPEAX@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     ?Remove@?$CSharedStorage@V?$CBackTraceBucketCommon@VCBackTraceStorageUnit@NSInstrumentation@@@NSInstrumentation@@$$CCJVCBackTraceStorageUnit@2@VCBackTrace@2@@NSInstrumentation@@QEAA_NQEBVCBackTraceStorageUnit@2@@Z
 *     ?Remove@CPointerHashTable@NSInstrumentation@@QEAA_NPEBXPEAPEAX@Z
 *     _guard_dispatch_icall
 *     GreDeleteFastMutex
 */

void __fastcall RGNCOREOBJ::vDeleteRGNCOREOBJ(char ***this, __int64 a2, __int64 a3)
{
  char **v4; // rcx
  char *v5; // rcx
  unsigned __int64 v6; // rbx
  __int64 UserSessionState; // rax
  __int64 v8; // rdi
  int v9; // ecx
  void *v10; // rcx
  int v11; // ecx
  void *v12; // rcx
  unsigned int v13; // ebx
  NSInstrumentation::CPointerHashTable *v14; // rcx
  struct W32_PUSH_LOCK *v15; // rcx
  void *v16; // [rsp+40h] [rbp+8h] BYREF
  unsigned __int64 v17; // [rsp+48h] [rbp+10h] BYREF

  v4 = *this;
  if ( v4 )
  {
    if ( qword_1402ACAE8 )
    {
      (*(void (**)(void))(*qword_1402ACAE8 + 112LL))();
    }
    else
    {
      v5 = *v4;
      if ( v5 )
      {
        GreDeleteFastMutex(v5);
      }
    }
    v6 = (unsigned __int64)*this;
    if ( !*this )
    {
      goto LABEL_10;
    }
    UserSessionState = W32GetUserSessionState(v5, a2, a3);
    v8 = UserSessionState;
    v17 = v6;
    v9 = *(_DWORD *)(UserSessionState + 73296);
    if ( v9 )
    {
      v11 = v9 - 1;
      if ( !v11 )
      {
        v12 = (void *)(v6 - 16);
        v13 = *(_DWORD *)(v6 - 16);
        _InterlockedIncrement64((volatile signed __int64 *)(UserSessionState + 73416));
        _lambda_2af9a864ca5eb776d3057466a2e51944_::_lambda_invoker_cdecl_<void *>(v12);
        NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
          *(NSInstrumentation::CPointerHashTable **)(v8 + 73304),
          v13);
        goto LABEL_10;
      }
      if ( v11 != 1 )
      {
        goto LABEL_10;
      }
      v14 = *(NSInstrumentation::CPointerHashTable **)(UserSessionState + 73384);
      if ( v14 )
      {
        if ( (v6 & 0xFFF) >= 0x10 )
        {
          v16 = 0LL;
          if ( NSInstrumentation::CPointerHashTable::Remove(v14, v6 - 16, &v16) )
          {
            NSInstrumentation::CSharedStorage<NSInstrumentation::CBackTraceBucketCommon<NSInstrumentation::CBackTraceStorageUnit>,long volatile,NSInstrumentation::CBackTraceStorageUnit,NSInstrumentation::CBackTrace>::Remove(
              *(NSInstrumentation::CPrioritizedWriterLock **)(v8 + 73400),
              (unsigned __int64)v16 & 0xFFFFFFFFFFFFFFF8uLL);
            _InterlockedIncrement64((volatile signed __int64 *)(v8 + 73432));
            v10 = (void *)(v6 - 16);
            goto LABEL_9;
          }
        }
      }
      v15 = *(struct W32_PUSH_LOCK **)(v8 + 73392);
      if ( v15 && (v16 = 0LL, NSInstrumentation::CSortedVector<void *,void *>::LookUpAndRemove(v15, &v17, &v16)) )
      {
        NSInstrumentation::CSharedStorage<NSInstrumentation::CBackTraceBucketCommon<NSInstrumentation::CBackTraceStorageUnit>,long volatile,NSInstrumentation::CBackTraceStorageUnit,NSInstrumentation::CBackTrace>::Remove(
          *(NSInstrumentation::CPrioritizedWriterLock **)(v8 + 73400),
          (unsigned __int64)v16 & 0xFFFFFFFFFFFFFFF8uLL);
        _InterlockedIncrement64((volatile signed __int64 *)(v8 + 73432));
      }
      else
      {
        _InterlockedIncrement64((volatile signed __int64 *)(v8 + 73416));
      }
    }
    else
    {
      _InterlockedIncrement64((volatile signed __int64 *)(UserSessionState + 73416));
    }
    v10 = (void *)v6;
LABEL_9:
    _lambda_2af9a864ca5eb776d3057466a2e51944_::_lambda_invoker_cdecl_<void *>(v10);
LABEL_10:
    *this = 0LL;
  }
}
