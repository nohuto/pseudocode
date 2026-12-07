/*
 * XREFs of ??$vGarbageCollectObject@VBRUSHSELOBJGC@@@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@@Z
 * Callers:
 *     ?vGarbageCollectObjects@@YAXXZ
 * Callees:
 *     ??0HANDLELOCK@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@W4HandleLockOptions@@@Z
 *     ??1EPALOBJ@@QEAA@XZ
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ?bGarbageCollect@BRUSHSELOBJGC@@QEAA_NAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?HmgShareLock@@YAPEAU_BASEOBJECT@@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@EW4HandleLockOptions@@@Z
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 */

void __fastcall vGarbageCollectObject<BRUSHSELOBJGC>(struct Gre::Base::SESSION_GLOBALS *a1, unsigned int a2)
{
  int *v4; // rax
  int *v5; // [rsp+20h] [rbp-38h] BYREF
  int v6; // [rsp+28h] [rbp-30h]
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF
  int v8; // [rsp+38h] [rbp-20h]
  char v9; // [rsp+3Dh] [rbp-1Bh]

  v6 = 0;
  v4 = (int *)HmgShareLock((__int64)a1, a2, 16, 1);
  v5 = v4;
  if ( v4 && (unsigned int)v4[2] <= 1 )
  {
    HANDLELOCK::HANDLELOCK(&v7, (unsigned int *)a1, a2, 1);
    if ( v8 )
    {
      HANDLELOCK::vUnlock((HANDLELOCK *)&v7);
      if ( BRUSHSELOBJGC::bGarbageCollect((struct HOBJ__ ***)&v5, a1) )
      {
        _InterlockedDecrement((volatile signed __int32 *)a1 + 461);
      }
    }
    else
    {
      v9 = 1;
    }
    HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v7);
  }
  EPALOBJ::~EPALOBJ(&v5);
}
