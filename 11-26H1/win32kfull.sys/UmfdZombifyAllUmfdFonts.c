/*
 * XREFs of ?UmfdZombifyAllUmfdFonts@@YAXXZ
 * Callers:
 *     ?UninitializeProcess@UmfdHostLifeTimeManager@@SAXXZ
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$0BB@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreAcquireSemaphoreCommon@$0BC@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GrepAcquireLockValidate@$0BD@@@YAXXZ
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 *     ?vUnlock@?$SEMOBJ@$0BC@@@QEAAXXZ
 *     _UmfdZombifyAllUmfdFonts_::_2_::_lambda_1_::operator()
 */

void __fastcall UmfdZombifyAllUmfdFonts(__int64 a1, __int64 a2)
{
  int v2; // esi
  _QWORD *v3; // rbx
  Gre::Base *v4; // rcx
  __int64 *v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rdx
  _FAST_MUTEX *v9; // rbx
  __int64 v10; // rdx
  __int64 i; // rdi
  struct _GRETHREAD *v12; // rax
  __int64 *v14; // r15
  __int64 v15; // r14
  _QWORD *j; // r14
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // r14
  _QWORD *k; // r14
  __int64 v21; // rax
  __int64 v22; // [rsp+50h] [rbp+8h] BYREF
  __int64 v23; // [rsp+58h] [rbp+10h] BYREF

  v2 = 0;
  LODWORD(v22) = 0;
  v3 = *(_QWORD **)(W32GetSessionState(a1, a2) + 96);
  v5 = (__int64 *)Gre::Base::Globals(v4);
  v22 = v3[2540];
  GreAcquireSemaphoreCommon<17,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v22);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*v5 + 1456));
  UmfdZombifyAllUmfdFonts_::_2_::_lambda_1_::operator()(v6, v3[2549]);
  UmfdZombifyAllUmfdFonts_::_2_::_lambda_1_::operator()(v7, v3[2548]);
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*v5 + 1456));
  SEMOBJ<17>::vUnlock(&v22, v8);
  v23 = v3[2541];
  GreAcquireSemaphoreCommon<18,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v23);
  v9 = (_FAST_MUTEX *)*v5;
  GreAcquireSemaphoreInternal(*v5);
  GrepAcquireLockValidate<19>();
  for ( i = v5[494]; i; i = *(_QWORD *)i )
  {
    v14 = (__int64 *)(i + 3512);
    if ( (*(_DWORD *)(i + 40) & 0x800000) != 0 )
    {
      v15 = *v14;
      v2 |= 1u;
    }
    else
    {
      v15 = i;
    }
    if ( (v2 & 1) != 0 )
    {
      v2 &= ~1u;
    }
    for ( j = *(_QWORD **)(v15 + 1520); ; j = (_QWORD *)*j )
    {
      v17 = *(_DWORD *)(i + 40) & 0x800000;
      if ( (*(_DWORD *)(i + 40) & 0x800000) != 0 )
      {
        v18 = *v14;
        v2 |= 2u;
      }
      else
      {
        v18 = i;
      }
      if ( (v2 & 2) != 0 )
      {
        v2 &= ~2u;
      }
      if ( j == (_QWORD *)(v18 + 1520) )
      {
        break;
      }
      if ( *(j - 72) == *(_QWORD *)(*(_QWORD *)(W32GetSessionState(v17, v10) + 96) + 24136LL) )
      {
        *(j - 77) = 0LL;
      }
    }
    if ( (_DWORD)v17 )
    {
      v19 = *v14;
      v2 |= 4u;
    }
    else
    {
      v19 = i;
    }
    if ( (v2 & 4) != 0 )
    {
      v2 &= ~4u;
    }
    for ( k = *(_QWORD **)(v19 + 1536); ; k = (_QWORD *)*k )
    {
      if ( (*(_DWORD *)(i + 40) & 0x800000) != 0 )
      {
        v21 = *v14;
        v2 |= 8u;
      }
      else
      {
        v21 = i;
      }
      if ( (v2 & 8) != 0 )
      {
        v2 &= ~8u;
      }
      if ( k == (_QWORD *)(v21 + 1536) )
      {
        break;
      }
      v17 = *(_QWORD *)(W32GetSessionState(v17, v10) + 96);
      if ( *(k - 72) == *(_QWORD *)(v17 + 24136) )
      {
        *(k - 77) = 0LL;
      }
    }
  }
  if ( v9 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"DriverMgmt", (__int64)v9);
    v12 = GreGetCurrentThreadCrossSessionCheck();
    if ( v12 )
    {
      if ( (*((_BYTE *)v12 + 27))-- == 1 )
      {
        *(_QWORD *)v12 &= ~0x80000uLL;
      }
      if ( !*(_QWORD *)v12 )
      {
        GrepOnAllLocksReleased();
      }
    }
    GreReleaseSemaphoreExclusiveInternal((__int64)v9);
  }
  SEMOBJ<18>::vUnlock(&v23);
}
