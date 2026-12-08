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
  int EtwUserHandleType; // eax
  int v23; // r8d
  struct _HANDLEENTRY *v24; // r8
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // rcx
  bool v28; // zf
  struct _HEAD *v29; // r8
  __int64 v30; // rdx
  __int64 v31; // r8
  void *v32; // rcx
  char v33; // al
  void *v34; // rcx
  __int16 v35; // ax
  _QWORD *v36; // rax
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // rdi
  __int64 v40; // rdx
  __int64 v41; // r8
  _QWORD *v43; // [rsp+60h] [rbp+8h] BYREF

  v4 = 0LL;
  v43 = *(_QWORD **)(W32GetUserSessionState(a1, a2, a3) + 43504);
  LockRefactorStagingAssertOwned((PERESOURCE *)&v43, (__int64)v43, v5);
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
      LODWORD(v43) = 0x20000;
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
    LODWORD(v43) = 0x20000;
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
    PsGetProcessId(*(PEPROCESS *)v20);
  }
  EtwUserHandleType = GetEtwUserHandleType(*(_BYTE *)(v8 + 24));
  EtwTraceUserDestroyHandle(**(_QWORD **)BugCheckParameter4, EtwUserHandleType, v23);
  Win32JobObject::RemoveHandle(**(Win32JobObject ***)BugCheckParameter4, (_BYTE *)v8, v24);
  if ( (v19 & 0x10) != 0 )
  {
    v27 = *((_QWORD *)a1 + 3);
    *((_QWORD *)a1 + 3) = 0LL;
    v28 = (*(_BYTE *)(v8 + 25) & 0x40) == 0;
    v43 = (_QWORD *)v27;
    if ( v28 )
    {
      v29 = (struct _HEAD *)*((_QWORD *)a1 + 5);
      if ( !v29 || v29 == a1 )
      {
        RtlFreeHeap(*(PVOID *)(v27 + 136), 0, a1);
        goto LABEL_35;
      }
      RtlFreeHeap(*(PVOID *)(v27 + 136), 0, v29);
    }
    else
    {
      GreDeleteFastMutex(*((char **)a1 + 5));
    }
    HMFreeUserOrIsolatedType(v19, *(_BYTE *)(v8 + 24), (char *)a1);
LABEL_35:
    DeferrableUnlockObjectAssignment<tagDESKTOP>(&v43);
    goto LABEL_48;
  }
  if ( (v19 & 0x40) != 0 )
  {
    v32 = (void *)*((_QWORD *)a1 + 5);
    if ( !v32 )
    {
      SharedFree(a1, v25, v26);
      goto LABEL_48;
    }
    SharedFree(v32, v25, v26);
    goto LABEL_44;
  }
  v33 = *(_BYTE *)(v8 + 24);
  if ( v33 == 19 )
  {
    v34 = *(void **)(*(_QWORD *)BugCheckParameter4 + 32LL);
  }
  else
  {
    if ( v33 != 22 )
    {
      if ( (v19 & 0x100) != 0 )
      {
        v43 = (_QWORD *)*((_QWORD *)a1 + 3);
        DeferrableUnlockObjectAssignment<tagDESKTOP>(&v43);
      }
LABEL_44:
      HMFreeUserOrIsolatedType(v19, *(_BYTE *)(v8 + 24), (char *)a1);
      goto LABEL_48;
    }
    v4 = *(_QWORD *)(*(_QWORD *)BugCheckParameter4 + 16LL);
    v34 = *(void **)(v4 + 32);
  }
  ObfDereferenceObject(v34);
LABEL_48:
  v35 = (*(_WORD *)(v8 + 26) + 1) & 0x7FFF;
  if ( v35 == 0x7FFF )
  {
    v35 = 1;
  }
  *(_OWORD *)v8 = 0LL;
  *(_OWORD *)(v8 + 16) = 0LL;
  *(_OWORD *)BugCheckParameter4 = 0LL;
  *(_OWORD *)(BugCheckParameter4 + 16) = 0LL;
  *(_QWORD *)(BugCheckParameter4 + 32) = 0LL;
  *(_WORD *)(v8 + 26) = v35;
  v36 = (_QWORD *)W32GetUserSessionState(0LL, v30, v31);
  v39 = (__int64)(v8 - v36[2632]) >> 5;
  if ( (v39 & 1) != 0 )
  {
    v37 = v36[2609];
    *(_QWORD *)BugCheckParameter4 = v37;
    v36[2609] = v39;
  }
  else
  {
    *(_QWORD *)BugCheckParameter4 = v36[2608];
    v36[2608] = v39;
  }
  if ( !*(_DWORD *)(W32GetUserSessionState(v37, v36, v38) + 20928) && v4 )
  {
    HMUnlockObject(v4, v40, v41);
  }
  return 1LL;
}
