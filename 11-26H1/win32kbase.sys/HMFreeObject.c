/*
 * XREFs of HMFreeObject
 * Callers:
 *     ?LoadKeyboardLayoutFile@@YAPEAUtagKBDFILE@@PEAXIIPEBGPEAGKK@Z
 *     DestroyKF
 *     DestroyKL
 *     DestroyMonitor
 *     DestroyUMenuObject
 *     HMDestroyObject
 *     UserCreateBaseWindowHandle
 * Callees:
 *     ??$DeferrableUnlockObjectAssignment@UtagDESKTOP@@@@YAXPEAPEAUtagDESKTOP@@@Z
 *     ?CheckForDoubleFree@@YAXPEAU_HANDLEENTRY@@PEAU_HEAD@@@Z
 *     ?GetEtwUserHandleType@@YA?AW4EtwUserHandleType@@E@Z
 *     ?HMFreeUserOrIsolatedType@@YAXW4HM_OBJ_CREATE_FLAGS@@EPEAX@Z
 *     ?LockRefactorStagingAssertOwned@@YAXAEBUtagDomLock@@@Z
 *     ?RemoveHandle@Win32JobObject@@YAXPEAXPEAU_HANDLEENTRY@@@Z
 *     _HMPheFromObjectWorker
 *     _HMPkheFromObjectWorker
 *     EtwTraceUserDestroyHandle
 *     GreDeleteFastMutex
 *     HMCleanupObjectSecurity
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     SharedFree
 */

__int64 __fastcall HMFreeObject(struct _HEAD *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r15
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // r8
  ULONG_PTR v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 BugCheckParameter4; // rsi
  unsigned int v12; // edx
  _QWORD **v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  _QWORD *v16; // rcx
  struct _HEAD *v17; // rax
  __int64 v18; // rax
  unsigned __int16 v19; // bp
  __int64 v20; // r14
  __int64 UserSessionState; // rax
  __int64 v22; // rdx
  unsigned __int64 v23; // r8
  int EtwUserHandleType; // eax
  int v25; // r8d
  struct _HANDLEENTRY *v26; // r8
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // rcx
  bool v30; // zf
  struct _HEAD *v31; // r8
  __int64 v32; // rdx
  __int64 v33; // r8
  void *v34; // rcx
  char v35; // al
  void *v36; // rcx
  __int16 v37; // ax
  _QWORD *v38; // rax
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // rdi
  __int64 v42; // rdx
  __int64 v43; // r8
  _QWORD *v45; // [rsp+60h] [rbp+8h] BYREF

  v4 = 0LL;
  v45 = *(_QWORD **)(W32GetUserSessionState(a1, a2, a3) + 43504);
  LockRefactorStagingAssertOwned((PERESOURCE *)&v45, (__int64)v45, v5);
  v8 = HMPheFromObjectWorker(a1, v6, v7);
  BugCheckParameter4 = HMPkheFromObjectWorker(a1, v9, v10);
  if ( *((_DWORD *)a1 + 2) )
  {
    v12 = *(unsigned __int8 *)(v8 + 24);
    if ( v12 > 0xC )
    {
      if ( v12 != 13 )
      {
LABEL_4:
        KeBugCheckEx(0x164u, 0x1CuLL, (ULONG_PTR)a1, *((unsigned int *)a1 + 2), *(unsigned __int8 *)(v8 + 24));
      }
      LODWORD(v45) = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2601);
    }
    else if ( *(_BYTE *)(v8 + 24) )
    {
      goto LABEL_4;
    }
  }
  CheckForDoubleFree((struct _HANDLEENTRY *)v8, a1);
  if ( *(struct _HEAD **)BugCheckParameter4 != a1 )
  {
    KeBugCheckEx(0x164u, 0x1FuLL, (ULONG_PTR)a1, v8, BugCheckParameter4);
  }
  if ( *(_QWORD *)(BugCheckParameter4 + 16) )
  {
    LODWORD(v45) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2661);
  }
  if ( *(_BYTE *)(v8 + 24) == 16 )
  {
    v13 = (_QWORD **)(W32GetUserSessionState(v14, v13, v15) + 58672);
    v16 = *v13;
    while ( v16 != v13 )
    {
      v17 = (struct _HEAD *)(v16 - 9);
      v16 = (_QWORD *)*v16;
      if ( v17 == a1 )
      {
        KeBugCheckEx(0x164u, 0x1FuLL, (ULONG_PTR)a1, v8, BugCheckParameter4);
      }
    }
  }
  if ( *(_QWORD *)(BugCheckParameter4 + 24) )
  {
    HMCleanupObjectSecurity(BugCheckParameter4, *(_BYTE *)(v8 + 24));
    GreDeleteFastMutex(*(char **)(BugCheckParameter4 + 24));
  }
  v18 = *(unsigned __int8 *)(v8 + 24);
  v19 = *((_WORD *)&unk_14025121C + 12 * v18);
  if ( (v19 & 2) != 0 )
  {
    v20 = *(_QWORD *)(BugCheckParameter4 + 8);
  }
  else
  {
    if ( (v19 & 1) == 0 )
    {
      v20 = 0LL;
      goto LABEL_25;
    }
    v20 = *(_QWORD *)(*(_QWORD *)(BugCheckParameter4 + 8) + 456LL);
  }
  if ( v20 )
  {
    --*(_DWORD *)(v20 + 68);
  }
