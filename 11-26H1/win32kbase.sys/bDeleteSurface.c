/*
 * XREFs of ?bDeleteSurface@@YAHAEAUSESSION_GLOBALS@Base@Gre@@PEAUHSURF__@@@Z
 * Callers:
 *     ?vDeleteIcmDIBs@BRUSH@@QEAAXXZ
 *     bDeleteBrush
 *     EngDeleteSurface
 *     GreDeleteObject
 *     NtGdiDeleteObjectApp
 *     vUnreferencePdevWorker
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VSURFREF@@@@QEAA@XZ
 *     ?bDeleteSurface@SURFACE@@QEAAHAEAUSESSION_GLOBALS@Base@Gre@@W4_CLEANUPTYPE@@H@Z
 *     ?HmgShareLock@@YAPEAU_BASEOBJECT@@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@EW4HandleLockOptions@@@Z
 *     HmgDecrementShareReferenceCount
 *     PopThreadGuardedObject
 */

__int64 __fastcall bDeleteSurface(struct Gre::Base::SESSION_GLOBALS *a1, HSURF a2)
{
  unsigned int v3; // ebx
  unsigned int v4; // edi
  int *v5; // rax
  unsigned int v7; // eax
  int *v8; // rcx
  unsigned int v9; // ebx
  __int64 SessionState; // rax
  _QWORD v11[4]; // [rsp+20h] [rbp-38h] BYREF
  int *v12; // [rsp+40h] [rbp-18h]

  v3 = (unsigned int)a2;
  UnexpectedThreadTerminationHandler<SURFREF>::UnexpectedThreadTerminationHandler<SURFREF>((__int64)v11);
  v4 = 0;
  v12 = 0LL;
  v5 = (int *)HmgShareLock((__int64)a1, v3, 5, 16);
  v12 = v5;
  if ( v5 )
  {
    v7 = SURFACE::bDeleteSurface((__int64)v5, (__int64)a1, 0, 0);
    v8 = v12;
    v9 = v7;
    if ( v7 )
    {
      v8 = 0LL;
    }
    v12 = v8;
    if ( v8 )
    {
      SessionState = W32GetSessionState();
      HmgDecrementShareReferenceCount(*(_QWORD *)(SessionState + 88), v12);
    }
    v4 = v9;
  }
  PopThreadGuardedObject(v11);
  return v4;
}
