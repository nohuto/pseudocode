/*
 * XREFs of HMAllocObjectEx
 * Callers:
 *     ?CreateMonitor@@YAPEAUtagMONITOR@@XZ
 *     ?LoadKeyboardLayoutFile@@YAPEAUtagKBDFILE@@PEAXIIPEBGPEAGKK@Z
 *     ?xxxLoadKeyboardLayoutEx@@YAPEAUHKL__@@PEAUtagWINDOWSTATION@@PEAXPEAU1@IIPEAUtagKBDTABLE_MULT_INTERNAL@@PEBGII@Z
 *     HMAllocObject
 *     UserCreateBaseWindowHandle
 * Callees:
 *     ?GetEtwUserHandleType@@YA?AW4EtwUserHandleType@@E@Z
 *     ?HMAllocateUserOrIsolatedType@@YAPEAX_KW4HM_OBJ_CREATE_FLAGS@@E@Z
 *     ?HMFreeUserOrIsolatedType@@YAXW4HM_OBJ_CREATE_FLAGS@@EPEAX@Z
 *     ?HMGrowHandleTable@@YAHXZ
 *     ?LockRefactorStagingAssertOwned@@YAXAEBUtagDomLock@@@Z
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 *     DesktopAlloc
 *     EtwTraceUserCreateHandle
 *     GreDeleteFastMutex
 *     HMHandleFromIndex
 *     LockObjectAssignment
 *     SharedAlloc
 *     UserSetLastError
 */