LABEL_25:
  UserSessionState = W32GetUserSessionState(3 * v18, v13, v15);
  --*(_DWORD *)(UserSessionState + 20988);
  if ( v20 )
  {
    v23 = (unsigned __int64)PsGetProcessId(*(PEPROCESS *)v20) & 0xFFFFFFFC;
  }
  else
  {
    v23 = 0LL;
  }
  EtwUserHandleType = GetEtwUserHandleType(*(_BYTE *)(v8 + 24), v22, v23);
  EtwTraceUserDestroyHandle(**(_QWORD **)BugCheckParameter4, EtwUserHandleType, v25);
  Win32JobObject::RemoveHandle(**(Win32JobObject ***)BugCheckParameter4, (_BYTE *)v8, v26);
  if ( (v19 & 0x10) != 0 )
  {
    v29 = *((_QWORD *)a1 + 3);
    *((_QWORD *)a1 + 3) = 0LL;
    v30 = (*(_BYTE *)(v8 + 25) & 0x40) == 0;
    v45 = (_QWORD *)v29;
    if ( v30 )
    {
      v31 = (struct _HEAD *)*((_QWORD *)a1 + 5);
      if ( !v31 || v31 == a1 )
      {
        RtlFreeHeap(*(PVOID *)(v29 + 136), 0, a1);
        goto LABEL_36;
      }
      RtlFreeHeap(*(PVOID *)(v29 + 136), 0, v31);
    }
    else
    {
      GreDeleteFastMutex(*((char **)a1 + 5));
    }
    HMFreeUserOrIsolatedType(v19, *(_BYTE *)(v8 + 24), (char *)a1);
LABEL_36:
    DeferrableUnlockObjectAssignment<tagDESKTOP>(&v45);
    goto LABEL_49;
  }
  if ( (v19 & 0x40) != 0 )
  {
    v34 = (void *)*((_QWORD *)a1 + 5);
    if ( !v34 )
    {
      SharedFree(a1, v27, v28);
      goto LABEL_49;
    }
    SharedFree(v34, v27, v28);
    goto LABEL_45;
  }
  v35 = *(_BYTE *)(v8 + 24);
  if ( v35 == 19 )
  {
    v36 = *(void **)(*(_QWORD *)BugCheckParameter4 + 32LL);
  }
  else
  {
    if ( v35 != 22 )
    {
      if ( (v19 & 0x100) != 0 )
      {
        v45 = (_QWORD *)*((_QWORD *)a1 + 3);
        DeferrableUnlockObjectAssignment<tagDESKTOP>(&v45);
      }
LABEL_45:
      HMFreeUserOrIsolatedType(v19, *(_BYTE *)(v8 + 24), (char *)a1);
      goto LABEL_49;
    }
    v4 = *(_QWORD *)(*(_QWORD *)BugCheckParameter4 + 16LL);
    v36 = *(void **)(v4 + 32);
  }
  ObfDereferenceObject(v36);
LABEL_49:
  v37 = (*(_WORD *)(v8 + 26) + 1) & 0x7FFF;
  if ( v37 == 0x7FFF )
  {
    v37 = 1;
  }
  *(_OWORD *)v8 = 0LL;
  *(_OWORD *)(v8 + 16) = 0LL;
  *(_OWORD *)BugCheckParameter4 = 0LL;
  *(_OWORD *)(BugCheckParameter4 + 16) = 0LL;
  *(_QWORD *)(BugCheckParameter4 + 32) = 0LL;
  *(_WORD *)(v8 + 26) = v37;
  v38 = (_QWORD *)W32GetUserSessionState(0LL, v32, v33);
  v41 = (__int64)(v8 - v38[2632]) >> 5;
  if ( (v41 & 1) != 0 )
  {
    v39 = v38[2609];
    *(_QWORD *)BugCheckParameter4 = v39;
    v38[2609] = v41;
  }
  else
  {
    *(_QWORD *)BugCheckParameter4 = v38[2608];
    v38[2608] = v41;
  }
  if ( !*(_DWORD *)(W32GetUserSessionState(v39, v38, v40) + 20928) && v4 )
  {
    HMUnlockObject(v4, v42, v43);
  }
  return 1LL;
}
