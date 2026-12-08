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
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 UserSessionState; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 *v18; // r12
  __int64 v19; // rcx
  _WORD *v20; // rax
  __int16 *v21; // r8
  int v22; // r11d
  __int64 v23; // r9
  __int16 v24; // r10
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rbx
  LONG v29; // r8d
  __int64 v30; // r14
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 CurrentThreadWin32Thread; // rbx
  void (*v35)(void); // rax
  __int64 v36; // rdx
  __int64 v37; // r8
  __int64 v38; // rcx
  __int64 v39; // rax
  unsigned int v40; // eax
  __int64 v43; // [rsp+70h] [rbp-88h] BYREF
  _WORD v44[24]; // [rsp+80h] [rbp-78h] BYREF
  __int128 v45; // [rsp+B0h] [rbp-48h]

  memset(v44, 0, sizeof(v44));
  v45 = 0LL;
  v4 = 0;
  EnterLeaveCritShared::EnterLeaveCritShared(&v43, 1LL, a3);
  v5 = 0LL;
  v9 = *(_QWORD *)(W32GetUserSessionState(v7, v6) + 21040);
  if ( (unsigned __int64)(unsigned __int16)a1 < *(_QWORD *)(v9 + 8) )
  {
    UserSessionState = W32GetUserSessionState(v9, v8);
    v13 = *(_DWORD *)(W32GetUserSessionState(v12, v11) + 21064) * (unsigned int)(unsigned __int16)a1;
    v14 = v13 + *(_QWORD *)(UserSessionState + 21056);
    v16 = W32GetUserSessionState(v13, v15);
    v17 = (unsigned int)((v14 - *(_QWORD *)(v16 + 21056)) >> 5);
    v8 = 5 * v17;
    v18 = (__int64 *)(*(_QWORD *)(v16 + 21000) + 40 * v17);
    LOWORD(a1) = HIWORD(a1) & 0x7FFF;
    if ( ((HIWORD(a1) & 0x7FFF) == *(_WORD *)(v14 + 26)
       || (_WORD)a1 == 0x7FFF
       || !(_WORD)a1 && PsGetCurrentProcessWow64Process(v17, v8))
      && (*(_BYTE *)(v14 + 25) & 1) == 0
      && *(_BYTE *)(v14 + 24) == 12 )
    {
      v5 = *v18;
    }
  }
  if ( v5 )
  {
    v19 = *(_QWORD *)(v5 + 88);
    if ( v19 && DrvGetHdevName(v19, v44) )
    {
      HIWORD(v45) = 0;
      v4 = 1;
      ProbeForWrite(a2, 0x40uLL, 4u);
      v20 = a2;
      v8 = 2147483646LL;
      v21 = v44;
      v19 = 32LL;
      v22 = 0;
      v23 = 0LL;
      while ( v19 )
      {
        if ( !v8 )
        {
          goto LABEL_19;
        }
        v24 = *v21;
        if ( !*v21 )
        {
          goto LABEL_19;
        }
        ++v21;
        *v20++ = v24;
        --v19;
        --v8;
        ++v23;
      }
      --v20;
      v22 = -2147483643;
LABEL_19:
      *v20 = 0;
      if ( v22 < 0 )
      {
        v4 = 0;
      }
    }
  }
  else
  {
    UserSetLastError(1461);
  }
  v25 = W32GetUserSessionState(v19, v8);
  v28 = v25;
  v29 = *(_DWORD *)(v25 + 70248);
  if ( v29 )
  {
    KeReleaseSemaphore(*(PRKSEMAPHORE *)(v25 + 70240), 0, v29, 0);
    *(_DWORD *)(v28 + 70248) = 0;
  }
  v30 = W32GetUserSessionState(v27, v26);
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v32, v31);
  if ( (*(_DWORD *)(CurrentThreadWin32Thread + 24) & 0xC) == 8 )
  {
    v35 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 3512LL);
    if ( v35 )
    {
      v35();
    }
    *(_DWORD *)(v30 + 20956) = 0;
    *(_QWORD *)(v30 + 20936) = 0LL;
    DestroyExclusiveUserCritDeferredUnlockList(v30 + 20856, v36, v37);
    *(_QWORD *)(v30 + 16) = 0LL;
  }
  v38 = *(_QWORD *)CurrentThreadWin32Thread;
  if ( *(_QWORD *)CurrentThreadWin32Thread && (*(_DWORD *)(CurrentThreadWin32Thread + 24) & 2) == 0 )
  {
    *(_BYTE *)(v38 + 1764) = 0;
  }
  v39 = PsGetCurrentThreadWin32Thread(v38, v33);
  if ( v39 )
  {
    v40 = *(_DWORD *)(v39 + 28);
    if ( v40 )
    {
      KeBugCheckEx(0x160u, v40, 0LL, 0LL, 0LL);
    }
  }
  EtwTraceReleaseUserCrit();
  *(_DWORD *)(CurrentThreadWin32Thread + 24) &= 0xFFFFFFF1;
  if ( (*(_DWORD *)(CurrentThreadWin32Thread + 24) & 0x10) != 0 )
  {
    PsSetThreadWin32Thread((__int64)KeGetCurrentThread(), 0LL, CurrentThreadWin32Thread);
  }
  ExReleaseFastResource(*(_QWORD *)v30, CurrentThreadWin32Thread + 32);
  KeLeaveCriticalRegion();
  return v4;
}
