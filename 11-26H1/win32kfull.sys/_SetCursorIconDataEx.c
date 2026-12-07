/*
 * XREFs of ?_SetCursorIconDataEx@@YA_NPEAUtagCURSOR@@PEAU_UNICODE_STRING@@1PEAUtagCURSORDATA@@KI@Z
 * Callers:
 *     ?_DuplicateCursor@@YAPEAUtagCURSOR@@PEAU1@_N@Z
 *     NtUserSetCursorIconDataEx
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?_GetCurrentLogicalCursorThread@@YAPEAUtagTHREADINFO@@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?ProcessAlphaBitmap@@YAPEAUHBITMAP__@@PEAU1@@Z
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 *     AllocateUnicodeString
 *     Feature_1341360443__private_IsEnabledDeviceUsageNoInline
 *     GetDpiDependentMetric
 *     GetDpiForSystem
 *     GreExtGetObjectW
 *     HMValidateHandleWithDescriptor
 *     RtlCopyVolatileMemory
 *     UserSetLastError
 */

char __fastcall _SetCursorIconDataEx(
        struct tagCURSOR *a1,
        struct _UNICODE_STRING *a2,
        struct _UNICODE_STRING *a3,
        struct tagCURSORDATA *a4,
        size_t Length,
        unsigned int a6)
{
  volatile void *v8; // r12
  unsigned int DpiDependentMetric; // r13d
  UINT DpiForSystem; // eax
  int v11; // r15d
  struct _UNICODE_STRING *v12; // r14
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 UserSessionState; // rax
  __int64 v20; // r10
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // r9
  __int64 v27; // r10
  int v28; // eax
  int v29; // ecx
  __int64 v30; // rdx
  int v31; // r8d
  __int64 v32; // rdx
  __int64 v33; // r8
  int v34; // ecx
  int v35; // r14d
  __int64 v36; // r12
  __int64 v37; // rax
  __int64 v38; // r15
  __int64 v39; // rcx
  __int64 v40; // rbx
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // r8
  __int64 v44; // r9
  int v45; // r14d
  __int64 v46; // rbx
  __int64 v47; // rdx
  __int64 v48; // r12
  __int64 *v49; // r14
  __int64 v50; // rcx
  Gre::Base **v51; // r15
  __int64 v52; // rcx
  __int64 v53; // rcx
  __int64 v54; // rdx
  __int64 v55; // rcx
  Gre::Base *v56; // rcx
  __int64 v57; // rcx
  __int64 v58; // rcx
  __int64 v59; // rcx
  __int64 v60; // rax
  __int64 v61; // rcx
  __int64 v62; // rdx
  __int64 v63; // r8
  __int64 v64; // r9
  __int64 v66; // rcx
  _QWORD v67[4]; // [rsp+30h] [rbp-B8h] BYREF
  _OWORD v68[2]; // [rsp+50h] [rbp-98h] BYREF
  _DWORD v69[12]; // [rsp+70h] [rbp-78h] BYREF
  _BYTE v70[72]; // [rsp+A0h] [rbp-48h] BYREF
  struct _UNICODE_STRING *v72; // [rsp+100h] [rbp+18h]

  v72 = a3;
  v67[0] = a4;
  v8 = 0LL;
  memset(v68, 0, sizeof(v68));
  memset(v69, 0, 32);
  DpiDependentMetric = a6;
  if ( !a6 )
  {
    DpiForSystem = GetDpiForSystem();
    DpiDependentMetric = GetDpiDependentMetric(7, DpiForSystem);
    a3 = v72;
  }
  *((_DWORD *)a1 + 20) &= ~0x800u;
  v11 = *((_DWORD *)a1 + 20) | *((_DWORD *)a4 + 6);
  if ( (*((_DWORD *)a4 + 6) & 8) != 0 && *((_QWORD *)a1 + 12) )
  {
    return 0;
  }
  v12 = (struct _UNICODE_STRING *)((char *)a1 + 56);
  v67[3] = (char *)a1 + 56;
  if ( !a3->Length )
  {
    *v12 = *a3;
    goto LABEL_13;
  }
  if ( (unsigned int)AllocateUnicodeString((UNICODE_STRING *)((char *)a1 + 56), &a3->Length) )
  {
LABEL_13:
    if ( a2->Buffer )
    {
      AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v70, (__int64)a2, (__int64)a3, (__int64)a4);
      UserSessionState = W32GetUserSessionState(v16, v15, v17, v18);
      *((_WORD *)a1 + 36) = (int)RtlStringCchCopyW((char *)(UserSessionState + 42900), 256LL, (char *)a2->Buffer) < 0
                          ? 0
                          : UserAddAtomEx(v20, 0LL, 2LL);
      AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v70);
      if ( !*((_WORD *)a1 + 36) )
      {
        if ( (v11 & 8) == 0 )
        {
          v21 = *((_QWORD *)a4 + 4);
          if ( v21 )
          {
            GreDeleteObject(v21);
          }
          v22 = *((_QWORD *)a4 + 5);
          if ( v22 )
          {
            GreDeleteObject(v22);
          }
        }
        if ( !v12->Length )
        {
          return 0;
        }
        Win32FreePool(*((void **)a1 + 8));
        goto LABEL_25;
      }
    }
    if ( (v11 & 8) != 0 )
    {
      if ( (_DWORD)Length )
      {
        v8 = (volatile void *)Win32AllocPoolWithQuotaZInit((unsigned int)Length, 1969451861LL);
      }
      if ( !v8 )
      {
        if ( v12->Length )
        {
          Win32FreePool(*((void **)a1 + 8));
          *((_QWORD *)a1 + 8) = 0LL;
          v12->Length = 0;
          *((_WORD *)a1 + 29) = 0;
        }
        v23 = *((unsigned __int16 *)a1 + 36);
        if ( (_WORD)v23 )
        {
          UserDeleteAtom(v23);
          *((_WORD *)a1 + 36) = 0;
        }
        return 0;
      }
    }
    v24 = (unsigned int)(*((_DWORD *)a4 + 6) | *((_DWORD *)a1 + 20));
    *((_DWORD *)a1 + 20) = v24;
    *((_WORD *)a1 + 37) = *((_WORD *)a4 + 8);
    *((_DWORD *)a1 + 19) = DpiDependentMetric;
    if ( (v24 & 8) != 0 )
    {
      *(_OWORD *)((char *)a1 + 88) = *((_OWORD *)a4 + 6);
      *(_OWORD *)((char *)a1 + 104) = *((_OWORD *)a4 + 7);
      *((_QWORD *)a1 + 15) = *((_QWORD *)a4 + 16);
      if ( (unsigned int)Feature_1341360443__private_IsEnabledDeviceUsageNoInline() )
      {
        *((_DWORD *)a1 + 30) = 0;
      }
      *((_QWORD *)a1 + 12) = v8;
      RtlCopyVolatileMemory(v8, *((const volatile void **)a4 + 13), (unsigned int)Length);
      v25 = *((_QWORD *)a1 + 12);
      v26 = v25 + *((_QWORD *)a4 + 14);
      *((_QWORD *)a1 + 13) = v26;
      v27 = v25 + *((_QWORD *)a4 + 15);
      *((_QWORD *)a1 + 14) = v27;
      v28 = 0;
      v29 = *((_DWORD *)a1 + 23);
      if ( v29 > 0 )
      {
        v30 = 0LL;
        do
        {
          v31 = *(_DWORD *)(v26 + v30);
          if ( v31 < 0 || v31 >= *((_DWORD *)a1 + 22) )
          {
            goto LABEL_47;
          }
          ++v28;
          v30 += 4LL;
        }
        while ( v28 < v29 );
      }
      v32 = 0LL;
      v33 = (unsigned int)v29;
      if ( v29 > 0 )
      {
        v26 = 0LL;
        do
        {
          v33 = (unsigned int)v29;
          if ( (unsigned int)(100 * *(_DWORD *)(v27 + v26)) >= 6 )
          {
            break;
          }
          v32 = (unsigned int)(v32 + 1);
          v26 += 4LL;
        }
        while ( (int)v32 < v29 );
      }
      if ( (_DWORD)v32 == (_DWORD)v33 )
      {
LABEL_47:
        v34 = 87;
LABEL_48:
        UserSetLastError(v34);
        Win32FreePool(*((void **)a1 + 12));
        *((_QWORD *)a1 + 12) = 0LL;
        *((_QWORD *)a1 + 13) = 0LL;
        *((_QWORD *)a1 + 14) = 0LL;
        *((_QWORD *)a1 + 11) = 0LL;
        *((_DWORD *)a1 + 30) = 0;
        return 0;
      }
      v35 = 0;
      if ( *((int *)a1 + 22) > 0 )
      {
        v36 = 0LL;
        while ( 1 )
        {
          v37 = HMValidateHandleWithDescriptor(*(_QWORD *)(v36 + *((_QWORD *)a1 + 12)), 3u, 0);
          v38 = v37;
          if ( !v37 )
          {
            break;
          }
          v39 = *(unsigned int *)(v37 + 80);
          LOBYTE(v39) = v39 & 0x48;
          if ( (_BYTE)v39 != 64 )
          {
            break;
          }
          v40 = *(_QWORD *)(W32GetUserGdiSessionState(v39) + 40);
          if ( PsGetCurrentProcess(v42, v41, v43, v44) != v40 && !*(_QWORD *)(v38 + 24) )
          {
            break;
          }
          *(_QWORD *)(v36 + *((_QWORD *)a1 + 12)) = 0LL;
          v67[0] = *((_QWORD *)a1 + 12) + 8LL * v35;
          v67[1] = v38;
          HMAssignmentLock((__int64)v67, 0LL);
          ++v35;
          v36 += 8LL;
          if ( v35 >= *((_DWORD *)a1 + 22) )
          {
            goto LABEL_82;
          }
        }
        v45 = v35 - 1;
        if ( v45 >= 0 )
        {
          v46 = 8LL * v45;
          do
          {
            HMAssignmentUnlock(v46 + *((_QWORD *)a1 + 12));
            v46 -= 8LL;
            --v45;
          }
          while ( v45 >= 0 );
        }
        v34 = 1402;
        goto LABEL_48;
      }
LABEL_82:
      *((_QWORD *)a1 + 6) = a1;
      v59 = *((unsigned int *)a1 + 20);
      if ( (v59 & 0x40) == 0 )
      {
        v60 = *((_QWORD *)a1 + 3);
        if ( !v60 )
        {
          v61 = *(_QWORD *)(W32GetUserSessionState(v59, v32, v33, v26) + 37448);
          *((_QWORD *)a1 + 4) = v61;
          *(_QWORD *)(W32GetUserSessionState(v61, v62, v63, v64) + 37448) = a1;
LABEL_87:
          *((_DWORD *)a1 + 20) |= 0x100u;
          return 1;
        }
        if ( (v59 & 4) != 0 )
        {
          *((_QWORD *)a1 + 4) = *(_QWORD *)(v60 + 736);
          *(_QWORD *)(v60 + 736) = a1;
          goto LABEL_87;
        }
      }
      return 1;
    }
    v48 = *((_QWORD *)_GetCurrentLogicalCursorThread(v24, (__int64)a2) + 57);
    *((_QWORD *)a4 + 6) = 0LL;
    *(_OWORD *)((char *)a4 + 56) = 0LL;
    *(_OWORD *)((char *)a1 + 84) = *(_OWORD *)((char *)a4 + 28);
    *(_OWORD *)((char *)a1 + 100) = *(_OWORD *)((char *)a4 + 44);
    *(_OWORD *)((char *)a1 + 116) = *(_OWORD *)((char *)a4 + 60);
    *(_OWORD *)((char *)a1 + 132) = *(_OWORD *)((char *)a4 + 76);
    *((_DWORD *)a1 + 37) = *((_DWORD *)a4 + 23);
    *((_QWORD *)a1 + 11) = 0LL;
    *((_QWORD *)a1 + 12) = 0LL;
    v49 = (__int64 *)((char *)a4 + 32);
    v50 = *((_QWORD *)a4 + 4);
    v51 = (Gre::Base **)((char *)a4 + 32);
    if ( v50 )
    {
      LOBYTE(v47) = 5;
      if ( (int)GreReferenceObjectIgnoreOwner(v50, v47) < 0 )
      {
        GreDeleteObject(*v49);
        v52 = *((_QWORD *)a4 + 5);
        if ( v52 )
        {
          GreDeleteObject(v52);
        }
        return 0;
      }
      v51 = (Gre::Base **)(v67[0] + 32LL);
    }
    v53 = *((_QWORD *)a4 + 5);
    if ( v53 && (LOBYTE(v47) = 5, (int)GreReferenceObjectIgnoreOwner(v53, v47) < 0) )
    {
      GreDeleteObject(*((_QWORD *)a4 + 5));
      v55 = *v49;
    }
    else
    {
      if ( *((_DWORD *)a1 + 35)
        && *((_DWORD *)a1 + 36)
        && *v51
        && (!*((_QWORD *)a4 + 5)
         || (unsigned int)GreExtGetObjectW(*v51, 32, (__int64)v68)
         && (unsigned int)GreExtGetObjectW(*((Gre::Base **)a4 + 5), 32, (__int64)v69)
         && (v69[2] == SDWORD2(v68[0]) >> 1 || v69[2] == DWORD2(v68[0]))
         && v69[1] >= SDWORD1(v68[0])) )
      {
        *((_QWORD *)a1 + 11) = *((_QWORD *)a4 + 4);
        v56 = (Gre::Base *)*((_QWORD *)a4 + 5);
        *((_QWORD *)a1 + 12) = v56;
        *((_QWORD *)a1 + 16) = ProcessAlphaBitmap(v56);
        GreSetBitmapOwner(*((_QWORD *)a1 + 11), 0LL);
        GreIncQuotaCount(v48);
        v57 = *((_QWORD *)a1 + 12);
        if ( v57 )
        {
          GreSetBitmapOwner(v57, 0LL);
          GreIncQuotaCount(v48);
        }
        v58 = *((_QWORD *)a1 + 16);
        if ( v58 )
        {
          GreSetBitmapOwner(v58, 0LL);
          GreIncQuotaCount(v48);
        }
        goto LABEL_82;
      }
      UserSetLastError(87);
      v66 = *((_QWORD *)a4 + 4);
      if ( v66 )
      {
        LOBYTE(v54) = 5;
        GreDereferenceObject(v66, v54, 0LL);
      }
      v55 = *((_QWORD *)a4 + 5);
    }
    if ( v55 )
    {
      LOBYTE(v54) = 5;
      GreDereferenceObject(v55, v54, 0LL);
    }
    return 0;
  }
  if ( (v11 & 8) == 0 )
  {
    v13 = *((_QWORD *)a4 + 4);
    if ( v13 )
    {
      GreDeleteObject(v13);
    }
    v14 = *((_QWORD *)a4 + 5);
    if ( v14 )
    {
      GreDeleteObject(v14);
    }
  }
LABEL_25:
  *((_QWORD *)a1 + 8) = 0LL;
  v12->Length = 0;
  *((_WORD *)a1 + 29) = 0;
  return 0;
}
