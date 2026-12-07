/*
 * XREFs of FreeThreadBufferWithTag
 * Callers:
 *     ?CaptureDEVMODEW@@YAPEAU_devicemodeW@@REAU1@@Z
 *     ?CaptureDriverInfo2W@@YAPEAU_DRIVER_INFO_2W@@PEAU1@@Z
 *     ?MultiUserGreDeleteXLATE@@YAXXZ
 *     ?vFreeDriverInfo2@@YAXPEAU_DRIVER_INFO_2W@@@Z
 *     FreeTmpBuffer
 *     NtGdiOpenDCW
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_2af9a864ca5eb776d3057466a2e51944_@@CA?A_PPEAX@Z
 *     ?LookUpAndRemove@?$CSortedVector@PEAXPEAX@NSInstrumentation@@QEAA_NAEBQEAXPEAPEAX@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     ?Remove@?$CSharedStorage@V?$CBackTraceBucketCommon@VCBackTraceStorageUnit@NSInstrumentation@@@NSInstrumentation@@$$CCJVCBackTraceStorageUnit@2@VCBackTrace@2@@NSInstrumentation@@QEAA_NQEBVCBackTraceStorageUnit@2@@Z
 *     ?Remove@CPointerHashTable@NSInstrumentation@@QEAA_NPEBXPEAPEAX@Z
 */

void __fastcall FreeThreadBufferWithTag(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rbx
  __int64 v4; // rax
  _QWORD *v5; // rcx
  __int64 UserSessionState; // rax
  __int64 v7; // rdi
  int v8; // ecx
  _QWORD *v9; // rcx
  int v10; // ecx
  _QWORD *v11; // rcx
  unsigned int v12; // ebx
  NSInstrumentation::CPointerHashTable *v13; // rcx
  struct W32_PUSH_LOCK *v14; // rcx
  void *v15; // [rsp+30h] [rbp+8h] BYREF
  _QWORD *v16; // [rsp+38h] [rbp+10h] BYREF

  v3 = (_QWORD *)(a1 - 32);
  if ( a1 != 32 )
  {
    v4 = *v3;
    if ( *(_QWORD **)(*v3 + 8LL) != v3 || (v5 = (_QWORD *)v3[1], (_QWORD *)*v5 != v3) )
    {
      __fastfail(3u);
    }
    *v5 = v4;
    *(_QWORD *)(v4 + 8) = v5;
    v3[1] = v3;
    *v3 = v3;
    UserSessionState = W32GetUserSessionState(v5, a2, a3);
    v7 = UserSessionState;
    v16 = v3;
    v8 = *(_DWORD *)(UserSessionState + 73296);
    if ( !v8 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(UserSessionState + 73416));
      goto LABEL_6;
    }
    v10 = v8 - 1;
    if ( !v10 )
    {
      v11 = v3 - 2;
      v12 = *((_DWORD *)v3 - 4);
      _InterlockedIncrement64((volatile signed __int64 *)(UserSessionState + 73416));
      _lambda_2af9a864ca5eb776d3057466a2e51944_::_lambda_invoker_cdecl_<void *>(v11);
      NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
        *(NSInstrumentation::CPointerHashTable **)(v7 + 73304),
        v12);
      return;
    }
    if ( v10 == 1 )
    {
      v13 = *(NSInstrumentation::CPointerHashTable **)(UserSessionState + 73384);
      if ( v13 )
      {
        if ( ((unsigned __int16)v3 & 0xFFFu) >= 0x10uLL )
        {
          v15 = 0LL;
          if ( NSInstrumentation::CPointerHashTable::Remove(v13, (unsigned __int64)(v3 - 2), &v15) )
          {
            NSInstrumentation::CSharedStorage<NSInstrumentation::CBackTraceBucketCommon<NSInstrumentation::CBackTraceStorageUnit>,long volatile,NSInstrumentation::CBackTraceStorageUnit,NSInstrumentation::CBackTrace>::Remove(
              *(NSInstrumentation::CPrioritizedWriterLock **)(v7 + 73400),
              (unsigned __int64)v15 & 0xFFFFFFFFFFFFFFF8uLL);
            _InterlockedIncrement64((volatile signed __int64 *)(v7 + 73432));
            v9 = v3 - 2;
            goto LABEL_7;
          }
        }
      }
      v14 = *(struct W32_PUSH_LOCK **)(v7 + 73392);
      if ( v14
        && (v15 = 0LL,
            NSInstrumentation::CSortedVector<void *,void *>::LookUpAndRemove(v14, (unsigned __int64 *)&v16, &v15)) )
      {
        NSInstrumentation::CSharedStorage<NSInstrumentation::CBackTraceBucketCommon<NSInstrumentation::CBackTraceStorageUnit>,long volatile,NSInstrumentation::CBackTraceStorageUnit,NSInstrumentation::CBackTrace>::Remove(
          *(NSInstrumentation::CPrioritizedWriterLock **)(v7 + 73400),
          (unsigned __int64)v15 & 0xFFFFFFFFFFFFFFF8uLL);
        _InterlockedIncrement64((volatile signed __int64 *)(v7 + 73432));
      }
      else
      {
        _InterlockedIncrement64((volatile signed __int64 *)(v7 + 73416));
      }
LABEL_6:
      v9 = v3;
LABEL_7:
      _lambda_2af9a864ca5eb776d3057466a2e51944_::_lambda_invoker_cdecl_<void *>(v9);
    }
  }
}
