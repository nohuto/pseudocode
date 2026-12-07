/*
 * XREFs of ??0PATHMEMOBJ@@QEAA@XZ
 * Callers:
 *     ?iCombine@DC@@QEAAJPEAVEXFORMOBJR@@PEAU_RECTL@@J@Z
 *     GreCreatePolyPolygonRgnInternal
 *     GreExtCreateRegion
 * Callees:
 *     ??$FreeIsolatedType@V?$CTypeIsolation@$0BEAAA@$0BEA@@NSInstrumentation@@@@YAXPEAX@Z
 *     ??1HmgInsertObjectHelper@@QEAA@XZ
 *     ?Allocate@?$CTypeIsolation@$0BEAAA@$0BEA@@NSInstrumentation@@IEAAPEAXXZ
 *     ?HmgInsertObjectInternal@@YAPEAUHOBJ__@@AEAUSESSION_GLOBALS@Base@Gre@@PEAXKE@Z
 *     ?vGuard@CAutoTGO@@QEAAXPEAXP6AX0@Z@Z
 *     PopThreadGuardedObject
 *     PushThreadGuardedObject
 */

PATHMEMOBJ *__fastcall PATHMEMOBJ::PATHMEMOBJ(PATHMEMOBJ *this)
{
  CAutoTGO *v3; // rcx
  __int64 v4; // rcx
  __int64 *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rdi
  struct Gre::Base::SESSION_GLOBALS *v8; // rbx
  __int64 v9; // rax
  _OWORD v11[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v12; // [rsp+40h] [rbp-18h]
  char v13; // [rsp+48h] [rbp-10h]

  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  v3 = (PATHMEMOBJ *)((char *)this + 80);
  *((_DWORD *)v3 + 8) = 0;
  *((_QWORD *)this + 1) = 0LL;
  CAutoTGO::vGuard(v3, this, (void (*)(void *))THREAD_GUARDED_EPATHOBJ::vThreadCleanup);
  v5 = *(__int64 **)(*(_QWORD *)(*(_QWORD *)(W32GetSessionState(v4) + 88) + 4384LL) + 32LL);
  if ( v5 )
  {
    v7 = NSInstrumentation::CTypeIsolation<81920,320>::Allocate(v5);
    if ( v7 )
    {
      v8 = *(struct Gre::Base::SESSION_GLOBALS **)(W32GetSessionState(v6) + 88);
      memset(v11, 0, sizeof(v11));
      PushThreadGuardedObject(
        v11,
        (__int64)v11,
        (__int64)UnexpectedThreadTerminationHandler<HmgInsertObjectHelper>::OnUnexpectedThreadTerminationStatic);
      v12 = 0LL;
      v13 = 0;
      if ( HmgInsertObjectInternal(v8, (struct OBJECT *)v7, 3u, 7u) )
      {
        v12 = v7;
        *(_QWORD *)this = 0LL;
        *(_QWORD *)(v7 + 24) = 0LL;
        *(_QWORD *)(v7 + 32) = 0LL;
        *(_QWORD *)(v7 + 40) = 0LL;
        *(_QWORD *)(v7 + 48) = 0LL;
        *(_QWORD *)(v7 + 56) = 0LL;
        *(_QWORD *)(v7 + 64) = 0LL;
        *(_DWORD *)(v7 + 72) = 3;
        *(_QWORD *)(v7 + 88) = 0LL;
        *(_DWORD *)(v7 + 96) = 0;
        v9 = v12;
        *((_QWORD *)this + 1) = v7;
        if ( v9 && !v13 )
        {
          _InterlockedDecrement16((volatile signed __int16 *)(v9 + 12));
        }
        PopThreadGuardedObject(v11);
      }
      else
      {
        FreeIsolatedType<NSInstrumentation::CTypeIsolation<81920,320>>((void *)v7);
        HmgInsertObjectHelper::~HmgInsertObjectHelper((HmgInsertObjectHelper *)v11);
      }
    }
  }
  return this;
}