__int64 __fastcall HMAllocObjectEx(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, int a5)
{
  ULONG_PTR v5; // r15
  _OWORD *v6; // rdi
  __int64 v8; // r12
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  unsigned __int16 v15; // si
  __int64 v16; // rdx
  __int64 UserSessionState; // rbp
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 *v20; // rbx
  int v21; // eax
  int v22; // ecx
  __int64 (__fastcall *v23)(__int64, _QWORD, _QWORD); // rax
  __int64 v24; // rcx
  __int16 v25; // bp
  PVOID v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  PVOID v30; // rax
  __int64 v31; // r14
  __int64 v32; // rbx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // rax
  PERESOURCE v37; // rcx
  __int64 v38; // r14
  __int64 v39; // r15
  __int64 v40; // rdx
  __int64 v41; // r8
  __int64 v42; // rdx
  __int64 v43; // r8
  __int64 v44; // rdx
  __int64 v45; // rax
  __int64 v46; // r8
  __int64 *v47; // rcx
  __int64 v48; // rcx
  unsigned int v49; // eax
  __int64 v50; // rax
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // r8
  unsigned int v54; // ebx
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // r8
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // r8
  int v61; // ebx
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // r8
  unsigned int EtwUserHandleType; // ebx
  unsigned int v66; // eax
  __int64 result; // rax
  __int64 v68; // [rsp+28h] [rbp-50h]
  PERESOURCE v69; // [rsp+30h] [rbp-48h] BYREF
  __int64 v70; // [rsp+38h] [rbp-40h]
  int v72; // [rsp+90h] [rbp+18h]

  v5 = a4;
  v6 = 0LL;
  v70 = 0LL;
  v72 = 0;
  v8 = (unsigned __int8)a3;
  v69 = *(PERESOURCE *)(W32GetUserSessionState(a1, a2, a3) + 43504);
  LockRefactorStagingAssertOwned(&v69, v10, v11);
  v15 = *((_WORD *)&gahti + 12 * v8 + 6);
  if ( (v15 & 3) != 0 )
  {
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 520), 0, 0) & 1) != 0 )
    {
      return 0LL;
    }
    v13 = *(_QWORD *)(a1 + 456);
    v70 = v13;
    if ( *(_DWORD *)(v13 + 68) >= gUserProcessHandleQuota )
    {
      goto LABEL_11;
    }
  }
  UserSessionState = W32GetUserSessionState(v13, v12, v14);
  v19 = 0LL;
  while ( 1 )
  {
    if ( (_BYTE)v8 != 1 )
    {
      v20 = (__int64 *)(UserSessionState + 20872);
      v69 = (PERESOURCE)(UserSessionState + 20872);
      if ( *(_QWORD *)(UserSessionState + 20872) )
      {
        break;
      }
    }
    v20 = (__int64 *)(UserSessionState + 20864);
    v69 = (PERESOURCE)(UserSessionState + 20864);
    if ( *(_QWORD *)(UserSessionState + 20864) )
    {
      break;
    }
    v21 = HMGrowHandleTable(0LL, v16, v18);
    v19 = 0LL;
    if ( !v21 )
    {
      goto LABEL_11;
    }
  }
  if ( !v20 )
  {
LABEL_11:
    v22 = 1158;
LABEL_64:
    UserSetLastError(v22);
    return 0LL;
  }
  if ( (v15 & 0x10) != 0 && a2 )
  {
    LOBYTE(v18) = v8;
    v6 = HMAllocateUserOrIsolatedType(v5, v15, v18);
    if ( v6 )
    {
      v23 = DesktopAlloc(a2, *((_DWORD *)&gahti + 6 * v8 + 4), ((_DWORD)v8 << 16) | 5u);
      *((_QWORD *)v6 + 5) = v23;
      if ( v23 )
      {
        LockObjectAssignment((void **)v6 + 3, (void *)a2);
        v24 = *((_QWORD *)v6 + 5);
        *((_QWORD *)v6 + 4) = v6;
        v19 = v24 - *(_QWORD *)(a2 + 136);
        *((_QWORD *)v6 + 6) = v19;
      }
      else
      {
        HMFreeUserOrIsolatedType(v15, v8, (char *)v6);
        v6 = 0LL;
      }
    }
    v25 = v15 & 0x40;
  }
  else
  {
    v25 = v15 & 0x40;
    if ( (v15 & 0x40) != 0 )
    {
      if ( *((_DWORD *)&gahti + 6 * v8 + 4) )
      {
        LOBYTE(v18) = v8;
        v6 = HMAllocateUserOrIsolatedType(v5, v15, v18);
        if ( v6 )
        {
          v26 = SharedAlloc(*((unsigned int *)&gahti + 6 * v8 + 4), v16, v18);
          *((_QWORD *)v6 + 5) = v26;
          if ( v26 )
          {
            *((_QWORD *)v6 + 3) = 0LL;
            *((_QWORD *)v6 + 4) = 0LL;
            v19 = *(_QWORD *)(W32GetUserSessionState(v28, v27, v29) + 21032);
            *((_QWORD *)v6 + 6) = *((_QWORD *)v6 + 5) - v19;
          }
          else
          {
            GreDeleteFastMutex((char *)v6);
            v6 = 0LL;
          }
        }
      }
    }
    else
    {
      if ( a2 || (v72 = 1, (v15 & 0x20) == 0) )
      {
        v72 = 0;
      }
      LOBYTE(v18) = v8;
      v6 = HMAllocateUserOrIsolatedType(v5, v15, v18);
      if ( !v6 )
      {
        goto LABEL_63;
      }
      if ( (_BYTE)v8 == 1 )
      {
        v30 = Win32AllocPoolWithQuotaZInitImpl(
                v19,
                *((unsigned int *)&gahti + 6 * v8 + 4),
                *((unsigned int *)&gahti + 6 * v8 + 2));
        *((_QWORD *)v6 + 5) = v30;
        if ( !v30 )
        {
          HMFreeUserOrIsolatedType(v15, 1, (char *)v6);
          v6 = 0LL;
        }
      }
      v25 = 0;
      if ( (v15 & 0x100) != 0 )
      {
        LockObjectAssignment((void **)v6 + 3, (void *)a2);
        *((_QWORD *)v6 + 4) = v6;
      }
    }
  }
  if ( !v6 )
  {
LABEL_63:
    v22 = 8;
    goto LABEL_64;
  }
  v31 = *v20;
  v68 = *v20;
  v32 = *(_QWORD *)(W32GetUserSessionState(v19, v16, v18) + 21056) + 32 * v31;
  v36 = W32GetUserSessionState(v34, v33, v35);
  v37 = v69;
  v38 = 5 * v31;
  v39 = *(_QWORD *)(v36 + 21000);
  v69->SystemResourcesList.Flink = *(_LIST_ENTRY **)(v39 + 8 * v38);
  if ( (unsigned int)v68 > *(_DWORD *)(W32GetUserSessionState(v37, v40, v41) + 20984) )
  {
    *(_DWORD *)(W32GetUserSessionState(v68, v42, v43) + 20984) = v68;
  }
  v44 = 0LL;
  *(_BYTE *)(v32 + 24) = v8;
  *(_QWORD *)(v39 + 8 * v38) = v6;
  *(_QWORD *)(v39 + 8 * v38 + 24) = 0LL;
  *(_QWORD *)(v39 + 8 * v38 + 32) = _InterlockedIncrement64(&HandleSequenceNumber);
  if ( v25 )
  {
    *(_QWORD *)v32 = *((_QWORD *)v6 + 6);
  }
  else if ( (v15 & 0x10) != 0 && a2 )
  {
    *(_QWORD *)v32 = *((_QWORD *)v6 + 6);
    *(_QWORD *)(v32 + 16) = ***(_QWORD ***)(a2 + 8);
  }
  else
  {
    *(_QWORD *)v32 = 0LL;
  }
  if ( v72 )
  {
    *(_BYTE *)(v32 + 25) |= 0x40u;
  }
  if ( a5 )
  {
    *(_BYTE *)(v32 + 25) |= 0x80u;
  }
  if ( (v15 & 2) != 0 )
  {
    *((_QWORD *)v6 + 2) = 0LL;
    *(_QWORD *)(v39 + 8 * v38 + 8) = *(_QWORD *)(a1 + 456);
    *(_QWORD *)(v32 + 8) = PsGetProcessId(**(PEPROCESS **)(a1 + 456));
    if ( (v15 & 4) != 0 )
    {
      *((_QWORD *)v6 + 3) = *(_QWORD *)(a1 + 456);
    }
  }
  else if ( (v15 & 1) != 0 )
  {
    *(_QWORD *)(v39 + 8 * v38 + 8) = a1;
    *(_QWORD *)(v32 + 8) = PsGetThreadId(*(PETHREAD *)a1);
    *((_QWORD *)v6 + 2) = *(_QWORD *)(v39 + 8 * v38 + 8);
  }
  v45 = HMHandleFromIndex(v68, v44, v43);
  *(_QWORD *)v6 = v45;
  if ( *((_DWORD *)&gahti + 6 * v8 + 4) )
  {
    v47 = (__int64 *)*((_QWORD *)v6 + 5);
    *v47 = v45;
    v47[1] = *((_QWORD *)v6 + 6);
  }
  v48 = v70;
  if ( v70 )
  {
    v49 = *(_DWORD *)(v70 + 68) + 1;
    *(_DWORD *)(v70 + 68) = v49;
    if ( v49 > *(_DWORD *)(v48 + 72) )
    {
      *(_DWORD *)(v48 + 72) = v49;
    }
  }
  v50 = W32GetUserSessionState(v48, 3 * v8, v46);
  ++*(_DWORD *)(v50 + 20988);
  v54 = *(_DWORD *)(W32GetUserSessionState(v52, v51, v53) + 20988);
  if ( v54 > *(_DWORD *)(W32GetUserSessionState(v56, v55, v57) + 20992) )
  {
    v61 = *(_DWORD *)(W32GetUserSessionState(v59, v58, v60) + 20988);
    *(_DWORD *)(W32GetUserSessionState(v63, v62, v64) + 20992) = v61;
  }
  EtwUserHandleType = GetEtwUserHandleType(v8);
  if ( (v15 & 3) != 0 )
  {
    v66 = (unsigned int)PsGetProcessId(**(PEPROCESS **)(a1 + 456)) & 0xFFFFFFFC;
  }
  else
  {
    v66 = 0;
  }
  EtwTraceUserCreateHandle(*(_QWORD *)v6, EtwUserHandleType, v66);
  result = *(_QWORD *)(v39 + 8 * v38);
  *(_QWORD *)(v39 + 8 * v38 + 16) = 0LL;
  return result;
}
