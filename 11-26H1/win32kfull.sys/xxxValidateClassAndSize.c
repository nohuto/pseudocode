/*
 * XREFs of xxxValidateClassAndSize
 * Callers:
 *     ?xxxDesktopWndProcWorker@@YA_JPEAUtagWND@@I_K_J@Z
 *     xxxMenuWindowProc
 * Callees:
 *     ??0?$Win32RawLockedItemNoCleanup@U_ACCESS_ALLOWED_ACE@@$0A@@@QEAA@PEAU_ACCESS_ALLOWED_ACE@@P6AXPEAX@Z@Z
 *     ??1?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?UnlockWorker@?$Win32RawLockedItemBase@X$0A@$00$00$00@@AEAAX_N0@Z
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RtlCopyVolatileMemory
 *     xxxClientAllocWindowClassExtraBytes
 *     xxxClientFreeWindowClassExtraBytes
 *     xxxDefWindowProc
 */

__int64 __fastcall xxxValidateClassAndSize(__int64 a1, __int64 a2, int a3, int a4, __int16 a5, int a6, _QWORD *a7)
{
  __int64 v8; // r10
  __int16 v9; // ax
  int v11; // ebx
  __int64 v12; // rcx
  unsigned int v13; // ebx
  __int64 v14; // r14
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  int v19; // edi
  int v20; // ebx
  __int64 v21; // rcx
  unsigned int v22; // ebx
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rbx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r12
  __int64 v30; // r15
  __int64 v31; // rdx
  unsigned int j; // ecx
  __int64 v33; // rcx
  size_t v34; // rdi
  __int64 v35; // rdx
  volatile void *v36; // rbx
  __int64 v37; // rax
  __int64 v38; // rax
  __int64 v39; // rdx
  __int64 v40; // rdx
  __int64 v41; // rdx
  unsigned int i; // ecx
  ULONG_PTR BugCheckParameter2[4]; // [rsp+20h] [rbp-48h] BYREF

  *a7 = 0LL;
  v8 = *(_QWORD *)(a1 + 40);
  v9 = *(_WORD *)(v8 + 42);
  if ( (v9 & 0xD000) != 0 )
  {
    if ( (v9 & 0x1000) != 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 2528);
    }
    return 0LL;
  }
  if ( v9 != a5 )
  {
    if ( v9 )
    {
      return 0LL;
    }
    if ( (_DWORD)a2 != a6 )
    {
      *a7 = xxxDefWindowProc(a1, a2, a3, a4);
      return 0LL;
    }
    *(_WORD *)(v8 + 42) = 4096;
    v11 = *(_DWORD *)(*(_QWORD *)(a1 + 40) + 248LL);
    v12 = *(unsigned __int16 *)(W32GetUserSessionState(53248LL, a2) + 72444);
    v13 = v12 + v11;
    v14 = (a5 & 0x2FFFu) - 666;
    v17 = *(_QWORD *)(W32GetUserSessionState(v12, v15) + 21040);
    if ( v13 >= *(unsigned __int16 *)(v17 + 2 * v14 + 328) )
    {
      v41 = *(_QWORD *)(a1 + 280);
      if ( v41 )
      {
        for ( i = 0; i < *(_DWORD *)(*(_QWORD *)(a1 + 40) + 248LL); ++i )
        {
          if ( *(_BYTE *)(i + v41) )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2710);
            break;
          }
        }
        memset_0(*(void **)(a1 + 280), 0, *(unsigned int *)(*(_QWORD *)(a1 + 40) + 248LL));
      }
    }
    else
    {
      v18 = *(_QWORD *)(a1 + 40);
      v19 = *(_DWORD *)(v18 + 248);
      v20 = *(_DWORD *)(v18 + 200);
      v21 = *(unsigned __int16 *)(W32GetUserSessionState(v17, v16) + 72444);
      v22 = v19 + v21 + v20;
      v25 = *(_QWORD *)(W32GetUserSessionState(v21, v23) + 21040);
      if ( v22 < *(unsigned __int16 *)(v25 + 2 * v14 + 328) )
      {
        goto LABEL_12;
      }
      v26 = *(_QWORD *)(W32GetUserSessionState(v25, v24) + 21040);
      v29 = *(unsigned __int16 *)(v26 + 2 * v14 + 328)
          - (unsigned int)*(unsigned __int16 *)(W32GetUserSessionState(v28, v27) + 72444);
      v30 = Win32AllocPoolZInit(v29, 1937208149LL);
      if ( !v30 )
      {
        goto LABEL_12;
      }
      PtiCurrent();
      Win32RawLockedItemNoCleanup<_ACCESS_ALLOWED_ACE,0>::Win32RawLockedItemNoCleanup<_ACCESS_ALLOWED_ACE,0>(
        BugCheckParameter2,
        v30,
        (__int64)Win32FreePool);
      v31 = *(_QWORD *)(a1 + 280);
      if ( v31 )
      {
        for ( j = 0; j < *(_DWORD *)(*(_QWORD *)(a1 + 40) + 248LL); ++j )
        {
          if ( *(_BYTE *)(j + v31) )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2623);
            break;
          }
        }
        Win32FreePool(*(void **)(a1 + 280));
        *(_QWORD *)(a1 + 280) = 0LL;
      }
      *(_DWORD *)(*(_QWORD *)(a1 + 40) + 248LL) = 0;
      v33 = *(_QWORD *)(a1 + 40);
      v34 = *(unsigned int *)(v33 + 200);
      if ( (_DWORD)v34 )
      {
        v36 = xxxClientAllocWindowClassExtraBytes((unsigned int)v34, v31);
        if ( !v36 || (v33 = *(_QWORD *)(a1 + 40), (*(_WORD *)(v33 + 42) & 0xC000) != 0) )
        {
LABEL_23:
          Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)BugCheckParameter2, v35);
LABEL_12:
          *(_WORD *)(*(_QWORD *)(a1 + 40) + 42LL) &= ~0x1000u;
          return 0LL;
        }
      }
      else
      {
        v36 = 0LL;
      }
      v37 = *(_QWORD *)(v33 + 296);
      if ( v37 )
      {
        if ( v36 )
        {
          RtlCopyVolatileMemory(v36, (const volatile void *)(v37 + v29), v34);
        }
        v38 = *(_QWORD *)(a1 + 40);
        v39 = *(_QWORD *)(v38 + 296);
        *(_QWORD *)(v38 + 296) = v36;
        *(_DWORD *)(*(_QWORD *)(a1 + 40) + 200LL) = v34;
        xxxClientFreeWindowClassExtraBytes(a1, v39);
        if ( (*(_WORD *)(*(_QWORD *)(a1 + 40) + 42LL) & 0xC000) != 0 )
        {
          goto LABEL_23;
        }
      }
      else
      {
        *(_QWORD *)(v33 + 296) = v36;
        *(_DWORD *)(*(_QWORD *)(a1 + 40) + 200LL) = v34;
      }
      Win32RawLockedItemBase<void,0,1,1,1>::UnlockWorker(BugCheckParameter2, 0LL, 0);
      *(_QWORD *)(a1 + 280) = v30;
      *(_DWORD *)(*(_QWORD *)(a1 + 40) + 248LL) = v29;
      Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)BugCheckParameter2, v40);
    }
    *(_WORD *)(*(_QWORD *)(a1 + 40) + 42LL) = a5;
    *(_WORD *)(*(_QWORD *)(a1 + 40) + 42LL) &= ~0x1000u;
  }
  return 1LL;
}
