/*
 * XREFs of ?xxxLoadKeyboardLayoutEx@@YAPEAUHKL__@@PEAUtagWINDOWSTATION@@PEAXPEAU1@IIPEAUtagKBDTABLE_MULT_INTERNAL@@PEBGII@Z
 * Callers:
 *     xxxSafeLoadKeyboardLayoutEx
 * Callees:
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagKL@@$0A@$00@@QEAAPEAUtagKL@@XZ
 *     ??$Win32HM_UnlockFromThread@$0A@@@YAPEAU_HEAD@@PEAUtagTHREADINFO@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockBase@UtagKL@@$0A@$00@@QEAA@XZ
 *     ?GetKbdLayoutListHead@@YAPEAUtagKL@@PEAUtagWINDOWSTATION@@@Z
 *     ?LoadKeyboardLayoutFile@@YAPEAUtagKBDFILE@@PEAXIIPEBGPEAGKK@Z
 *     ?LoadKeyboardLayoutW@Keyboard@InputTraceLogging@@SAXQEAUtagKL@@@Z
 *     ?LockKbdLayoutListHead@@YAPEAUtagKL@@PEAUtagWINDOWSTATION@@PEAU1@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?ReorderKeyboardLayouts@@YAXPEAUtagWINDOWSTATION@@PEAUtagKL@@@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     ?xxxInternalUnloadKeyboardLayout@@YA_NPEAUtagWINDOWSTATION@@PEAUtagKL@@I@Z
 *     ?xxxSetPKLinThreads@@YAXPEAUtagKL@@0@Z
 *     __security_check_cookie
 *     _HMPheFromObject
 *     ApiSetEditionFreeIMEKeyboardLayouts
 *     ApiSetEditionInitSystemCharsetInfoForLayout
 *     ApiSetEditionNotifyShellLanguageHook
 *     DestroyKF
 *     EditionResetIMELayout
 *     GreDeleteFastMutex
 *     HKLtoPKL
 *     HMAllocObjectEx
 *     HMAssignmentLock
 *     IsEditionResetIMELayoutSupported
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     SetGlobalKeyboardTableInfo
 *     UserSetLastError
 *     xxxFreeKeyboardLayouts
 *     xxxInternalActivateKeyboardLayout
 *     xxxWindowEvent
 */

