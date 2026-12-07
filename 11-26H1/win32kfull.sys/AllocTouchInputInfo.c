/*
 * XREFs of ?AllocTouchInputInfo@@YAPEAUHTOUCHINPUT__@@PEAUtagTHREADINFO@@IPEBUtagTOUCHINPUT@@IPEAK@Z
 * Callers:
 *     ?CreateValidTouchInputInfo@@YAPEAUHTOUCHINPUT__@@PEAUtagTHREADINFO@@IIQEAUtagTOUCHINPUT@@@Z
 * Callees:
 *     ??$vInitAndLock@$$V@?$ObjectLockBase@$$V@?$DomainExclusiveBase@VDLT_HANDLEMANAGER@@@?$DomainSharedBase@$$V@@IEAAXXZ
 *     ??0?$ObjectLockBase@$$V@?$DomainExclusiveBase@VDLT_HANDLEMANAGER@@@?$DomainSharedBase@$$V@@IEAA@XZ
 *     ??1?$ObjectLock@$$V@?$DomainExclusive@VDLT_HANDLEMANAGER@@@?$DomainShared@$$V@SharedUserCritOnly@@QEAA@XZ
 *     ?IS_USERCRIT_OWNED_SHAREDONLY@@YA_NXZ
 *     __security_check_cookie
 *     memmove
 *     SetLastNtError
 */

HTOUCHINPUT __fastcall AllocTouchInputInfo(
        struct tagTHREADINFO *a1,
        unsigned int a2,
        const struct tagTOUCHINPUT *a3,
        int a4)
{
  unsigned __int64 v8; // rax
  HTOUCHINPUT result; // rax
  unsigned int v10; // ebx
  unsigned int v11; // edi
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rbx
  _BYTE v16[48]; // [rsp+20h] [rbp-68h] BYREF
  char v17; // [rsp+50h] [rbp-38h]

  if ( !a2
    || (v8 = 48LL * (a2 - 1), v8 > 0xFFFFFFFF)
    || (v10 = v8 + 80, (unsigned int)v8 >= 0xFFFFFFB0)
    || (v11 = 48 * a2, 48 * (unsigned __int64)a2 > 0xFFFFFFFF) )
  {
    SetLastNtError(STATUS_INTEGER_OVERFLOW);
    return 0LL;
  }
  DomainSharedBase<>::DomainExclusiveBase<DLT_HANDLEMANAGER>::ObjectLockBase<>::ObjectLockBase<>((__int64)v16);
  v17 = 0;
  if ( IS_USERCRIT_OWNED_SHAREDONLY(v13, v12) )
  {
    v17 = 1;
    DomainSharedBase<>::DomainExclusiveBase<DLT_HANDLEMANAGER>::ObjectLockBase<>::vInitAndLock<>((__int64)v16);
  }
  LOBYTE(v14) = 20;
  v15 = HMAllocObject((__int64)a1, 0LL, v14, v10);
  SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)v16);
  if ( !v15 )
  {
    return 0LL;
  }
  *(_DWORD *)(v15 + 24) = a2;
  memmove((void *)(v15 + 32), a3, v11);
  result = *(HTOUCHINPUT *)v15;
  *(_DWORD *)(v15 + 28) = a4;
  return result;
}
