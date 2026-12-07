/*
 * XREFs of ??$vGarbageCollectObject@VEPATHOBJGC@@@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@@Z
 * Callers:
 *     ?vGarbageCollectObjects@@YAXXZ
 * Callees:
 *     ??$FreeIsolatedType@V?$CTypeIsolation@$0BEAAA@$0BEA@@NSInstrumentation@@@@YAXPEAX@Z
 *     ??0HANDLELOCK@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@W4HandleLockOptions@@@Z
 *     ??1EPATHOBJGC@@QEAA@XZ
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ?HmgRemoveObjectImpl@@YAPEAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@JJW4HandleLockOptions@@EPEAK@Z
 *     ?HmgShareLock@@YAPEAU_BASEOBJECT@@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@EW4HandleLockOptions@@@Z
 *     ?vFreeBlocks@PATH_CORE@@QEAAXXZ
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 */

void __fastcall vGarbageCollectObject<EPATHOBJGC>(__int64 a1, unsigned int a2)
{
  _DWORD *v4; // rax
  char **v5; // rbx
  bool v6; // cc
  __int64 v7; // [rsp+48h] [rbp-19h] BYREF
  int v8; // [rsp+50h] [rbp-11h]
  char v9; // [rsp+55h] [rbp-Ch]
  _DWORD v10[2]; // [rsp+68h] [rbp+7h] BYREF
  _DWORD *v11; // [rsp+70h] [rbp+Fh]
  __int128 v12; // [rsp+78h] [rbp+17h]
  __int128 v13; // [rsp+88h] [rbp+27h]
  __int64 v14; // [rsp+98h] [rbp+37h]
  __int64 v15; // [rsp+A0h] [rbp+3Fh]
  __int64 v16; // [rsp+A8h] [rbp+47h]
  __int64 v17; // [rsp+B0h] [rbp+4Fh]

  v17 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v14 = 0LL;
  v4 = (_DWORD *)HmgShareLock(a1, a2, 7, 1);
  v11 = v4;
  v5 = (char **)v4;
  if ( v4 )
  {
    v6 = v4[2] <= 1u;
    v10[1] = v4[24];
    v10[0] = v4[23];
    if ( v6 )
    {
      HANDLELOCK::HANDLELOCK(&v7, (unsigned int *)a1, a2, 1);
      if ( v8 )
      {
        HANDLELOCK::vUnlock((HANDLELOCK *)&v7);
        if ( ((_DWORD)v5[11] & 1) == 0 && HmgRemoveObjectImpl((unsigned int *)a1, (unsigned int)*v5, 0, 1, 1, 7, 0LL) )
        {
          PATH_CORE::vFreeBlocks(v5 + 3);
          FreeIsolatedType<NSInstrumentation::CTypeIsolation<81920,320>>(v5);
          _InterlockedDecrement((volatile signed __int32 *)(a1 + 1844));
          v11 = 0LL;
        }
      }
      else
      {
        v9 = 1;
      }
      HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v7);
    }
  }
  EPATHOBJGC::~EPATHOBJGC((EPATHOBJGC *)v10);
}
