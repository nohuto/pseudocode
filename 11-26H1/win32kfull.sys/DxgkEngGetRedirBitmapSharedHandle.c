/*
 * XREFs of DxgkEngGetRedirBitmapSharedHandle
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJA@@@@QEAA@XZ
 *     GreGetDxSharedSurface
 */

__int64 __fastcall DxgkEngGetRedirBitmapSharedHandle(Gre::Base *a1, _QWORD *a2)
{
  __int64 v4; // r8
  __int64 v5; // rax
  Gre::Base *v6; // rcx
  struct Gre::Base::SESSION_GLOBALS *v7; // rax
  unsigned __int64 v9; // [rsp+30h] [rbp-50h] BYREF
  __int64 v10; // [rsp+40h] [rbp-40h]
  int v11; // [rsp+48h] [rbp-38h]
  struct Gre::Base::SESSION_GLOBALS *v12; // [rsp+50h] [rbp-30h]
  __int64 v13; // [rsp+58h] [rbp-28h]
  _OWORD v14[2]; // [rsp+60h] [rbp-20h] BYREF
  int v15; // [rsp+A8h] [rbp+28h] BYREF
  int v16; // [rsp+B0h] [rbp+30h] BYREF
  __int64 v17; // [rsp+B8h] [rbp+38h] BYREF

  v13 = 0LL;
  v12 = Gre::Base::Globals(a1);
  v11 = 0;
  UnexpectedThreadTerminationHandler<DCOBJA>::UnexpectedThreadTerminationHandler<DCOBJA>(v14);
  LOBYTE(v4) = 1;
  v5 = HmgShareLock((__int64)v12, (__int64)a1, v4, 1LL);
  v10 = v5;
  *a2 = 0LL;
  if ( v5 )
  {
    v15 = 0;
    v17 = 0LL;
    GreGetDxSharedSurface(*(Gre::Base **)(v5 + 472), a2, &v17, &v16, &v15, &v9);
    if ( v10 )
    {
      v7 = Gre::Base::Globals(v6);
      DEC_SHARE_REF_CNT((__int64)v7, v10);
      v10 = 0LL;
    }
  }
  return PopThreadGuardedObject((__int64)v14);
}
