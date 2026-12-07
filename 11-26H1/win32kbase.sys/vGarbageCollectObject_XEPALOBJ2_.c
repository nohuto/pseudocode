/*
 * XREFs of ??$vGarbageCollectObject@VXEPALOBJ2@@@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@@Z
 * Callers:
 *     ?vGarbageCollectObjects@@YAXXZ
 * Callees:
 *     ??0HANDLELOCK@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@W4HandleLockOptions@@@Z
 *     ??0XEPALOBJ2@@QEAA@XZ
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ??1XEPALOBJ2@@QEAA@XZ
 *     ?bGarbageCollect@XEPALOBJ2@@QEAA_NAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?HmgShareLock@@YAPEAU_BASEOBJECT@@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@EW4HandleLockOptions@@@Z
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 */

void __fastcall vGarbageCollectObject<XEPALOBJ2>(struct Gre::Base::SESSION_GLOBALS *a1, unsigned int a2)
{
  int *v4; // rax
  __int64 v5; // [rsp+20h] [rbp-48h] BYREF
  int v6; // [rsp+28h] [rbp-40h]
  char v7; // [rsp+2Dh] [rbp-3Bh]
  int *v8[6]; // [rsp+38h] [rbp-30h] BYREF

  XEPALOBJ2::XEPALOBJ2((XEPALOBJ2 *)v8);
  v4 = (int *)HmgShareLock((__int64)a1, a2, 8, 1);
  v8[0] = v4;
  if ( v4 && (unsigned int)v4[2] <= 1 )
  {
    HANDLELOCK::HANDLELOCK(&v5, (unsigned int *)a1, a2, 1);
    if ( v6 )
    {
      HANDLELOCK::vUnlock((HANDLELOCK *)&v5);
      if ( XEPALOBJ2::bGarbageCollect((XEPALOBJ2 *)v8, (_ERESOURCE **)a1) )
      {
        _InterlockedDecrement((volatile signed __int32 *)a1 + 461);
      }
    }
    else
    {
      v7 = 1;
    }
    HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v5);
  }
  XEPALOBJ2::~XEPALOBJ2(v8);
}