HKL __fastcall xxxLoadKeyboardLayoutEx(
        struct tagWINDOWSTATION *a1,
        void *a2,
        signed __int64 a3,
        unsigned int a4,
        unsigned int a5,
        wchar_t *a6,
        const unsigned __int16 *a7,
        signed int a8,
        unsigned int a9)
{
  __int64 v11; // rbx
  struct tagTHREADINFO *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r12
  int v17; // esi
  __int64 v18; // rdx
  __int64 v19; // rcx
  struct tagKL *KbdLayoutListHead; // r8
  __int64 v21; // rdi
  unsigned int v22; // ebx
  unsigned int v23; // r13d
  const unsigned __int16 *v25; // r9
  char **KeyboardLayoutFile; // rbx
  __int64 v27; // r8
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // rax
  const WCHAR *v32; // rdx
  __int64 v33; // r13
  __int64 v34; // r8
  void *v35; // rax
  __int64 v36; // r8
  __int64 v37; // rcx
  int v38; // eax
  __int64 v39; // rdx
  int v40; // eax
  _WORD *v41; // rcx
  __int64 v42; // rax
  __int64 v43; // rdx
  _WORD *v44; // rax
  struct tagKL *v45; // rax
  __int64 v46; // rdx
  __int64 v47; // r8
  __int64 v48; // r9
  __int64 v49; // rax
  __int64 v50; // rdx
  __int64 v51; // r8
  __int64 v52; // r9
  char v53; // r15
  ULONG_PTR v54; // rdx
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // r8
  __int64 UserSessionState; // rax
  __int64 v59; // r8
  struct tagTHREADINFO *v60; // rax
  __int64 v61; // rax
  HANDLE v62; // rbx
  PVOID v63; // rax
  unsigned int v64; // ebx
  struct tagKBDFILE *v65; // rax
  __int64 v66; // r8
  __int64 v67; // rcx
  __int64 v68; // rbx
  __int64 v69; // rdx
  __int64 v70; // r8
  int inited; // [rsp+44h] [rbp-8Dh]
  void *v72; // [rsp+50h] [rbp-81h] BYREF
  void *v73; // [rsp+58h] [rbp-79h]
  ULONG_PTR v74; // [rsp+60h] [rbp-71h] BYREF
  __int64 v75; // [rsp+68h] [rbp-69h]
  unsigned int v76; // [rsp+70h] [rbp-61h]
  unsigned int v77; // [rsp+74h] [rbp-5Dh]
  PVOID Buffer; // [rsp+78h] [rbp-59h] BYREF
  PCWSTR SourceString; // [rsp+80h] [rbp-51h]
  ULONG_PTR BugCheckParameter3; // [rsp+88h] [rbp-49h] BYREF
  __int64 v81; // [rsp+90h] [rbp-41h]
  UNICODE_STRING DestinationString; // [rsp+98h] [rbp-39h] BYREF
  __int128 v83; // [rsp+A8h] [rbp-29h] BYREF
  __int128 v84; // [rsp+B8h] [rbp-19h]

  v76 = a5;
  v11 = 0LL;
  SourceString = a7;
  v77 = a4;
  v74 = a3;
  v72 = a2;
  Buffer = 0LL;
  v83 = 0LL;
  v84 = 0LL;
  DestinationString = 0LL;
  if ( !a8 || a1 && (*((_DWORD *)a1 + 8) & 4) != 0 )
  {
    return 0LL;
  }
  v12 = PtiCurrent();
  v16 = (__int64)v12;
  if ( a3 )
  {
    v11 = HKLtoPKL((__int64)v12, a3);
    if ( !v11 )
    {
      return 0LL;
    }
  }
  if ( a8 != (_DWORD)a3 )
  {
    v17 = a9;
    if ( (a9 & 0x40000000) != 0 )
    {
      v62 = *(HANDLE *)(W32GetUserSessionState(v14, v13, v15) + 64672);
      if ( PsGetThreadProcessId(*(PETHREAD *)v16) != v62 )
      {
        UserSetLastError(1004);
        return 0LL;
      }
      if ( !a1 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2067);
      }
      ApiSetEditionFreeIMEKeyboardLayouts((__int64)a1);
      xxxFreeKeyboardLayouts(a1);
    }
    KbdLayoutListHead = GetKbdLayoutListHead(a1, v13, v15);
    v21 = (__int64)KbdLayoutListHead;
    if ( !KbdLayoutListHead )
    {
      v22 = a8;
LABEL_9:
      v23 = 0;
      if ( (int)IsEditionResetIMELayoutSupported(v19) >= 0
        && !(unsigned int)EditionResetIMELayout(v22, a9, (__int64)&Buffer) )
      {
        return 0LL;
      }
      inited = ApiSetEditionInitSystemCharsetInfoForLayout((__int64)SourceString, (__int64)&v83);
      KeyboardLayoutFile = (char **)LoadKeyboardLayoutFile(v72, v77, v76, v25, a6 + 290, 0, 0);
      if ( KeyboardLayoutFile )
      {
        LOBYTE(v27) = 13;
        v28 = HMAllocObjectEx(0LL, 0LL, v27, 0xA0u, 0);
        v21 = v28;
        if ( v28 )
        {
          v73 = KeyboardLayoutFile;
          v72 = (void *)(v28 + 56);
          HMAssignmentLock((__int64)&v72, 1LL, v30);
          v31 = *(unsigned int *)a6;
          if ( (_DWORD)v31 )
          {
            v63 = Win32AllocPoolZInitImpl(256LL, 8 * v31, 1953198933LL);
            *(_QWORD *)(v21 + 96) = v63;
            if ( v63 )
            {
              v64 = 0;
              if ( *(_DWORD *)a6 )
              {
                do
                {
                  if ( *(_QWORD *)&a6[8 * v64 + 324] )
                  {
                    a6[36 * v64 + 33] = 0;
                    v65 = LoadKeyboardLayoutFile(
                            *(void **)&a6[8 * v64 + 324],
                            *(unsigned int *)&a6[8 * v64 + 328],
                            *(unsigned int *)&a6[8 * v64 + 330],
                            (const unsigned __int16 *)(2LL * v64),
                            &a6[36 * v64 + 2],
                            *(_DWORD *)&a6[36 * v64 + 34],
                            *(_DWORD *)&a6[36 * v64 + 36]);
                    if ( !v65 )
                    {
                      break;
                    }
                    v67 = *(_QWORD *)(v21 + 96);
                    v73 = v65;
                    v72 = (void *)(v67 + 8LL * v23);
                    HMAssignmentLock((__int64)&v72, 0LL, v66);
                    ++v23;
                  }
                  ++v64;
                }
                while ( v64 < *(_DWORD *)a6 );
                v17 = a9;
              }
              *(_DWORD *)(v21 + 88) = v23;
            }
          }
          v32 = SourceString;
          *(_QWORD *)(v21 + 40) = a8;
          *(_QWORD *)(v21 + 16) = v21;
          *(_QWORD *)(v21 + 24) = v21;
          *(_DWORD *)(v21 + 32) = 0;
          *(_WORD *)(v21 + 74) = 0;
          RtlInitUnicodeString(&DestinationString, v32);
          v33 = 16LL;
          RtlUnicodeStringToInteger(&DestinationString, 0x10u, (PULONG)(v21 + 112));
          if ( (*((_DWORD *)a6 + 194) & 1) != 0 )
          {
            *(_DWORD *)(v21 + 32) |= 0x80000000;
          }
          v35 = *(void **)(v21 + 56);
          v72 = (void *)(v21 + 48);
          v73 = v35;
          HMAssignmentLock((__int64)&v72, 1LL, v34);
          v37 = *(_QWORD *)(v21 + 48);
          v38 = *((_DWORD *)a6 + 195);
          v39 = v37;
          if ( !v38 )
          {
            v38 = *(_DWORD *)(*(_QWORD *)(v37 + 32) + 96LL);
          }
          *(_DWORD *)(v21 + 104) = v38;
          v40 = *((_DWORD *)a6 + 196);
          if ( !v40 )
          {
            v39 = v37;
            v40 = *(_DWORD *)(*(_QWORD *)(v37 + 32) + 100LL);
          }
          *(_DWORD *)(v21 + 108) = v40;
          *(_DWORD *)(v21 + 116) = *((_DWORD *)a6 + 195);
          *(_DWORD *)(v21 + 120) = *((_DWORD *)a6 + 196);
          *(_DWORD *)(*(_QWORD *)(v39 + 32) + 80LL) |= ((unsigned int)v17 >> 15) & 7;
          *(_QWORD *)(v21 + 80) = Buffer;
          if ( inited )
          {
            *(_WORD *)(v21 + 72) = WORD2(v83);
            *(_DWORD *)(v21 + 64) = HIDWORD(v84);
            *(_DWORD *)(v21 + 68) = v83;
          }
          else
          {
            *(_WORD *)(v21 + 72) = 0;
            *(_QWORD *)(v21 + 64) = 1LL;
          }
          v41 = (_WORD *)(v21 + 124);
          v42 = *(_QWORD *)(v16 + 456) - (v21 + 124);
          do
          {
            v43 = *(unsigned __int16 *)((char *)v41 + v42 + 968);
            if ( !(_WORD)v43 )
            {
              break;
            }
            *v41++ = v43;
            --v33;
          }
          while ( v33 );
          v44 = v41 - 1;
          if ( v33 )
          {
            v44 = v41;
          }
          *v44 = 0;
          v45 = GetKbdLayoutListHead(a1, v43, v36);
          if ( v45 )
          {
            *(_QWORD *)(v21 + 16) = v45;
            *(_QWORD *)(v21 + 24) = *((_QWORD *)v45 + 3);
            *(_QWORD *)(*((_QWORD *)v45 + 3) + 16LL) = v21;
            *((_QWORD *)v45 + 3) = v21;
          }
          else
          {
            LockKbdLayoutListHead(a1, (struct tagKL *)v21, v47);
          }
          InputTraceLogging::Keyboard::LoadKeyboardLayoutW((struct tagKL *const)v21, v46, v47, v48);
          v53 = 0;
          goto LABEL_41;
        }
        DestroyKF(KeyboardLayoutFile, v29, v30);
      }
      if ( Buffer )
      {
        GreDeleteFastMutex((char *)Buffer);
      }
      return 0LL;
    }
    v22 = a8;
    while ( 1 )
    {
      if ( *(_QWORD *)(v21 + 40) == a8 )
      {
        v19 = *(unsigned int *)(v21 + 32);
        if ( (int)v19 >= 0 || (*((_DWORD *)a6 + 194) & 1) != 0 )
        {
          break;
        }
      }
      v21 = *(_QWORD *)(v21 + 16);
      if ( (struct tagKL *)v21 == KbdLayoutListHead )
      {
        goto LABEL_9;
      }
    }
    if ( (v19 & 0x20000000) != 0 )
    {
      v49 = HMPheFromObject((_DWORD *)v21, v18, (__int64)KbdLayoutListHead);
      *(_BYTE *)(v49 + 25) &= ~1u;
      *(_DWORD *)(v21 + 32) &= ~0x20000000u;
      InputTraceLogging::Keyboard::LoadKeyboardLayoutW((struct tagKL *const)v21, v50, v51, v52);
    }
    else if ( (a9 & 0x40000000) == 0 )
    {
      v17 = a9 & 0xFFFFFF7F;
    }
    v53 = 1;
LABEL_41:
    BugCheckParameter3 = *(_QWORD *)(v16 + 448);
    *(_QWORD *)(v16 + 448) = &BugCheckParameter3;
    v81 = v21;
    _InterlockedIncrement((volatile signed __int32 *)(v21 + 8));
    v54 = v74;
    if ( v74 )
    {
      v68 = HKLtoPKL(v16, v74);
      if ( v68 )
      {
        v74 = *(_QWORD *)(v16 + 448);
        *(_QWORD *)(v16 + 448) = &v74;
        v75 = v68;
        _InterlockedIncrement((volatile signed __int32 *)(v68 + 8));
        xxxSetPKLinThreads((struct tagKL *)v21, (struct tagKL *)v68);
        xxxInternalUnloadKeyboardLayout(a1, (struct tagKL *)v68, 0x80000000);
        Win32HMThreadLockBase<tagKL,0,1>::ManualUnlock<void>(&v74);
        Win32HMThreadLockBase<tagKL,0,1>::~Win32HMThreadLockBase<tagKL,0,1>(&v74);
      }
    }
    if ( (v17 & 8) != 0 )
    {
      ReorderKeyboardLayouts(a1, (struct tagKL *)v21, (__int64)KbdLayoutListHead);
    }
    if ( !v53 )
    {
      xxxWindowEvent(0x80000000LL, 0LL, 0, 0, 0);
    }
    if ( (v17 & 0x80u) == 0 )
    {
      ApiSetEditionNotifyShellLanguageHook(v16, 0LL, 0);
    }
    if ( (v17 & 1) != 0 )
    {
      xxxInternalActivateKeyboardLayout((__int64)a1, v21, v17, 0LL);
    }
    if ( (v17 & 0x40000000) != 0 )
    {
      SetGlobalKeyboardTableInfo(v21, v54, (__int64)KbdLayoutListHead);
      UserSessionState = W32GetUserSessionState(v56, v55, v57);
      v75 = v21;
      v74 = UserSessionState + 15280;
      HMAssignmentLock((__int64)&v74, 0LL, v59);
      xxxSetPKLinThreads((struct tagKL *)v21, 0LL);
    }
    if ( v17 < 0 && !*(_QWORD *)(W32GetUserSessionState(v19, v54, KbdLayoutListHead) + 15280) )
    {
      SetGlobalKeyboardTableInfo(v21, v69, v70);
    }
    v60 = PtiCurrent();
    v61 = Win32HM_UnlockFromThread<0>((ULONG_PTR)v60, &BugCheckParameter3);
    v81 = 0LL;
    BugCheckParameter3 = -1LL;
    if ( v61 )
    {
      return *(HKL *)(v61 + 40);
    }
    return 0LL;
  }
  return *(HKL *)(v11 + 40);
}
