/*
 * XREFs of ?GrepDeleteReferencedSurface@@YAJPEAUHSURF__@@_N@Z
 * Callers:
 *     GreDereferenceObject
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VSURFREF@@@@QEAA@XZ
 *     ??1SURFREF@@QEAA@XZ
 *     ?bDeleteSurface@SURFACE@@QEAAHAEAUSESSION_GLOBALS@Base@Gre@@W4_CLEANUPTYPE@@H@Z
 *     ?HmgShareLock@@YAPEAU_BASEOBJECT@@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@EW4HandleLockOptions@@@Z
 *     HmgDecrementShareReferenceCount
 *     HmgShareUnlockRemoveObject
 *     PopThreadGuardedObject
 */

__int64 __fastcall GrepDeleteReferencedSurface(__int64 a1, unsigned __int8 a2)
{
  int v2; // ebp
  __int64 v4; // rsi
  unsigned int v5; // ebx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 SessionState; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  int *v13[4]; // [rsp+30h] [rbp-38h] BYREF
  int *v14; // [rsp+50h] [rbp-18h]

  v2 = a2;
  v4 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  UnexpectedThreadTerminationHandler<SURFREF>::UnexpectedThreadTerminationHandler<SURFREF>((__int64)v13);
  v5 = 0;
  v14 = (int *)HmgShareLock(v4, a1, 5, 0);
  if ( v14 )
  {
    if ( (a1 & 0x800000) != 0 )
    {
      SessionState = W32GetSessionState(v6);
      HmgDecrementShareReferenceCount(*(_QWORD *)(SessionState + 88), v14);
      if ( v14 )
      {
        v11 = W32GetSessionState(v10);
        HmgDecrementShareReferenceCount(*(_QWORD *)(v11 + 88), v14);
      }
    }
    else if ( HmgShareUnlockRemoveObject(a1, 0, 1, v2, 5)
           && (unsigned int)SURFACE::bDeleteSurface((__int64)v14, v4, 0, 1) )
    {
      v14 = 0LL;
    }
    else
    {
      if ( v14 )
      {
        v8 = W32GetSessionState(v7);
        HmgDecrementShareReferenceCount(*(_QWORD *)(v8 + 88), v14);
      }
      v5 = -1073741823;
    }
    PopThreadGuardedObject(v13);
    return v5;
  }
  else
  {
    SURFREF::~SURFREF(v13);
    return 3221225480LL;
  }
}
