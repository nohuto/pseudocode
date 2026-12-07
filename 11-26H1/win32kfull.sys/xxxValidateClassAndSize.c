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

__int64 __fastcall xxxValidateClassAndSize(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int16 a5,
        int a6,
        _QWORD *a7)
{
  __int64 v8; // r10
  __int16 v9; // ax
  int v11; // ebx
  __int64 v12; // rcx
  unsigned int v13; // ebx
  __int64 v14; // r14
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rax
  int v23; // edi
  int v24; // ebx
  __int64 v25; // rcx
  unsigned int v26; // ebx
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // r9
  __int64 v34; // rbx
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // r9
  __int64 v39; // r12
  __int64 v40; // r15
  __int64 v41; // rdx
  unsigned int j; // ecx
  __int64 v43; // rcx
  size_t v44; // rdi
  __int64 v45; // rdx
  volatile void *v46; // rbx
  __int64 v47; // rax
  __int64 v48; // rax
  __int64 v49; // rdx
  __int64 v50; // rdx
  __int64 v51; // rdx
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
    v12 = *(unsigned __int16 *)(W32GetUserSessionState(53248LL, a2, a3, a4) + 72444);
    v13 = v12 + v11;
    v14 = (a5 & 0x2FFFu) - 666;
    v19 = *(_QWORD *)(W32GetUserSessionState(v12, v15, v16, v17) + 21040);
    if ( v13 >= *(unsigned __int16 *)(v19 + 2 * v14 + 328) )
    {
      v51 = *(_QWORD *)(a1 + 280);
      if ( v51 )
      {
        for ( i = 0; i < *(_DWORD *)(*(_QWORD *)(a1 + 40) + 248LL); ++i )
        {
          if ( *(_BYTE *)(i + v51) )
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
      v22 = *(_QWORD *)(a1 + 40);
      v23 = *(_DWORD *)(v22 + 248);
      v24 = *(_DWORD *)(v22 + 200);
      v25 = *(unsigned __int16 *)(W32GetUserSessionState(v19, v18, v20, v21) + 72444);
      v26 = v23 + v25 + v24;
      v31 = *(_QWORD *)(W32GetUserSessionState(v25, v27, v28, v29) + 21040);
      if ( v26 < *(unsigned __int16 *)(v31 + 2 * v14 + 328) )
      {
        goto LABEL_12;
      }
      v34 = *(_QWORD *)(W32GetUserSessionState(v31, v30, v32, v33) + 21040);
      v39 = *(unsigned __int16 *)(v34 + 2 * v14 + 328)
          - (unsigned int)*(unsigned __int16 *)(W32GetUserSessionState(v36, v35, v37, v38) + 72444);
      v40 = Win32AllocPoolZInit(v39, 1937208149LL);
      if ( !v40 )
      {
        goto LABEL_12;
      }
      PtiCurrent();
      Win32RawLockedItemNoCleanup<_ACCESS_ALLOWED_ACE,0>::Win32RawLockedItemNoCleanup<_ACCESS_ALLOWED_ACE,0>(
        BugCheckParameter2,
        v40,
        (__int64)Win32FreePool);
      v41 = *(_QWORD *)(a1 + 280);
      if ( v41 )
      {
        for ( j = 0; j < *(_DWORD *)(*(_QWORD *)(a1 + 40) + 248LL); ++j )
        {
          if ( *(_BYTE *)(j + v41) )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2623);
            break;
          }
        }
        Win32FreePool(*(void **)(a1 + 280));
        *(_QWORD *)(a1 + 280) = 0LL;
      }
      *(_DWORD *)(*(_QWORD *)(a1 + 40) + 248LL) = 0;
      v43 = *(_QWORD *)(a1 + 40);
      v44 = *(unsigned int *)(v43 + 200);
      if ( (_DWORD)v44 )
      {
        v46 = xxxClientAllocWindowClassExtraBytes((unsigned int)v44, v41);
        if ( !v46 || (v43 = *(_QWORD *)(a1 + 40), (*(_WORD *)(v43 + 42) & 0xC000) != 0) )
        {
LABEL_23:
          Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)BugCheckParameter2, v45);
LABEL_12:
          *(_WORD *)(*(_QWORD *)(a1 + 40) + 42LL) &= ~0x1000u;
          return 0LL;
        }
      }
      else
      {
        v46 = 0LL;
      }
      v47 = *(_QWORD *)(v43 + 296);
      if ( v47 )
      {
        if ( v46 )
        {
          RtlCopyVolatileMemory(v46, (const volatile void *)(v47 + v39), v44);
        }
        v48 = *(_QWORD *)(a1 + 40);
        v49 = *(_QWORD *)(v48 + 296);
        *(_QWORD *)(v48 + 296) = v46;
        *(_DWORD *)(*(_QWORD *)(a1 + 40) + 200LL) = v44;
        xxxClientFreeWindowClassExtraBytes(a1, v49);
        if ( (*(_WORD *)(*(_QWORD *)(a1 + 40) + 42LL) & 0xC000) != 0 )
        {
          goto LABEL_23;
        }
      }
      else
      {
        *(_QWORD *)(v43 + 296) = v46;
        *(_DWORD *)(*(_QWORD *)(a1 + 40) + 200LL) = v44;
      }
      Win32RawLockedItemBase<void,0,1,1,1>::UnlockWorker(BugCheckParameter2, 0LL, 0);
      *(_QWORD *)(a1 + 280) = v40;
      *(_DWORD *)(*(_QWORD *)(a1 + 40) + 248LL) = v39;
      Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)BugCheckParameter2, v50);
    }
    *(_WORD *)(*(_QWORD *)(a1 + 40) + 42LL) = a5;
    *(_WORD *)(*(_QWORD *)(a1 + 40) + 42LL) &= ~0x1000u;
  }
  return 1LL;
}
