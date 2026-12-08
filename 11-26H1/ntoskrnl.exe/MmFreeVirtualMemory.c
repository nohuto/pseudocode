/*
 * XREFs of MmFreeVirtualMemory
 * Callers:
 *     NtFreeVirtualMemory
 *     PsDispatchIumService
 *     PspDeleteUserStack
 *     PspFreeCurrentThreadUserShadowStack
 *     PspFreeUserFiberShadowStack
 *     PspReserveAndCommitUserShadowStack
 *     PspSetupUserFiberShadowStack
 *     PspSetupUserShadowStack
 * Callees:
 *     __security_check_cookie
 *     DbgkUnMapViewOfSection
 *     KeStackAttachProcess
 *     KiUnstackDetachProcess
 *     MiCoalescePlaceholderAllocations
 *     MiDereferenceEnclaveModule
 *     MiFreeVirtualMemory
 *     MiObtainReferencedVadEx
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 */

__int64 __fastcall MmFreeVirtualMemory(
        ULONG_PTR BugCheckParameter1,
        unsigned __int64 *a2,
        __int64 *a3,
        unsigned int a4,
        char a5,
        int a6)
{
  unsigned int v6; // edi
  struct _KTHREAD *CurrentThread; // r8
  unsigned __int64 v11; // rsi
  __int64 v12; // rdx
  unsigned __int64 v13; // rcx
  int v14; // r14d
  _KPROCESS *v15; // rax
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rsi
  int v18; // ebx
  PRKPROCESS v19; // r15
  ULONG_PTR v20; // rax
  unsigned __int64 v21; // rax
  volatile signed __int32 *v22; // rbx
  __int64 v23; // rax
  volatile signed __int32 **v24; // rcx
  __int64 result; // rax
  unsigned int v26; // [rsp+60h] [rbp-79h] BYREF
  PRKPROCESS PROCESS; // [rsp+68h] [rbp-71h] BYREF
  unsigned __int64 v28; // [rsp+70h] [rbp-69h] BYREF
  unsigned __int64 v29; // [rsp+78h] [rbp-61h] BYREF
  _QWORD v30[2]; // [rsp+80h] [rbp-59h] BYREF
  _KPROCESS *v31; // [rsp+90h] [rbp-49h]
  unsigned __int64 v32; // [rsp+98h] [rbp-41h]
  __int64 v33; // [rsp+A0h] [rbp-39h]
  ULONG_PTR v34; // [rsp+A8h] [rbp-31h]
  _KAPC_STATE ApcState; // [rsp+B0h] [rbp-29h] BYREF

  v34 = BugCheckParameter1;
  v6 = a4;
  PROCESS = 0LL;
  v26 = 0;
  v30[1] = 0LL;
  v30[0] = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  if ( (a4 & 0xC000) == 0 || (a4 & 0xC000) == 0xC000 )
  {
    return 3221225714LL;
  }
  CurrentThread = KeGetCurrentThread();
  v11 = *a2;
  v12 = *a3;
  v33 = v12;
  v13 = v11 + v12;
  if ( v11 + v12 <= v11 )
  {
    if ( v12 )
    {
      return 3221225485LL;
    }
    if ( v13 >= 0x7FFFFFFF0000LL )
    {
      return 3221225485LL;
    }
  }
  else if ( v13 > 0x7FFFFFFF0000LL )
  {
    return 3221225485LL;
  }
  if ( (a4 & 2) != 0 )
  {
    if ( (a4 & 1) != 0 )
    {
      return 3221225485LL;
    }
    v14 = a6 | 0x4000000;
    v6 = a4 & 0xFFFFFFFD;
  }
  else
  {
    v14 = a6;
  }
  if ( (v6 & 1) == 0 )
  {
    goto LABEL_8;
  }
  if ( (v6 & 2) != 0 )
  {
    return 3221225485LL;
  }
  v14 |= 0xC000000u;
  v6 &= ~1u;
LABEL_8:
  if ( (v14 & 0x4000000) == 0 )
  {
    goto LABEL_9;
  }
  if ( v6 != 0x8000 )
  {
    return 3221225714LL;
  }
  if ( !v12 || v12 != (v12 & 0xFFFFFFFFFFFFF000uLL) )
  {
    return 3221225713LL;
  }
  if ( v11 != (v11 & 0xFFFFFFFFFFFFF000uLL) )
  {
    return 3221225712LL;
  }
LABEL_9:
  v15 = CurrentThread->ApcState.Process;
  v16 = (v13 - 1) | 0xFFF;
  v17 = v11 & 0xFFFFFFFFFFFFF000uLL;
  v31 = v15;
  v18 = 0;
  v32 = v16;
  v28 = v16;
  v29 = v17;
  ApcState.Process = 0LL;
  if ( BugCheckParameter1 == -1LL )
  {
    v19 = v15;
  }
  else
  {
    result = ObpReferenceObjectByHandleWithTag(
               BugCheckParameter1,
               8,
               (__int64)PsProcessType,
               a5,
               'mVmM',
               &PROCESS,
               0LL,
               0LL);
    v26 = result;
    if ( (int)result < 0 )
    {
      return result;
    }
    v19 = PROCESS;
    if ( v31 != PROCESS )
    {
      v18 = 1;
      KeStackAttachProcess(PROCESS, &ApcState);
    }
    v16 = v32;
  }
  if ( (v6 & 0xFFFF3FFF) == 0 || v19[3].Padding[5] && (v6 & 0x10000) != 0 && (v6 & 0x4000) == 0 )
  {
    if ( (v14 & 0xC000000) == 0xC000000 )
    {
      v26 = MiCoalescePlaceholderAllocations((__int64)v19, v17, v16, a5);
    }
    else
    {
      LODWORD(PROCESS) = (v6 & 0x8000) != 0;
      v20 = MiObtainReferencedVadEx(v17, (v6 & 0x8000) != 0, (int *)&v26);
      if ( v20 )
      {
        v26 = MiFreeVirtualMemory((ULONG_PTR)v19, v20, &v29, &v28, v33, v6, v14, (int)PROCESS, a5, v30, 0LL);
        if ( (v26 & 0x80000000) == 0 )
        {
          v21 = v29;
          *a3 = v28 - v29 + 1;
          *a2 = v21;
        }
      }
    }
  }
  else
  {
    v26 = -1073741582;
  }
  if ( v18 )
  {
    KiUnstackDetachProcess((__int64)&ApcState, 0);
  }
  v22 = (volatile signed __int32 *)v30[0];
  if ( v30[0] )
  {
    while ( v22 != (volatile signed __int32 *)v30 )
    {
      if ( v19 )
      {
        DbgkUnMapViewOfSection(v19, *((_QWORD *)v22 + 2));
      }
      v23 = *(_QWORD *)v22;
      if ( *(volatile signed __int32 **)(*(_QWORD *)v22 + 8LL) != v22
        || (v24 = (volatile signed __int32 **)*((_QWORD *)v22 + 1), *v24 != v22) )
      {
        __fastfail(3u);
      }
      *v24 = (volatile signed __int32 *)v23;
      *(_QWORD *)(v23 + 8) = v24;
      MiDereferenceEnclaveModule(v22);
      v22 = (volatile signed __int32 *)v30[0];
    }
  }
  if ( v34 != -1LL )
  {
    ObfDereferenceObjectWithTag(v19, 'mVmM');
  }
  return v26;
}
