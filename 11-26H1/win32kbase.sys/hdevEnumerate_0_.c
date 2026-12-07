/*
 * XREFs of ??$hdevEnumerate@$0A@@@YAPEAUHDEV__@@PEAU0@@Z
 * Callers:
 *     ?GrepCloseCurrentProcess@@YAHXZ
 *     ?GrepCloseCurrentProcessPreserveObjectReference@@YAHXZ
 *     hdevEnumerateAll
 * Callees:
 *     ??$GreAcquireSemaphore@$0BD@$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreCommon@$0BD@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ?ReferenceDereferenceCommon@CReferenceCountedType@CReferenceTracker@NSInstrumentation@@AEAAXPEAUSCircularBuffer@123@_N@Z
 *     ?TrackObjectReferenceDecrement@@YAXAEAUSESSION_GLOBALS@Base@Gre@@W4ReferenceTrackerCountedType@@PEAX@Z
 *     ?vUnreferencePdev@PDEVOBJ@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 */

__int64 __fastcall hdevEnumerate<0>(HDEV a1)
{
  __int64 v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r8
  __int64 v6; // rsi
  _QWORD *v7; // rax
  __int64 v8; // rax
  struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *v9; // rdx
  NSInstrumentation::CReferenceTracker::CReferenceCountedType *v11; // rcx
  HDEV v12; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  GreAcquireSemaphore<19,>((_ERESOURCE **)v2, v3, v4);
  v6 = 0LL;
  v12 = a1;
  v7 = a1;
  if ( !a1 )
  {
    v7 = (_QWORD *)(v2 + 3952);
  }
  v8 = *v7;
  if ( v8 )
  {
    ++*(_DWORD *)(v8 + 8);
    v6 = v8;
    v9 = *(struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)(v8 + 3536);
    if ( v9 )
    {
      v11 = *(NSInstrumentation::CReferenceTracker::CReferenceCountedType **)(v2 + 56);
      if ( v11 )
      {
        NSInstrumentation::CReferenceTracker::CReferenceCountedType::ReferenceDereferenceCommon(v11, v9, 1u);
      }
    }
  }
  if ( a1 )
  {
    if ( *((_DWORD *)a1 + 2) <= 1u )
    {
      GreReleaseSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>(
        (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
        *(_QWORD *)v2,
        v5);
      PDEVOBJ::vUnreferencePdev(&v12, (struct Gre::Base::SESSION_GLOBALS *)v2);
      return v6;
    }
    TrackObjectReferenceDecrement(
      v2,
      1u,
      *((struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)a1 + 442));
    --*((_DWORD *)a1 + 2);
  }
  GreReleaseSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>(
    (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
    *(_QWORD *)v2,
    v5);
  return v6;
}
