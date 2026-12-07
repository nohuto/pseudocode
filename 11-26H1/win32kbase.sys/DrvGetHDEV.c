/*
 * XREFs of DrvGetHDEV
 * Callers:
 *     hdcOpenDCW
 * Callees:
 *     ??$GrepAcquireLockValidate@$0BD@@@YAXXZ
 *     ??$GreReleaseSemaphoreCommon@$0BD@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?ReferenceDereferenceCommon@CReferenceCountedType@CReferenceTracker@NSInstrumentation@@AEAAXPEAUSCircularBuffer@123@_N@Z
 *     DrvGetDeviceFromName
 */

__int64 *__fastcall DrvGetHDEV(const UNICODE_STRING *a1)
{
  __int64 *v1; // rsi
  __int64 v2; // rcx
  __int64 DeviceFromName; // rbp
  __int64 v4; // r14
  _ERESOURCE *v5; // rbx
  __int64 v6; // r8
  __int64 *i; // rdi
  __int64 v8; // rax
  struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *v9; // rdx
  NSInstrumentation::CReferenceTracker::CReferenceCountedType *v11; // rcx

  v1 = 0LL;
  if ( a1 )
  {
    DeviceFromName = DrvGetDeviceFromName(a1);
    if ( DeviceFromName )
    {
      v4 = *(_QWORD *)(W32GetSessionState(v2) + 88);
      v5 = *(_ERESOURCE **)v4;
      GreAcquireSemaphoreInternal(*(_ERESOURCE **)v4);
      GrepAcquireLockValidate<19>();
      for ( i = *(__int64 **)(v4 + 3952); i; i = (__int64 *)*i )
      {
        v8 = i[321];
        if ( v8 && v8 == DeviceFromName && (i[5] & 0x400) == 0 )
        {
          ++*((_DWORD *)i + 2);
          v9 = (struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *)i[442];
          if ( v9 )
          {
            v11 = *(NSInstrumentation::CReferenceTracker::CReferenceCountedType **)(v4 + 56);
            if ( v11 )
            {
              NSInstrumentation::CReferenceTracker::CReferenceCountedType::ReferenceDereferenceCommon(v11, v9, 1u);
            }
          }
          v1 = i;
          break;
        }
      }
      if ( v5 )
      {
        GreReleaseSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>(
          (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
          (__int64)v5,
          v6);
      }
    }
  }
  return v1;
}
