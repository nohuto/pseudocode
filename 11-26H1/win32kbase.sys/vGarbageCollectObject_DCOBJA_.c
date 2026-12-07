/*
 * XREFs of ??$vGarbageCollectObject@VDCOBJA@@@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@@Z
 * Callers:
 *     ?vGarbageCollectObjects@@YAXXZ
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJA@@@@QEAA@XZ
 *     ??0DCOBJ@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0HANDLELOCK@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@W4HandleLockOptions@@@Z
 *     ??0XDCOBJ@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1DCOBJA@@QEAA@XZ
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ?bDelete@XDCOBJ@@QEAA_NK@Z
 *     ?HmgLock@@YAPEAU_BASEOBJECT@@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@EW4HandleLockOptions@@@Z
 *     ?HmgShareLock@@YAPEAU_BASEOBJECT@@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@EW4HandleLockOptions@@@Z
 *     ?vAltUnlock@DCOBJA@@QEAAXXZ
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 */

void __fastcall vGarbageCollectObject<DCOBJA>(struct Gre::Base::SESSION_GLOBALS *a1, unsigned int a2)
{
  int *v4; // rax
  char v5; // di
  __int64 v6; // [rsp+20h] [rbp-49h] BYREF
  int v7; // [rsp+28h] [rbp-41h]
  char v8; // [rsp+2Dh] [rbp-3Ch]
  int *v9[4]; // [rsp+40h] [rbp-29h] BYREF
  _BYTE v10[32]; // [rsp+60h] [rbp-9h] BYREF
  DC *v11[8]; // [rsp+80h] [rbp+17h] BYREF

  XDCOBJ::XDCOBJ((XDCOBJ *)v9);
  UnexpectedThreadTerminationHandler<DCOBJA>::UnexpectedThreadTerminationHandler<DCOBJA>((__int64)v10);
  v9[0] = 0LL;
  v4 = (int *)HmgShareLock((__int64)a1, a2, 1, 1);
  v9[0] = v4;
  if ( v4 && (unsigned int)v4[2] <= 1 )
  {
    HANDLELOCK::HANDLELOCK(&v6, (unsigned int *)a1, a2, 1);
    if ( v7 )
    {
      HANDLELOCK::vUnlock((HANDLELOCK *)&v6);
      DCOBJ::DCOBJ((DCOBJ *)v11, a1);
      v11[0] = (DC *)HmgLock((__int64)v11[2], *(_QWORD *)v9[0], 1, 1);
      if ( v11[0] )
      {
        DCOBJA::vAltUnlock(v9);
        v5 = XDCOBJ::bDelete(v11, 0x4000000);
      }
      else
      {
        v5 = 0;
      }
      DCOBJ::~DCOBJ((DCOBJ *)v11);
      if ( v5 )
      {
        _InterlockedDecrement((volatile signed __int32 *)a1 + 461);
      }
    }
    else
    {
      v8 = 1;
    }
    HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v6);
  }
  DCOBJA::~DCOBJA(v9);
}
