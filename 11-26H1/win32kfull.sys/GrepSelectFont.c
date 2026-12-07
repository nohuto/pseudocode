/*
 * XREFs of ?GrepSelectFont@@YAPEAUHFONT__@@AEAVXDCOBJ@@PEAU1@H@Z
 * Callers:
 *     ?NtGdiFlushUserBatchInternal@@YAXPEAX@Z
 * Callees:
 *     ?W32PidDCOwner@XDCOBJ@@QEAAKXZ
 */

HFONT __fastcall GrepSelectFont(struct XDCOBJ *a1, HFONT a2, __int64 a3)
{
  HFONT v3; // rbx
  HFONT *v6; // rcx
  __int64 v7; // r15
  Gre::Base *v8; // rcx
  __int64 v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // rax
  struct Gre::Base::SESSION_GLOBALS *v13; // rax
  __int64 v14; // [rsp+20h] [rbp-30h] BYREF
  _OWORD v15[2]; // [rsp+28h] [rbp-28h] BYREF

  v3 = 0LL;
  if ( (_DWORD)a3 || (unsigned int)XDCOBJ::W32PidDCOwner(a1) )
  {
    v6 = *(HFONT **)(*(_QWORD *)a1 + 152LL);
    if ( v6 )
    {
      v3 = *v6;
    }
    if ( a2 != v3 )
    {
      v7 = *((_QWORD *)a1 + 2);
      LOBYTE(a3) = 10;
      v14 = HmgShareLock(v7, (__int64)a2, a3, 0LL);
      memset(v15, 0, sizeof(v15));
      PushThreadGuardedObject(
        (__int64)v15,
        (__int64)&v14,
        (__int64)UnexpectedThreadTerminationHandler<HmgShareLockResult<LFONT>>::OnUnexpectedThreadTerminationStatic);
      v9 = v14;
      if ( v14 )
      {
        if ( (*(_BYTE *)(HmgPentryFromPobj(v7, v14) + 15) & 2) == 0 )
        {
          DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT(v7, *(_QWORD *)(*(_QWORD *)a1 + 152LL));
          v10 = v14;
          v11 = *(_QWORD *)a1;
          v14 = 0LL;
          *(_QWORD *)(v11 + 152) = v10;
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 296LL) = a2;
          *(_QWORD *)(*(_QWORD *)a1 + 1744LL) = 0LL;
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 152LL) |= 0x10u;
          v8 = *(Gre::Base **)(*(_QWORD *)a1 + 976LL);
          *((_DWORD *)v8 + 38) &= ~0x20u;
          v9 = v14;
LABEL_8:
          if ( v9 )
          {
            v13 = Gre::Base::Globals(v8);
            DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT((__int64)v13, v9);
            v14 = 0LL;
          }
          PopThreadGuardedObject((__int64)v15);
          return v3;
        }
        v9 = v14;
      }
      v3 = 0LL;
      goto LABEL_8;
    }
  }
  return v3;
}
