/*
 * XREFs of ??$vGarbageCollectObject@VSURFREFGC@@@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@@Z
 * Callers:
 *     ?vGarbageCollectObjects@@YAXXZ
 * Callees:
 *     ??0?$SEMOBJSHARED@$00@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VSURFREF@@@@QEAA@XZ
 *     ??0HANDLELOCK@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@W4HandleLockOptions@@@Z
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ??1SURFREFGC@@QEAA@XZ
 *     ?bDeleteSurface@SURFACE@@QEAAHAEAUSESSION_GLOBALS@Base@Gre@@W4_CLEANUPTYPE@@H@Z
 *     ?HmgShareLock@@YAPEAU_BASEOBJECT@@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@EW4HandleLockOptions@@@Z
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 */

void __fastcall vGarbageCollectObject<SURFREFGC>(__int64 a1, unsigned int a2)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // [rsp+20h] [rbp-50h] BYREF
  int v8; // [rsp+28h] [rbp-48h]
  char v9; // [rsp+2Dh] [rbp-43h]
  _BYTE v10[32]; // [rsp+38h] [rbp-38h] BYREF
  __int64 v11; // [rsp+58h] [rbp-18h]
  HSEMAPHORE v12; // [rsp+60h] [rbp-10h] BYREF

  UnexpectedThreadTerminationHandler<SURFREF>::UnexpectedThreadTerminationHandler<SURFREF>((__int64)v10);
  v11 = 0LL;
  SEMOBJSHARED<1>::SEMOBJSHARED<1>(&v12);
  v4 = HmgShareLock(a1, a2, 5, 1);
  v11 = v4;
  if ( v4 && *(_DWORD *)(v4 + 8) <= 1u )
  {
    HANDLELOCK::HANDLELOCK(&v7, (unsigned int *)a1, a2, 1);
    if ( v8 )
    {
      HANDLELOCK::vUnlock((HANDLELOCK *)&v7);
      if ( (unsigned int)SURFACE::bDeleteSurface(v11, a1, 1, 0) )
      {
        v11 = 0LL;
        _InterlockedDecrement((volatile signed __int32 *)(a1 + 1844));
      }
    }
    else
    {
      v9 = 1;
    }
    HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v7);
  }
  SURFREFGC::~SURFREFGC((SURFREFGC *)v10, v5, v6);
}
