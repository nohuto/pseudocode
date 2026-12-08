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
  __int64 UserSessionState; // rax
  __int64 v18; // r10
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // r9
  __int64 v25; // r10
  int v26; // eax
  int v27; // ecx
  __int64 v28; // rdx
  int v29; // r8d
  __int64 v30; // rdx
  int v31; // r8d
  __int64 v32; // r9
  int v33; // ecx
  int v34; // r14d
  __int64 v35; // r12
  __int64 v36; // rax
  __int64 v37; // r15
  __int64 v38; // rcx
  __int64 v39; // rbx
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v43; // r9
  int v44; // r14d
  __int64 v45; // rbx
  __int64 v46; // rdx
  __int64 v47; // r12
  __int64 *v48; // r14
  __int64 v49; // rcx
  Gre::Base **v50; // r15
  __int64 v51; // rcx
  __int64 v52; // rcx
  __int64 v53; // rdx
  __int64 v54; // rcx
  Gre::Base *v55; // rcx
  __int64 v56; // rcx
  __int64 v57; // rcx
  __int64 v58; // rcx
  __int64 v59; // rax
  __int64 v60; // rcx
  __int64 v61; // rdx
  __int64 v63; // rcx
  _QWORD v64[4]; // [rsp+30h] [rbp-B8h] BYREF
  _OWORD v65[2]; // [rsp+50h] [rbp-98h] BYREF
  _DWORD v66[12]; // [rsp+70h] [rbp-78h] BYREF
  _BYTE v67[72]; // [rsp+A0h] [rbp-48h] BYREF
  struct _UNICODE_STRING *v69; // [rsp+100h] [rbp+18h]

  v69 = a3;
  v64[0] = a4;
  v8 = 0LL;
  memset(v65, 0, sizeof(v65));
  memset(v66, 0, 32);
  DpiDependentMetric = a6;
  if ( !a6 )
  {
    DpiForSystem = GetDpiForSystem();
    DpiDependentMetric = GetDpiDependentMetric(7, DpiForSystem);
    a3 = v69;
  }
  *((_DWORD *)a1 + 20) &= ~0x800u;
  v11 = *((_DWORD *)a1 + 20) | *((_DWORD *)a4 + 6);
  if ( (*((_DWORD *)a4 + 6) & 8) != 0 && *((_QWORD *)a1 + 12) )
  {
    return 0;
  }
  v12 = (struct _UNICODE_STRING *)((char *)a1 + 56);
  v64[3] = (char *)a1 + 56;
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
      AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v67, (__int64)a2);
      UserSessionState = W32GetUserSessionState(v16, v15);
      *((_WORD *)a1 + 36) = (int)RtlStringCchCopyW((char *)(UserSessionState + 42900), 256LL, (char *)a2->Buffer) < 0
                          ? 0
                          : UserAddAtomEx(v18, 0LL, 2LL);
      AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v67);
      if ( !*((_WORD *)a1 + 36) )
      {
        if ( (v11 & 8) == 0 )
        {
          v19 = *((_QWORD *)a4 + 4);
          if ( v19 )
          {
            GreDeleteObject(v19);
          }
          v20 = *((_QWORD *)a4 + 5);
          if ( v20 )
          {
            GreDeleteObject(v20);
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
        v21 = *((unsigned __int16 *)a1 + 36);
        if ( (_WORD)v21 )
        {
          UserDeleteAtom(v21);
          *((_WORD *)a1 + 36) = 0;
        }
        return 0;
      }
    }
    v22 = (unsigned int)(*((_DWORD *)a4 + 6) | *((_DWORD *)a1 + 20));
    *((_DWORD *)a1 + 20) = v22;
    *((_WORD *)a1 + 37) = *((_WORD *)a4 + 8);
    *((_DWORD *)a1 + 19) = DpiDependentMetric;
    if ( (v22 & 8) != 0 )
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
      v23 = *((_QWORD *)a1 + 12);
      v24 = v23 + *((_QWORD *)a4 + 14);
      *((_QWORD *)a1 + 13) = v24;
      v25 = v23 + *((_QWORD *)a4 + 15);
      *((_QWORD *)a1 + 14) = v25;
      v26 = 0;
      v27 = *((_DWORD *)a1 + 23);
      if ( v27 > 0 )
      {
        v28 = 0LL;
        do
        {
          v29 = *(_DWORD *)(v24 + v28);
          if ( v29 < 0 || v29 >= *((_DWORD *)a1 + 22) )
          {
            goto LABEL_47;
          }
          ++v26;
          v28 += 4LL;
        }
        while ( v26 < v27 );
      }
      v30 = 0LL;
      v31 = *((_DWORD *)a1 + 23);
      if ( v27 > 0 )
      {
        v32 = 0LL;
        do
        {
          v31 = *((_DWORD *)a1 + 23);
          if ( (unsigned int)(100 * *(_DWORD *)(v25 + v32)) >= 6 )
          {
            break;
          }
          v30 = (unsigned int)(v30 + 1);
          v32 += 4LL;
        }
        while ( (int)v30 < v27 );
      }
      if ( (_DWORD)v30 == v31 )
      {
LABEL_47:
        v33 = 87;
LABEL_48:
        UserSetLastError(v33);
        Win32FreePool(*((void **)a1 + 12));
        *((_QWORD *)a1 + 12) = 0LL;
        *((_QWORD *)a1 + 13) = 0LL;
        *((_QWORD *)a1 + 14) = 0LL;
        *((_QWORD *)a1 + 11) = 0LL;
        *((_DWORD *)a1 + 30) = 0;
        return 0;
      }
      v34 = 0;
      if ( *((int *)a1 + 22) > 0 )
      {
        v35 = 0LL;
        while ( 1 )
        {
          v36 = HMValidateHandleWithDescriptor(*(_QWORD *)(v35 + *((_QWORD *)a1 + 12)), 3u, 0);
          v37 = v36;
          if ( !v36 )
          {
            break;
          }
          v38 = *(unsigned int *)(v36 + 80);
          LOBYTE(v38) = v38 & 0x48;
          if ( (_BYTE)v38 != 64 )
          {
            break;
          }
          v39 = *(_QWORD *)(W32GetUserGdiSessionState(v38) + 40);
          if ( PsGetCurrentProcess(v41, v40, v42, v43) != v39 && !*(_QWORD *)(v37 + 24) )
          {
            break;
          }
          *(_QWORD *)(v35 + *((_QWORD *)a1 + 12)) = 0LL;
          v64[0] = *((_QWORD *)a1 + 12) + 8LL * v34;
          v64[1] = v37;
          HMAssignmentLock((__int64)v64, 0LL);
          ++v34;
          v35 += 8LL;
          if ( v34 >= *((_DWORD *)a1 + 22) )
          {
            goto LABEL_82;
          }
        }
        v44 = v34 - 1;
        if ( v44 >= 0 )
        {
          v45 = 8LL * v44;
          do
          {
            HMAssignmentUnlock(v45 + *((_QWORD *)a1 + 12));
            v45 -= 8LL;
            --v44;
          }
          while ( v44 >= 0 );
        }
        v33 = 1402;
        goto LABEL_48;
      }
LABEL_82:
      *((_QWORD *)a1 + 6) = a1;
      v58 = *((unsigned int *)a1 + 20);
      if ( (v58 & 0x40) == 0 )
      {
        v59 = *((_QWORD *)a1 + 3);
        if ( !v59 )
        {
          v60 = *(_QWORD *)(W32GetUserSessionState(v58, v30) + 37448);
          *((_QWORD *)a1 + 4) = v60;
          *(_QWORD *)(W32GetUserSessionState(v60, v61) + 37448) = a1;
LABEL_87:
          *((_DWORD *)a1 + 20) |= 0x100u;
          return 1;
        }
        if ( (v58 & 4) != 0 )
        {
          *((_QWORD *)a1 + 4) = *(_QWORD *)(v59 + 736);
          *(_QWORD *)(v59 + 736) = a1;
          goto LABEL_87;
        }
      }
      return 1;
    }
    v47 = *((_QWORD *)_GetCurrentLogicalCursorThread(v22, (__int64)a2) + 57);
    *((_QWORD *)a4 + 6) = 0LL;
    *(_OWORD *)((char *)a4 + 56) = 0LL;
    *(_OWORD *)((char *)a1 + 84) = *(_OWORD *)((char *)a4 + 28);
    *(_OWORD *)((char *)a1 + 100) = *(_OWORD *)((char *)a4 + 44);
    *(_OWORD *)((char *)a1 + 116) = *(_OWORD *)((char *)a4 + 60);
    *(_OWORD *)((char *)a1 + 132) = *(_OWORD *)((char *)a4 + 76);
    *((_DWORD *)a1 + 37) = *((_DWORD *)a4 + 23);
    *((_QWORD *)a1 + 11) = 0LL;
    *((_QWORD *)a1 + 12) = 0LL;
    v48 = (__int64 *)((char *)a4 + 32);
    v49 = *((_QWORD *)a4 + 4);
    v50 = (Gre::Base **)((char *)a4 + 32);
    if ( v49 )
    {
      LOBYTE(v46) = 5;
      if ( (int)GreReferenceObjectIgnoreOwner(v49, v46) < 0 )
      {
        GreDeleteObject(*v48);
        v51 = *((_QWORD *)a4 + 5);
        if ( v51 )
        {
          GreDeleteObject(v51);
        }
        return 0;
      }
      v50 = (Gre::Base **)(v64[0] + 32LL);
    }
    v52 = *((_QWORD *)a4 + 5);
    if ( v52 && (LOBYTE(v46) = 5, (int)GreReferenceObjectIgnoreOwner(v52, v46) < 0) )
    {
      GreDeleteObject(*((_QWORD *)a4 + 5));
      v54 = *v48;
    }
    else
    {
      if ( *((_DWORD *)a1 + 35)
        && *((_DWORD *)a1 + 36)
        && *v50
        && (!*((_QWORD *)a4 + 5)
         || (unsigned int)GreExtGetObjectW(*v50, 32, (__int64)v65)
         && (unsigned int)GreExtGetObjectW(*((Gre::Base **)a4 + 5), 32, (__int64)v66)
         && (v66[2] == SDWORD2(v65[0]) >> 1 || v66[2] == DWORD2(v65[0]))
         && v66[1] >= SDWORD1(v65[0])) )
      {
        *((_QWORD *)a1 + 11) = *((_QWORD *)a4 + 4);
        v55 = (Gre::Base *)*((_QWORD *)a4 + 5);
        *((_QWORD *)a1 + 12) = v55;
        *((_QWORD *)a1 + 16) = ProcessAlphaBitmap(v55);
        GreSetBitmapOwner(*((_QWORD *)a1 + 11), 0LL);
        GreIncQuotaCount(v47);
        v56 = *((_QWORD *)a1 + 12);
        if ( v56 )
        {
          GreSetBitmapOwner(v56, 0LL);
          GreIncQuotaCount(v47);
        }
        v57 = *((_QWORD *)a1 + 16);
        if ( v57 )
        {
          GreSetBitmapOwner(v57, 0LL);
          GreIncQuotaCount(v47);
        }
        goto LABEL_82;
      }
      UserSetLastError(87);
      v63 = *((_QWORD *)a4 + 4);
      if ( v63 )
      {
        LOBYTE(v53) = 5;
        GreDereferenceObject(v63, v53, 0LL);
      }
      v54 = *((_QWORD *)a4 + 5);
    }
    if ( v54 )
    {
      LOBYTE(v53) = 5;
      GreDereferenceObject(v54, v53, 0LL);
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
