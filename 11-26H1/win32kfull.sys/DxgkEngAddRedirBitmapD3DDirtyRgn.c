/*
 * XREFs of DxgkEngAddRedirBitmapD3DDirtyRgn
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJA@@@@QEAA@XZ
 *     _guard_dispatch_icall
 *     GreAddBitmapD3DDirtyRgn
 */

__int64 __fastcall DxgkEngAddRedirBitmapD3DDirtyRgn(Gre::Base *a1, __int64 a2)
{
  __int64 v4; // r8
  __int64 v5; // rax
  Gre::Base *v6; // rcx
  __int64 v7; // rdx
  void (__fastcall *v8)(__int64, __int64); // rax
  struct Gre::Base::SESSION_GLOBALS *v9; // rax
  __int64 v11; // [rsp+20h] [rbp-40h]
  struct Gre::Base::SESSION_GLOBALS *v12; // [rsp+30h] [rbp-30h]
  _OWORD v13[2]; // [rsp+40h] [rbp-20h] BYREF

  v12 = Gre::Base::Globals(a1);
  UnexpectedThreadTerminationHandler<DCOBJA>::UnexpectedThreadTerminationHandler<DCOBJA>(v13);
  LOBYTE(v4) = 1;
  v5 = HmgShareLock((__int64)v12, (__int64)a1, v4, 1LL);
  v11 = v5;
  if ( v5 )
  {
    v6 = *(Gre::Base **)(v5 + 48);
    if ( v6 )
    {
      v7 = *(_QWORD *)(v5 + 496);
      if ( (*(_DWORD *)(v7 + 116) & 1) != 0 )
      {
        ++*(_DWORD *)(v7 + 92);
        v8 = (void (__fastcall *)(__int64, __int64))*((_QWORD *)v6 + 433);
        if ( v8 )
        {
          v8((*(_QWORD *)(v11 + 496) + 24LL) & -(__int64)(*(_QWORD *)(v11 + 496) != 0LL), a2);
        }
      }
    }
    if ( a2 )
    {
      GreAddBitmapD3DDirtyRgn(*(Gre::Base **)(v11 + 472), *(_DWORD *)a2, *(struct tagRECT **)(a2 + 8));
    }
  }
  if ( v11 )
  {
    v9 = Gre::Base::Globals(v6);
    DEC_SHARE_REF_CNT((__int64)v9, v11);
  }
  return PopThreadGuardedObject((__int64)v13);
}
