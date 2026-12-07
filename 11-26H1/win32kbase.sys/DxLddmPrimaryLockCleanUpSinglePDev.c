/*
 * XREFs of ?DxLddmPrimaryLockCleanUpSinglePDev@@YAXAEAVPDEVOBJ@@@Z
 * Callers:
 *     ?DxLddmPrimaryLockCleanUp@@YAXAEAVPDEVOBJ@@@Z
 * Callees:
 *     ??$GreAcquireSemaphore@$05$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreAcquireSemaphore@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??$GreReleaseSemaphoreExclusive@$05$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreExclusive@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ?GrepLockVisRgn@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?GrepUnlockVisRgn@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     GreDeleteFastMutex
 *     vSpUnTearDownSprites
 */

void __fastcall DxLddmPrimaryLockCleanUpSinglePDev(struct PDEVOBJ *a1)
{
  _ERESOURCE **v2; // rbp
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // rcx
  __int64 SessionState; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // r8
  _QWORD *v13; // r14
  _QWORD *v14; // rbx
  _QWORD *v15; // rdi
  _QWORD *v16; // rax
  int v17; // ecx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // rdx
  __int64 v23; // r8

  v2 = *(_ERESOURCE ***)(W32GetSessionState(a1) + 88);
  GrepLockVisRgn(v2, v3, v4);
  SessionState = W32GetSessionState(v5);
  GreAcquireSemaphore<6,>(*(_ERESOURCE ***)(SessionState + 88), v7, v8);
  GreAcquireSemaphore<8,PDEVOBJ>(*(_QWORD *)a1, v9, v10);
  v13 = (_QWORD *)(*(_QWORD *)a1 + 2616LL);
  v14 = (_QWORD *)*v13;
  while ( v14 != v13 )
  {
    v15 = v14;
    v14 = (_QWORD *)*v14;
    if ( (_QWORD *)v14[1] != v15 || (v16 = (_QWORD *)v15[1], (_QWORD *)*v16 != v15) )
    {
      __fastfail(3u);
    }
    *v16 = v14;
    v14[1] = v16;
    v17 = *((_DWORD *)v15 + 5);
    if ( v17 )
    {
      *(_DWORD *)(*(_QWORD *)a1 + 2632LL) -= v17;
      vSpUnTearDownSprites(*(_QWORD *)a1, (__int64)v15 + 28);
    }
    GreDeleteFastMutex((char *)v15);
  }
  GreReleaseSemaphoreExclusive<8,PDEVOBJ>(*(_QWORD *)a1, v11, v12);
  v19 = W32GetSessionState(v18);
  GreReleaseSemaphoreExclusive<6,>(*(_ERESOURCE ***)(v19 + 88), v20, v21);
  GrepUnlockVisRgn(v2, v22, v23);
}
