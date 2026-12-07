/*
 * XREFs of InternalRegisterClassEx
 * Callers:
 *     _RegisterClassEx
 *     RegisterDefaultClass
 *     RegisterIconTitleClass
 * Callees:
 *     ??$DeferrableUnlockObjectAssignment@UtagDESKTOP@@@@YAXPEAPEAUtagDESKTOP@@@Z
 *     ??$InitLookAsideRef@UtagCLS@@@@YAEPEAUtagCLS@@@Z
 *     ??0?$SmartObjStackRef@UtagCLS@@@@QEAA@XZ
 *     ??1?$SmartObjStackRef@UtagCLS@@@@QEAA@XZ
 *     ??4?$SharedPointerFieldlpszAnsiClassName@D@tagCLS@@QEAAPEADPEAD@Z
 *     ??4?$SmartObjStackRefBase@UtagCLS@@@@IEAAAEAV0@QEAUtagCLS@@@Z
 *     ?ClassAlloc@@YAPEAXPEAUtagDESKTOP@@KK@Z
 *     ?ClassFree@@YAXPEAUtagDESKTOP@@PEAD@Z
 *     ?ClassFree@@YAXPEAUtagDESKTOP@@PEAUtagCLS@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?ValidateAndLockCursor@@YAHPEAPEAUtagCURSOR@@H@Z
 *     ?ValidateClassAtomForRegisterClass@@YAGPEAUtagPROCESSINFO@@G@Z
 *     _InnerGetClassPtr
 *     AllocateUnicodeString
 *     DesktopAllocInternal
 *     MapClientToServerPfn
 *     UserSetLastError
 */

