/*
 * XREFs of NtUserGetHDevName
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DestroyExclusiveUserCritDeferredUnlockList
 *     DrvGetHdevName
 *     EtwTraceReleaseUserCrit
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetHDevName(int a1, volatile void *a2, __int64 a3)
{
  int v4; // esi
  __int64 v5; // r15
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int16 *v11; // r8
  __int64 UserSessionState; // rbx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 *v22; // r12
  __int64 v23; // rcx
  _WORD *v24; // rax
  int v25; // r11d
  __int64 v26; // r9
  __int16 v27; // r10
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rbx
  __int64 v32; // r8
  __int64 v33; // r14
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rdx
  __int64 CurrentThreadWin32Thread; // rbx
  __int64 v38; // rcx
  void (*v39)(void); // rax
  __int64 v40; // rdx
  __int64 v41; // r8
  __int64 v42; // rcx
  __int64 v43; // rax
  unsigned int v44; // eax
  __int64 v47; // [rsp+70h] [rbp-88h] BYREF
  _WORD v48[24]; // [rsp+80h] [rbp-78h] BYREF
  __int128 v49; // [rsp+B0h] [rbp-48h]

  memset(v48, 0, sizeof(v48));
  v49 = 0LL;
  v4 = 0;
  EnterLeaveCritShared::EnterLeaveCritShared(&v47, 1LL, a3);
  v5 = 0LL;
  v10 = *(_QWORD *)(W32GetUserSessionState(v7, v6, v8) + 21040);
  if ( (unsigned __int64)(unsigned __int16)a1 < *(_QWORD *)(v10 + 8) )
  {
    UserSessionState = W32GetUserSessionState(v10, v9, v11);
    v16 = *(_DWORD *)(W32GetUserSessionState(v14, v13, v15) + 21064) * (unsigned int)(unsigned __int16)a1;
    v17 = v16 + *(_QWORD *)(UserSessionState + 21056);
    v20 = W32GetUserSessionState(v16, v18, v19);
    v21 = (unsigned int)((v17 - *(_QWORD *)(v20 + 21056)) >> 5);
    v9 = 5 * v21;
    v22 = (__int64 *)(*(_QWORD *)(v20 + 21000) + 40 * v21);
    LOWORD(a1) = HIWORD(a1) & 0x7FFF;
    if ( ((HIWORD(a1) & 0x7FFF) == *(_WORD *)(v17 + 26)
       || (_WORD)a1 == 0x7FFF
       || !(_WORD)a1 && PsGetCurrentProcessWow64Process(v21, v9))
      && (*(_BYTE *)(v17 + 25) & 1) == 0
      && *(_BYTE *)(v17 + 24) == 12 )
    {
      v5 = *v22;
    }
  }
  if ( v5 )
  {
    v23 = *(_QWORD *)(v5 + 88);
    if ( v23 && DrvGetHdevName(v23, v48) )
    {
      HIWORD(v49) = 0;
      v4 = 1;
      ProbeForWrite(a2, 0x40uLL, 4u);
      v24 = a2;
      v9 = 2147483646LL;
      v11 = v48;
      v23 = 32LL;
      v25 = 0;
      v26 = 0LL;
      while ( v23 )
      {
        if ( !v9 )
        {
          goto LABEL_19;
        }
        v27 = *v11;
        if ( !*v11 )
        {
          goto LABEL_19;
        }
        ++v11;
        *v24++ = v27;
        --v23;
        --v9;
        ++v26;
      }
      --v24;
      v25 = -2147483643;
LABEL_19:
      *v24 = 0;
      if ( v25 < 0 )
      {
        v4 = 0;
      }
    }
  }
  else
  {
    UserSetLastError(1461);
  }
  v28 = W32GetUserSessionState(v23, v9, v11);
  v31 = v28;
  v32 = *(unsigned int *)(v28 + 70248);
  if ( (_DWORD)v32 )
  {
    KeReleaseSemaphore(*(PRKSEMAPHORE *)(v28 + 70240), 0, v32, 0);
    *(_DWORD *)(v31 + 70248) = 0;
  }
  v33 = W32GetUserSessionState(v30, v29, v32);
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v35, v34);
  v38 = *(unsigned int *)(CurrentThreadWin32Thread + 24);
  LOBYTE(v38) = v38 & 0xC;
  if ( (_BYTE)v38 == 8 )
  {
    v39 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v38) + 48) + 3512LL);
    if ( v39 )
    {
      v39();
    }
    *(_DWORD *)(v33 + 20956) = 0;
    *(_QWORD *)(v33 + 20936) = 0LL;
    DestroyExclusiveUserCritDeferredUnlockList(v33 + 20856, v40, v41);
    *(_QWORD *)(v33 + 16) = 0LL;
  }
  v42 = *(_QWORD *)CurrentThreadWin32Thread;
  if ( *(_QWORD *)CurrentThreadWin32Thread && (*(_DWORD *)(CurrentThreadWin32Thread + 24) & 2) == 0 )
  {
    *(_BYTE *)(v42 + 1764) = 0;
  }
  v43 = PsGetCurrentThreadWin32Thread(v42, v36);
  if ( v43 )
  {
    v44 = *(_DWORD *)(v43 + 28);
    if ( v44 )
    {
      KeBugCheckEx(0x160u, v44, 0LL, 0LL, 0LL);
    }
  }
  EtwTraceReleaseUserCrit();
  *(_DWORD *)(CurrentThreadWin32Thread + 24) &= 0xFFFFFFF1;
  if ( (*(_DWORD *)(CurrentThreadWin32Thread + 24) & 0x10) != 0 )
  {
    PsSetThreadWin32Thread((__int64)KeGetCurrentThread(), 0LL, CurrentThreadWin32Thread);
  }
  ExReleaseFastResource(*(_QWORD *)v33, CurrentThreadWin32Thread + 32);
  KeLeaveCriticalRegion();
  return v4;
}
