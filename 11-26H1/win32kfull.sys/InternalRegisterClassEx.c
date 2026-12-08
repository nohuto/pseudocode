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
  struct tagTHREADINFO *v8; // r14
  void *v9; // r12
  int v10; // eax
  __int64 v11; // rcx
  __int16 Atom; // r13
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 *ClassPtr; // r12
  __int64 v16; // rax
  struct tagDESKTOP *v17; // rsi
  PVOID *v18; // rax
  PVOID *v19; // r12
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rdx
  int v23; // r13d
  __int64 v24; // r8
  int v25; // r15d
  const WCHAR *v26; // rdx
  const WCHAR *v27; // r8
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int16 v30; // ax
  __int64 v31; // rcx
  __int16 v32; // ax
  __int64 v33; // r8
  const WCHAR *v34; // rdx
  unsigned int v35; // r15d
  __int64 v36; // rax
  __int64 v37; // rcx
  __int64 v39; // rdx
  __int64 v40; // rax
  __int16 v41; // r12
  __int16 v42; // r12
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rcx
  __int64 v46; // r8
  struct tagDESKTOP *v47; // rdx
  __int64 v48; // rax
  __int64 v49; // rcx
  unsigned int v50; // r9d
  __int64 v51; // r8
  int v52; // edx
  int v53; // [rsp+20h] [rbp-A8h]
  PCWSTR SourceString[2]; // [rsp+30h] [rbp-98h] BYREF
  struct tagDESKTOP *v55[2]; // [rsp+40h] [rbp-88h] BYREF
  __int64 v56[2]; // [rsp+58h] [rbp-70h] BYREF
  UNICODE_STRING DestinationString; // [rsp+68h] [rbp-60h] BYREF
  STRING v58; // [rsp+78h] [rbp-50h] BYREF
  _QWORD *v59; // [rsp+D0h] [rbp+8h] BYREF
  unsigned __int16 v60; // [rsp+D8h] [rbp+10h]
  int v61; // [rsp+E0h] [rbp+18h]

  v60 = a2;
  SmartObjStackRef<tagCLS>::SmartObjStackRef<tagCLS>(v56, a2);
  DestinationString = 0LL;
  v58 = 0LL;
  v7 = 0LL;
  v53 = 0;
  LODWORD(v59) = 0;
  v8 = PtiCurrent();
  v9 = *(void **)(a1 + 24);
  v10 = a3 & 1;
  v61 = v10;
  if ( (a3 & 1) != 0 || v9 != hModuleWin || *((_WORD *)v8 + 332) < 0x400u )
  {
    v11 = *(_QWORD *)(a1 + 80);
    if ( (v11 & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      Atom = UserFindAtom(v11);
      v10 = v61;
    }
    else
    {
      Atom = *(_WORD *)(a1 + 80);
    }
    if ( a4 )
    {
      *a4 = 0;
    }
    if ( Atom && !v10 )
    {
      v55[0] = *((struct tagDESKTOP **)v8 + 57);
      ClassPtr = InnerGetClassPtr(Atom, (__int64 *)v55[0] + 46, (__int64)v9);
      if ( ClassPtr )
      {
        goto LABEL_76;
      }
      if ( (*(_DWORD *)(a1 + 4) & 0x4000) != 0 )
      {
        for ( ClassPtr = (__int64 *)((char *)v55[0] + 376); ; ClassPtr = (__int64 *)*ClassPtr )
        {
          v14 = *ClassPtr;
          if ( !*ClassPtr )
          {
            break;
          }
          v16 = *(_QWORD *)(v14 + 8);
          if ( *(_WORD *)v16 == Atom && (*(_BYTE *)(v16 + 6) & 4) == 0 )
          {
            goto LABEL_16;
          }
        }
        ClassPtr = 0LL;
LABEL_16:
        if ( ClassPtr )
        {
LABEL_76:
          if ( (unsigned int)PsGetWin32KFilterSet(v14, v13) == 5 )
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
    v17 = 0LL;
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)v8 + 130, 0, 0) & 4) == 0 )
    {
      v17 = (struct tagDESKTOP *)*((_QWORD *)v8 + 61);
    }
    v55[0] = v17;
    if ( *(_DWORD *)(a1 + 16) >= 0xFFFFFFA8 )
    {
      goto LABEL_54;
    }
    v18 = (PVOID *)ClassAlloc(v17, (unsigned int)(*(_DWORD *)(a1 + 16) + 88));
    v19 = v18;
    if ( v18 && !InitLookAsideRef<tagCLS>((__int64)v18) )
    {
      ClassFree((PVOID *)v17, v19);
      v19 = 0LL;
    }
    SmartObjStackRefBase<tagCLS>::operator=(v56, (__int64)v19);
    if ( !*(_QWORD *)v56[0] )
    {
LABEL_53:
      SmartObjStackRef<tagCLS>::~SmartObjStackRef<tagCLS>(v56, v20);
      return v7;
    }
    LockObjectAssignment(*(_QWORD *)v56[0] + 32LL, (__int64)v17);
    *(_QWORD *)(*(_QWORD *)v56[0] + 56LL) = *(_QWORD *)v56[0];
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v56[0] + 8LL) + 8LL) = *(_DWORD *)(a1 + 4);
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v56[0] + 8LL) + 32LL) = *(_QWORD *)(a1 + 8);
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v56[0] + 8LL) + 12LL) = *(_DWORD *)(a1 + 16);
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v56[0] + 8LL) + 80LL) = *(_DWORD *)(a1 + 20);
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v56[0] + 8LL) + 64LL) = *(_QWORD *)(a1 + 24);
    *(_OWORD *)(*(_QWORD *)v56[0] + 80LL) = *(_OWORD *)(a1 + 32);
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v56[0] + 8LL) + 72LL) = *(_QWORD *)(a1 + 48);
    v21 = *(_QWORD *)v56[0];
    *(_OWORD *)(v21 + 96) = *(_OWORD *)(a1 + 56);
    *(_QWORD *)(v21 + 112) = *(_QWORD *)(a1 + 72);
    v22 = *(_QWORD *)(*(_QWORD *)v56[0] + 8LL);
    *(_DWORD *)(v22 + 84) = *(_DWORD *)(a1 + 88);
    *(_WORD *)(*(_QWORD *)(*(_QWORD *)v56[0] + 8LL) + 6LL) = a3;
    v23 = v60;
    *(_WORD *)(*(_QWORD *)(*(_QWORD *)v56[0] + 8LL) + 4LL) = v60;
    if ( (_WORD)v23 )
    {
      v40 = *(_QWORD *)(*(_QWORD *)v56[0] + 8LL);
      if ( *(_DWORD *)(a1 + 92) == 1 )
      {
        v41 = *(_WORD *)(v40 + 84);
      }
      else
      {
        v41 = *(_WORD *)(v40 + 80);
      }
      v42 = *(_WORD *)(W32GetUserSessionState(*(_QWORD *)v56[0], v22) + 72444) + v41;
      *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v44, v43) + 21040) + 2LL * ((v23 & 0xFFFF2FFF) - 666) + 328) = v42;
    }
    if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v56[0] + 8LL) + 6LL) & 1) == 0 )
    {
      v24 = MapClientToServerPfn(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v56[0] + 8LL) + 32LL), v22);
      if ( v24 )
      {
        v50 = 0;
        *(_WORD *)(*(_QWORD *)(*(_QWORD *)v56[0] + 8LL) + 6LL) |= 1u;
        *(_WORD *)(*(_QWORD *)(*(_QWORD *)v56[0] + 8LL) + 6LL) &= ~2u;
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v56[0] + 8LL) + 32LL) = v24;
        while ( v50 < 5 )
        {
          v51 = 12LL * v50;
          if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v56[0] + 8LL) + 32LL) == *(_QWORD *)&gDefaultServerClasses[v51 + 4] )
          {
            v52 = gDefaultServerClasses[v51 + 6];
            if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v56[0] + 8LL) + 80LL) >= v52 )
            {
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v56[0] + 8LL) + 84LL) = v52;
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v56[0] + 8LL) + 80LL) -= gDefaultServerClasses[v51 + 6];
            }
            break;
          }
          ++v50;
        }
      }
    }
    v25 = (a3 >> 6) & 1;
    if ( !(unsigned int)ValidateAndLockCursor((struct tagCURSOR **)(*(_QWORD *)v56[0] + 88LL), v25) )
    {
LABEL_67:
      v59 = *(_QWORD **)(*(_QWORD *)v56[0] + 32LL);
      *(_QWORD *)(*(_QWORD *)v56[0] + 32LL) = 0LL;
      ClassFree((PVOID *)v17, *(PVOID **)v56[0]);
      DeferrableUnlockObjectAssignment<tagDESKTOP>(&v59);
      goto LABEL_55;
    }
    if ( !(unsigned int)ValidateAndLockCursor((struct tagCURSOR **)(*(_QWORD *)v56[0] + 80LL), v25) )
    {
LABEL_66:
      HMAssignmentUnlock(*(_QWORD *)v56[0] + 88LL);
      goto LABEL_67;
    }
    if ( !(unsigned int)ValidateAndLockCursor((struct tagCURSOR **)(*(_QWORD *)v56[0] + 112LL), v25) )
    {
LABEL_65:
      HMAssignmentUnlock(*(_QWORD *)v56[0] + 80LL);
      goto LABEL_66;
    }
    v26 = *(const WCHAR **)(*(_QWORD *)v56[0] + 112LL);
    v27 = (const WCHAR *)(*(_QWORD *)v56[0] + 112LL);
    if ( v26 )
    {
      v28 = *(_QWORD *)v26;
    }
    else
    {
      v28 = 0LL;
    }
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v56[0] + 8LL) + 56LL) = v28;
    SourceString[0] = v27;
    SourceString[1] = v26;
    HMAssignmentLock((__int64)SourceString, 0LL);
    v29 = *(_QWORD *)(a1 + 64);
    if ( (v29 & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      v53 = 1;
      v30 = UserAddAtomEx(v29, 0LL, 2LL);
    }
    else
    {
      v30 = ValidateClassAtomForRegisterClass(*((struct tagPROCESSINFO **)v8 + 57), *(unsigned __int16 *)(a1 + 64));
    }
    if ( !v30 )
    {
LABEL_64:
      v45 = *(_QWORD *)v56[0] + 112LL;
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v56[0] + 8LL) + 56LL) = 0LL;
      HMAssignmentUnlock(v45);
      goto LABEL_65;
    }
    *(_WORD *)(*(_QWORD *)(*(_QWORD *)v56[0] + 8LL) + 2LL) = v30;
    v31 = *(_QWORD *)(a1 + 80);
    if ( (v31 & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      LODWORD(v59) = 1;
      v32 = UserAddAtomEx(v31, 0LL, 2LL);
    }
    else
    {
      v32 = ValidateClassAtomForRegisterClass(*((struct tagPROCESSINFO **)v8 + 57), *(unsigned __int16 *)(a1 + 80));
    }
    if ( !v32 )
    {
LABEL_62:
      if ( v53 )
      {
        UserDeleteAtom(*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v56[0] + 8LL) + 2LL));
      }
      goto LABEL_64;
    }
    **(_WORD **)(*(_QWORD *)v56[0] + 8LL) = v32;
    v34 = *(const WCHAR **)(a1 + 64);
    if ( ((unsigned __int64)v34 & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      RtlInitUnicodeString(&DestinationString, v34);
      v35 = DestinationString.Length + 1;
    }
    else
    {
      v35 = 7;
    }
    if ( v17 )
    {
      v36 = (__int64)DesktopAllocInternal((__int64)v17, v35, v33, 1);
    }
    else
    {
      v36 = Win32AllocPoolZInit(v35, 1818456917LL);
    }
    if ( v36 )
    {
      v37 = *(_QWORD *)v56[0];
      if ( v17 )
      {
        tagCLS::SharedPointerFieldlpszAnsiClassName<char>::operator=((_QWORD *)(v37 + 104), v36);
      }
      else
      {
        *(_QWORD *)(v37 + 104) = v36;
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v56[0] + 8LL) + 48LL) = 0LL;
      }
      if ( (*(_QWORD *)(a1 + 64) & 0xFFFFFFFFFFFF0000uLL) != 0 )
      {
        v58.MaximumLength = v35;
        v58.Buffer = *(PCHAR *)(*(_QWORD *)v56[0] + 104LL);
        RtlUnicodeStringToAnsiString(&v58, &DestinationString, 0);
      }
      else
      {
        **(_BYTE **)(*(_QWORD *)v56[0] + 104LL) = 35;
        RtlIntegerToChar(
          *(unsigned __int16 *)(a1 + 64),
          0xAu,
          v35 - 1,
          (PCHAR)(*(_QWORD *)(*(_QWORD *)v56[0] + 104LL) + 1LL));
      }
      SourceString[0] = *(PCWSTR *)(*(_QWORD *)v56[0] + 96LL);
      if ( SourceString[0] && ((unsigned __int64)SourceString[0] & 0xFFFFFFFFFFFF0000uLL) != 0 )
      {
        RtlInitUnicodeString(&DestinationString, SourceString[0]);
        if ( DestinationString.Length )
        {
          *(_OWORD *)v55 = 0LL;
          if ( (unsigned int)AllocateUnicodeString((UNICODE_STRING *)v55, &DestinationString.Length) )
          {
            v46 = *(_QWORD *)v56[0];
            v47 = v55[1];
            v48 = (__int64)v55[1];
            if ( ((unsigned __int64)v55[1] & 0xFFFFFFFFFFFF0000uLL) != 0 )
            {
              v48 = -1LL;
            }
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v56[0] + 8LL) + 40LL) = v48;
            *(_QWORD *)(v46 + 96) = v47;
            goto LABEL_48;
          }
          ClassFree((PVOID *)v17, *(char **)(*(_QWORD *)v56[0] + 104LL));
          goto LABEL_60;
        }
        v49 = *(_QWORD *)v56[0];
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v56[0] + 8LL) + 40LL) = 0LL;
        *(_QWORD *)(v49 + 96) = 0LL;
      }
LABEL_48:
      if ( v61 || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v56[0] + 8LL) + 8LL) & 0x4000) != 0 )
      {
        v20 = *(_QWORD *)(*((_QWORD *)v8 + 57) + 376LL);
        **(_QWORD **)v56[0] = v20;
        *(_QWORD *)(*((_QWORD *)v8 + 57) + 376LL) = *(_QWORD *)v56[0];
      }
      else
      {
        v20 = *(_QWORD *)(*((_QWORD *)v8 + 57) + 368LL);
        **(_QWORD **)v56[0] = v20;
        *(_QWORD *)(*((_QWORD *)v8 + 57) + 368LL) = *(_QWORD *)v56[0];
      }
      v7 = *(_QWORD *)v56[0];
      goto LABEL_53;
    }
LABEL_60:
    if ( (_DWORD)v59 )
    {
      UserDeleteAtom(**(unsigned __int16 **)(*(_QWORD *)v56[0] + 8LL));
    }
    goto LABEL_62;
  }
LABEL_54:
  UserSetLastError(87);
LABEL_55:
  SmartObjStackRef<tagCLS>::~SmartObjStackRef<tagCLS>(v56, v39);
  return 0LL;
}