__int64 __fastcall InternalRegisterClassEx(__int64 a1, __int64 a2, unsigned int a3, _DWORD *a4)
{
  __int64 v7; // rbx
  __int64 v8; // r8
  __int64 v9; // r9
  struct tagTHREADINFO *v10; // r14
  void *v11; // r12
  int v12; // eax
  __int64 v13; // rcx
  __int16 Atom; // r13
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 *ClassPtr; // r12
  __int64 v18; // rax
  struct tagDESKTOP *v19; // rsi
  PVOID *v20; // rax
  PVOID *v21; // r12
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rcx
  __int64 v26; // rdx
  int v27; // r13d
  __int64 v28; // r8
  int v29; // r15d
  const WCHAR *v30; // rdx
  const WCHAR *v31; // r8
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 v35; // rcx
  __int16 v36; // ax
  __int64 v37; // r8
  __int64 v38; // r9
  __int64 v39; // rcx
  __int16 v40; // ax
  __int64 v41; // r8
  const WCHAR *v42; // rdx
  unsigned int v43; // r15d
  __int64 v44; // rax
  __int64 v45; // rcx
  __int64 v47; // rdx
  __int64 v48; // rax
  __int16 v49; // r12
  __int16 v50; // r12
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // r8
  __int64 v54; // r9
  __int64 v55; // rcx
  __int64 v56; // rdx
  __int64 v57; // r8
  struct tagDESKTOP *v58; // rdx
  __int64 v59; // rax
  __int64 v60; // rcx
  unsigned int v61; // r9d
  __int64 v62; // r8
  int v63; // edx
  int v64; // [rsp+20h] [rbp-A8h]
  PCWSTR SourceString[2]; // [rsp+30h] [rbp-98h] BYREF
  struct tagDESKTOP *v66[2]; // [rsp+40h] [rbp-88h] BYREF
  __int64 v67[2]; // [rsp+58h] [rbp-70h] BYREF
  UNICODE_STRING DestinationString; // [rsp+68h] [rbp-60h] BYREF
  STRING v69; // [rsp+78h] [rbp-50h] BYREF
  __int64 v70; // [rsp+D0h] [rbp+8h] BYREF
  unsigned __int16 v71; // [rsp+D8h] [rbp+10h]
  int v72; // [rsp+E0h] [rbp+18h]

  v71 = a2;
  SmartObjStackRef<tagCLS>::SmartObjStackRef<tagCLS>(v67, a2);
  DestinationString = 0LL;
  v69 = 0LL;
  v7 = 0LL;
  v64 = 0;
  LODWORD(v70) = 0;
  v10 = PtiCurrent();
  v11 = *(void **)(a1 + 24);
  v12 = a3 & 1;
  v72 = v12;
  if ( (a3 & 1) != 0 || v11 != hModuleWin || *((_WORD *)v10 + 332) < 0x400u )
  {
    v13 = *(_QWORD *)(a1 + 80);
    if ( (v13 & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      Atom = UserFindAtom(v13);
      v12 = v72;
    }
    else
    {
      Atom = *(_WORD *)(a1 + 80);
    }
    if ( a4 )
    {
      *a4 = 0;
    }
    if ( Atom && !v12 )
    {
      v66[0] = *((struct tagDESKTOP **)v10 + 57);
      ClassPtr = InnerGetClassPtr(Atom, (__int64 *)v66[0] + 46, (__int64)v11);
      if ( ClassPtr )
      {
        goto LABEL_76;
      }
      if ( (*(_DWORD *)(a1 + 4) & 0x4000) != 0 )
      {
        for ( ClassPtr = (__int64 *)((char *)v66[0] + 376); ; ClassPtr = (__int64 *)*ClassPtr )
        {
          v16 = *ClassPtr;
          if ( !*ClassPtr )
          {
            break;
          }
          v18 = *(_QWORD *)(v16 + 8);
          if ( *(_WORD *)v18 == Atom && (*(_BYTE *)(v18 + 6) & 4) == 0 )
          {
            goto LABEL_16;
          }
        }
        ClassPtr = 0LL;
LABEL_16:
        if ( ClassPtr )
        {
LABEL_76:
          if ( (unsigned int)PsGetWin32KFilterSet(v16, v15) == 5 )
          {
            if ( a4 )
            {
              *a4 = 1;
            }
            v7 = *ClassPtr;
          }
          else
          {
            UserSetLastError(1410);
          }
          goto LABEL_53;
        }
      }
    }
    v19 = 0LL;
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)v10 + 130, 0, 0) & 4) == 0 )
    {
      v19 = (struct tagDESKTOP *)*((_QWORD *)v10 + 61);
    }
    v66[0] = v19;
    if ( *(_DWORD *)(a1 + 16) >= 0xFFFFFFA8 )
    {
      goto LABEL_54;
    }
    v20 = (PVOID *)ClassAlloc(v19, (unsigned int)(*(_DWORD *)(a1 + 16) + 88), v8, v9);
    v21 = v20;
    if ( v20 && !InitLookAsideRef<tagCLS>((__int64)v20) )
    {
      ClassFree((PVOID *)v19, v21);
      v21 = 0LL;
    }
    SmartObjStackRefBase<tagCLS>::operator=(v67, (__int64)v21);
    if ( !*(_QWORD *)v67[0] )
    {
LABEL_53:
      SmartObjStackRef<tagCLS>::~SmartObjStackRef<tagCLS>(v67, v22);
      return v7;
    }
    LockObjectAssignment(*(_QWORD *)v67[0] + 32LL, (__int64)v19);
    *(_QWORD *)(*(_QWORD *)v67[0] + 56LL) = *(_QWORD *)v67[0];
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v67[0] + 8LL) + 8LL) = *(_DWORD *)(a1 + 4);
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v67[0] + 8LL) + 32LL) = *(_QWORD *)(a1 + 8);
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v67[0] + 8LL) + 12LL) = *(_DWORD *)(a1 + 16);
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v67[0] + 8LL) + 80LL) = *(_DWORD *)(a1 + 20);
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v67[0] + 8LL) + 64LL) = *(_QWORD *)(a1 + 24);
    *(_OWORD *)(*(_QWORD *)v67[0] + 80LL) = *(_OWORD *)(a1 + 32);
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v67[0] + 8LL) + 72LL) = *(_QWORD *)(a1 + 48);
    v25 = *(_QWORD *)v67[0];
    *(_OWORD *)(v25 + 96) = *(_OWORD *)(a1 + 56);
    *(_QWORD *)(v25 + 112) = *(_QWORD *)(a1 + 72);
    v26 = *(_QWORD *)(*(_QWORD *)v67[0] + 8LL);
    *(_DWORD *)(v26 + 84) = *(_DWORD *)(a1 + 88);
    *(_WORD *)(*(_QWORD *)(*(_QWORD *)v67[0] + 8LL) + 6LL) = a3;
    v27 = v71;
    *(_WORD *)(*(_QWORD *)(*(_QWORD *)v67[0] + 8LL) + 4LL) = v71;
    if ( (_WORD)v27 )
    {
      v48 = *(_QWORD *)(*(_QWORD *)v67[0] + 8LL);
      if ( *(_DWORD *)(a1 + 92) == 1 )
      {
        v49 = *(_WORD *)(v48 + 84);
      }
      else
      {
        v49 = *(_WORD *)(v48 + 80);
      }
      v50 = *(_WORD *)(W32GetUserSessionState(*(_QWORD *)v67[0], v26, v23, v24) + 72444) + v49;
      *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v52, v51, v53, v54) + 21040) + 2LL * ((v27 & 0xFFFF2FFF) - 666) + 328) = v50;
    }
    if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v67[0] + 8LL) + 6LL) & 1) == 0 )
    {
      v28 = MapClientToServerPfn(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v67[0] + 8LL) + 32LL), v26, v23, v24);
      if ( v28 )
      {
        v61 = 0;
        *(_WORD *)(*(_QWORD *)(*(_QWORD *)v67[0] + 8LL) + 6LL) |= 1u;
        *(_WORD *)(*(_QWORD *)(*(_QWORD *)v67[0] + 8LL) + 6LL) &= ~2u;
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v67[0] + 8LL) + 32LL) = v28;
        while ( v61 < 5 )
        {
          v62 = 12LL * v61;
          if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v67[0] + 8LL) + 32LL) == *(_QWORD *)&gDefaultServerClasses[v62 + 4] )
          {
            v63 = gDefaultServerClasses[v62 + 6];
            if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v67[0] + 8LL) + 80LL) >= v63 )
            {
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v67[0] + 8LL) + 84LL) = v63;
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v67[0] + 8LL) + 80LL) -= gDefaultServerClasses[v62 + 6];
            }
            break;
          }
          ++v61;
        }
      }
    }
    v29 = (a3 >> 6) & 1;
    if ( !(unsigned int)ValidateAndLockCursor((struct tagCURSOR **)(*(_QWORD *)v67[0] + 88LL), v29) )
    {
LABEL_67:
      v70 = *(_QWORD *)(*(_QWORD *)v67[0] + 32LL);
      *(_QWORD *)(*(_QWORD *)v67[0] + 32LL) = 0LL;
      ClassFree((PVOID *)v19, *(PVOID **)v67[0]);
      DeferrableUnlockObjectAssignment<tagDESKTOP>(&v70, v56);
      goto LABEL_55;
    }
    if ( !(unsigned int)ValidateAndLockCursor((struct tagCURSOR **)(*(_QWORD *)v67[0] + 80LL), v29) )
    {
LABEL_66:
      HMAssignmentUnlock(*(_QWORD *)v67[0] + 88LL);
      goto LABEL_67;
    }
    if ( !(unsigned int)ValidateAndLockCursor((struct tagCURSOR **)(*(_QWORD *)v67[0] + 112LL), v29) )
    {
LABEL_65:
      HMAssignmentUnlock(*(_QWORD *)v67[0] + 80LL);
      goto LABEL_66;
    }
    v30 = *(const WCHAR **)(*(_QWORD *)v67[0] + 112LL);
    v31 = (const WCHAR *)(*(_QWORD *)v67[0] + 112LL);
    if ( v30 )
    {
      v32 = *(_QWORD *)v30;
    }
    else
    {
      v32 = 0LL;
    }
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v67[0] + 8LL) + 56LL) = v32;
    SourceString[0] = v31;
    SourceString[1] = v30;
    HMAssignmentLock((__int64)SourceString, 0LL);
    v35 = *(_QWORD *)(a1 + 64);
    if ( (v35 & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      v64 = 1;
      v36 = UserAddAtomEx(v35, 0LL, 2LL);
    }
    else
    {
      v36 = ValidateClassAtomForRegisterClass(
              *((struct tagPROCESSINFO **)v10 + 57),
              *(unsigned __int16 *)(a1 + 64),
              v33,
              v34);
    }
    if ( !v36 )
    {
LABEL_64:
      v55 = *(_QWORD *)v67[0] + 112LL;
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v67[0] + 8LL) + 56LL) = 0LL;
      HMAssignmentUnlock(v55);
      goto LABEL_65;
    }
    *(_WORD *)(*(_QWORD *)(*(_QWORD *)v67[0] + 8LL) + 2LL) = v36;
    v39 = *(_QWORD *)(a1 + 80);
    if ( (v39 & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      LODWORD(v70) = 1;
      v40 = UserAddAtomEx(v39, 0LL, 2LL);
    }
    else
    {
      v40 = ValidateClassAtomForRegisterClass(
              *((struct tagPROCESSINFO **)v10 + 57),
              *(unsigned __int16 *)(a1 + 80),
              v37,
              v38);
    }
    if ( !v40 )
    {
LABEL_62:
      if ( v64 )
      {
        UserDeleteAtom(*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v67[0] + 8LL) + 2LL));
      }
      goto LABEL_64;
    }
    **(_WORD **)(*(_QWORD *)v67[0] + 8LL) = v40;
    v42 = *(const WCHAR **)(a1 + 64);
    if ( ((unsigned __int64)v42 & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      RtlInitUnicodeString(&DestinationString, v42);
      v43 = DestinationString.Length + 1;
    }
    else
    {
      v43 = 7;
    }
    if ( v19 )
    {
      v44 = (__int64)DesktopAllocInternal((__int64)v19, v43, v41, 1);
    }
    else
    {
      v44 = Win32AllocPoolZInit(v43, 1818456917LL);
    }
    if ( v44 )
    {
      v45 = *(_QWORD *)v67[0];
      if ( v19 )
      {
        tagCLS::SharedPointerFieldlpszAnsiClassName<char>::operator=((_QWORD *)(v45 + 104), v44);
      }
      else
      {
        *(_QWORD *)(v45 + 104) = v44;
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v67[0] + 8LL) + 48LL) = 0LL;
      }
      if ( (*(_QWORD *)(a1 + 64) & 0xFFFFFFFFFFFF0000uLL) != 0 )
      {
        v69.MaximumLength = v43;
        v69.Buffer = *(PCHAR *)(*(_QWORD *)v67[0] + 104LL);
        RtlUnicodeStringToAnsiString(&v69, &DestinationString, 0);
      }
      else
      {
        **(_BYTE **)(*(_QWORD *)v67[0] + 104LL) = 35;
        RtlIntegerToChar(
          *(unsigned __int16 *)(a1 + 64),
          0xAu,
          v43 - 1,
          (PCHAR)(*(_QWORD *)(*(_QWORD *)v67[0] + 104LL) + 1LL));
      }
      SourceString[0] = *(PCWSTR *)(*(_QWORD *)v67[0] + 96LL);
      if ( SourceString[0] && ((unsigned __int64)SourceString[0] & 0xFFFFFFFFFFFF0000uLL) != 0 )
      {
        RtlInitUnicodeString(&DestinationString, SourceString[0]);
        if ( DestinationString.Length )
        {
          *(_OWORD *)v66 = 0LL;
          if ( (unsigned int)AllocateUnicodeString((UNICODE_STRING *)v66, &DestinationString.Length) )
          {
            v57 = *(_QWORD *)v67[0];
            v58 = v66[1];
            v59 = (__int64)v66[1];
            if ( ((unsigned __int64)v66[1] & 0xFFFFFFFFFFFF0000uLL) != 0 )
            {
              v59 = -1LL;
            }
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v67[0] + 8LL) + 40LL) = v59;
            *(_QWORD *)(v57 + 96) = v58;
            goto LABEL_48;
          }
          ClassFree((PVOID *)v19, *(char **)(*(_QWORD *)v67[0] + 104LL));
          goto LABEL_60;
        }
        v60 = *(_QWORD *)v67[0];
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v67[0] + 8LL) + 40LL) = 0LL;
        *(_QWORD *)(v60 + 96) = 0LL;
      }
LABEL_48:
      if ( v72 || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v67[0] + 8LL) + 8LL) & 0x4000) != 0 )
      {
        v22 = *(_QWORD *)(*((_QWORD *)v10 + 57) + 376LL);
        **(_QWORD **)v67[0] = v22;
        *(_QWORD *)(*((_QWORD *)v10 + 57) + 376LL) = *(_QWORD *)v67[0];
      }
      else
      {
        v22 = *(_QWORD *)(*((_QWORD *)v10 + 57) + 368LL);
        **(_QWORD **)v67[0] = v22;
        *(_QWORD *)(*((_QWORD *)v10 + 57) + 368LL) = *(_QWORD *)v67[0];
      }
      v7 = *(_QWORD *)v67[0];
      goto LABEL_53;
    }
LABEL_60:
    if ( (_DWORD)v70 )
    {
      UserDeleteAtom(**(unsigned __int16 **)(*(_QWORD *)v67[0] + 8LL));
    }
    goto LABEL_62;
  }
LABEL_54:
  UserSetLastError(87);
LABEL_55:
  SmartObjStackRef<tagCLS>::~SmartObjStackRef<tagCLS>(v67, v47);
  return 0LL;
}
