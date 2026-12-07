/*
 * XREFs of DrvGetRenderAdapterLuidFromHDEV
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$07P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?bLddmDriver@PDEVOBJ@@QEBAHXZ
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     EtwTraceGreLockReleaseSemaphore
 */

__int64 __fastcall DrvGetRenderAdapterLuidFromHDEV(__int64 a1, _QWORD *a2)
{
  __int64 SessionState; // rax
  _ERESOURCE *v5; // rbx
  __int64 v6; // r8
  unsigned int v7; // edi
  struct _GRETHREAD *v8; // rax
  bool v9; // zf
  struct _GRETHREAD *v10; // rax
  __int64 v11; // r8
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF
  __int64 v14; // [rsp+50h] [rbp+18h] BYREF

  v13 = a1;
  SessionState = W32GetSessionState(a1);
  SEMOBJSHARED<1>::SEMOBJSHARED<1>((HSEMAPHORE *)&v14, *(_QWORD **)(SessionState + 88));
  v5 = *(_ERESOURCE **)(a1 + 48);
  GreAcquireSemaphoreCommon<8,void (*)(HSEMAPHORE__ *)>(
    (void (__fastcall *)(__int64))EngAcquireSemaphoreShared,
    (__int64)v5);
  v7 = 0;
  if ( (unsigned int)PDEVOBJ::bLddmDriver((PDEVOBJ *)&v13) )
  {
    *a2 = *(_QWORD *)(*(_QWORD *)(a1 + 2544) + 576LL);
    EtwTraceGreLockReleaseSemaphore((__int64)L"DevLock", (__int64)v5, v6);
    v8 = GreGetCurrentThreadCrossSessionCheck();
    if ( v8 )
    {
      v9 = (*((_BYTE *)v8 + 16))-- == 1;
      if ( v9 )
      {
        *(_QWORD *)v8 &= ~0x100uLL;
      }
    }
  }
  else
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"DevLock", (__int64)v5, v6);
    v10 = GreGetCurrentThreadCrossSessionCheck();
    if ( v10 )
    {
      v9 = (*((_BYTE *)v10 + 16))-- == 1;
      if ( v9 )
      {
        *(_QWORD *)v10 &= ~0x100uLL;
      }
    }
    v7 = -1073741811;
  }
  GreReleaseSemaphoreSharedInternal(v5);
  GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
    (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
    v14,
    v11);
  return v7;
}
