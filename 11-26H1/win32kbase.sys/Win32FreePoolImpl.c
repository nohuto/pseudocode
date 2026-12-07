/*
 * XREFs of ?Win32FreePoolImpl@@YAXPEAX@Z
 * Callers:
 *     ?DrvGetRegistryHandleFromDeviceMap@@YAPEAXPEAUtagGRAPHICS_DEVICE@@W4_DISP_DRIVER_REGISTRY_TYPE@@PEBKPEAGKPEAJ@Z
 *     ?FreeTargetPool@CFrameStats@CConnection@DirectComposition@@IEAAXXZ
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_2af9a864ca5eb776d3057466a2e51944_@@CA?A_PPEAX@Z
 *     ?LookUpAndRemove@?$CSortedVector@PEAXPEAX@NSInstrumentation@@QEAA_NAEBQEAXPEAPEAX@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     ?Remove@?$CSharedStorage@V?$CBackTraceBucketCommon@VCBackTraceStorageUnit@NSInstrumentation@@@NSInstrumentation@@$$CCJVCBackTraceStorageUnit@2@VCBackTrace@2@@NSInstrumentation@@QEAA_NQEBVCBackTraceStorageUnit@2@@Z
 *     ?Remove@CPointerHashTable@NSInstrumentation@@QEAA_NPEBXPEAPEAX@Z
 */

void __fastcall Win32FreePoolImpl(_DWORD *Buffer, __int64 a2, __int64 a3)
{
  __int64 UserSessionState; // rax
  __int64 v5; // rdi
  char *v6; // rcx
  char *v7; // rcx
  unsigned int v8; // ebx
  NSInstrumentation::CPointerHashTable *v9; // rcx
  struct W32_PUSH_LOCK *v10; // rcx
  void *v11; // [rsp+30h] [rbp+8h] BYREF
  _DWORD *v12; // [rsp+38h] [rbp+10h] BYREF

  UserSessionState = W32GetUserSessionState(Buffer, a2, a3);
  v12 = Buffer;
  v5 = UserSessionState + 73296;
  if ( Buffer )
  {
    switch ( *(_DWORD *)v5 )
    {
      case 0:
        goto LABEL_3;
      case 1:
        v7 = (char *)(Buffer - 4);
        v8 = *(Buffer - 4);
        _InterlockedIncrement64((volatile signed __int64 *)(UserSessionState + 73416));
        _lambda_2af9a864ca5eb776d3057466a2e51944_::_lambda_invoker_cdecl_<void *>(v7);
        NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
          *(NSInstrumentation::CPointerHashTable **)(v5 + 8),
          v8);
        return;
      case 2:
        v9 = *(NSInstrumentation::CPointerHashTable **)(UserSessionState + 73384);
        if ( v9 )
        {
          if ( ((unsigned __int16)Buffer & 0xFFFu) >= 0x10uLL )
          {
            v11 = 0LL;
            if ( NSInstrumentation::CPointerHashTable::Remove(v9, (unsigned __int64)(Buffer - 4), &v11) )
            {
              NSInstrumentation::CSharedStorage<NSInstrumentation::CBackTraceBucketCommon<NSInstrumentation::CBackTraceStorageUnit>,long volatile,NSInstrumentation::CBackTraceStorageUnit,NSInstrumentation::CBackTrace>::Remove(
                *(NSInstrumentation::CPrioritizedWriterLock **)(v5 + 104),
                (unsigned __int64)v11 & 0xFFFFFFFFFFFFFFF8uLL);
              _InterlockedIncrement64((volatile signed __int64 *)(v5 + 136));
              v6 = (char *)(Buffer - 4);
              goto LABEL_5;
            }
          }
        }
        v10 = *(struct W32_PUSH_LOCK **)(v5 + 96);
        if ( v10 )
        {
          v11 = 0LL;
          if ( NSInstrumentation::CSortedVector<void *,void *>::LookUpAndRemove(v10, (unsigned __int64 *)&v12, &v11) )
          {
            NSInstrumentation::CSharedStorage<NSInstrumentation::CBackTraceBucketCommon<NSInstrumentation::CBackTraceStorageUnit>,long volatile,NSInstrumentation::CBackTraceStorageUnit,NSInstrumentation::CBackTrace>::Remove(
              *(NSInstrumentation::CPrioritizedWriterLock **)(v5 + 104),
              (unsigned __int64)v11 & 0xFFFFFFFFFFFFFFF8uLL);
            _InterlockedIncrement64((volatile signed __int64 *)(v5 + 136));
            goto LABEL_4;
          }
        }
LABEL_3:
        _InterlockedIncrement64((volatile signed __int64 *)(v5 + 120));
LABEL_4:
        v6 = (char *)Buffer;
LABEL_5:
        _lambda_2af9a864ca5eb776d3057466a2e51944_::_lambda_invoker_cdecl_<void *>(v6);
        break;
    }
  }
}
