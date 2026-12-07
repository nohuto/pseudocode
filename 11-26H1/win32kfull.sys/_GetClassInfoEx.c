/*
 * XREFs of _GetClassInfoEx
 * Callers:
 *     NtUserGetClassInfoEx
 * Callees:
 *     ??0?$SmartObjStackRef@UtagCLS@@@@QEAA@XZ
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ??1?$SmartObjStackRef@UtagCLS@@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagCLS@@@@IEAAAEAV0@QEAUtagCLS@@@Z
 *     _InnerGetClassPtr
 *     GetCPD
 *     MapClientNeuterToClientPfn
 *     MapServerToClientPfn
 *     UserSetLastError
 */

__int64 __fastcall GetClassInfoEx(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, unsigned int a5)
{
  unsigned __int16 v7; // bx
  int v8; // r15d
  int v9; // edx
  int v10; // ecx
  __int64 v11; // r8
  _QWORD *v12; // r12
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // r13
  int v20; // edx
  unsigned __int64 v21; // rcx
  __int64 v22; // r8
  __int64 UserSessionState; // rax
  __int16 *v24; // r9
  __int64 v25; // rdi
  __int64 v26; // rdx
  _WORD *v27; // rax
  int v28; // r10d
  __int16 v29; // r11
  __int16 Atom; // ax
  __int16 v31; // di
  __int64 v32; // r10
  __int64 *ClassPtr; // rdx
  __int64 *v34; // r13
  __int64 v35; // rax
  __int64 v36; // rdx
  __int64 v38; // r9
  __int64 v39; // rax
  __int64 v40; // rax
  __int64 v41; // rax
  __int64 v42; // rdi
  __int64 v43; // rax
  __int64 v44; // rcx
  __int64 v45; // rax
  int v46; // ecx
  __int64 v47; // r8
  __int64 v48; // rax
  __int64 CPD; // rax
  bool v50; // cf
  __int64 v51[2]; // [rsp+28h] [rbp-D0h] BYREF
  int v52; // [rsp+38h] [rbp-C0h]
  int v53; // [rsp+3Ch] [rbp-BCh]
  __int64 v54; // [rsp+40h] [rbp-B8h]
  unsigned int v55; // [rsp+4Ch] [rbp-ACh]
  _WORD *v56; // [rsp+50h] [rbp-A8h]
  unsigned __int64 v57; // [rsp+58h] [rbp-A0h]
  __int16 *v58; // [rsp+60h] [rbp-98h]
  __int64 v59; // [rsp+68h] [rbp-90h]
  __int64 v60; // [rsp+70h] [rbp-88h]
  __int64 v61; // [rsp+78h] [rbp-80h]
  _QWORD *v62; // [rsp+80h] [rbp-78h]
  _QWORD *v63; // [rsp+88h] [rbp-70h]
  __int64 v64; // [rsp+90h] [rbp-68h]
  __int64 v65; // [rsp+98h] [rbp-60h]
  char v66[8]; // [rsp+A0h] [rbp-58h] BYREF
  __int64 v67; // [rsp+A8h] [rbp-50h]
  __int64 *v69; // [rsp+110h] [rbp+18h]

  v52 = a5;
  v55 = a5;
  v64 = a3;
  v65 = a3;
  v63 = a4;
  SmartObjStackRef<tagCLS>::SmartObjStackRef<tagCLS>(v51, a2);
  v7 = 0;
  v8 = 0;
  v12 = (_QWORD *)(W32GetUserSessionState(v10, v9, v11) + 21624);
  v62 = v12;
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v14, v13);
  if ( CurrentThreadWin32Thread )
  {
    v19 = *CurrentThreadWin32Thread;
  }
  else
  {
    v19 = 0LL;
  }
  v54 = v19;
  v61 = v19;
  *(_QWORD *)(a3 + 56) = 0LL;
  *(_QWORD *)(a3 + 64) = 0LL;
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v66, v16, v17, v18);
  if ( (a2 & 0xFFFFFFFFFFFF0000uLL) == 0 )
  {
    Atom = a2;
    goto LABEL_11;
  }
  UserSessionState = W32GetUserSessionState(v21, v20, v22);
  v24 = (__int16 *)a2;
  v25 = UserSessionState + 42900;
  v53 = 0;
  v22 = 2147483646LL;
  v60 = 2147483646LL;
  v58 = (__int16 *)a2;
  v26 = 256LL;
  v59 = 256LL;
  v27 = (_WORD *)(UserSessionState + 42900);
  v56 = v27;
  v28 = 0;
  v21 = 0LL;
  v57 = 0LL;
  while ( v26 )
  {
    if ( !v22 )
    {
      goto LABEL_9;
    }
    v29 = *v24;
    if ( !*v24 )
    {
      goto LABEL_9;
    }
    v58 = ++v24;
    *v27++ = v29;
    v56 = v27;
    v59 = --v26;
    v60 = --v22;
    v57 = ++v21;
  }
  v56 = --v27;
  v57 = --v21;
  v28 = -2147483643;
LABEL_9:
  *v27 = 0;
  v53 = v28;
  if ( v28 >= 0 )
  {
    Atom = UserFindAtom(v25);
LABEL_11:
    v31 = Atom;
    goto LABEL_15;
  }
  v31 = 0;
LABEL_15:
  if ( v66[0] )
  {
    --*(_DWORD *)(v67 + 28);
  }
  if ( !a1 )
  {
    a1 = *v12;
  }
  v32 = *(_QWORD *)(v19 + 456);
  v69 = (__int64 *)(v32 + 368);
  ClassPtr = (__int64 *)(v32 + 368);
  if ( v31 )
  {
    while ( *ClassPtr )
    {
      v22 = *(_QWORD *)(*ClassPtr + 8);
      if ( *(_WORD *)v22 == v31 )
      {
        if ( !a1 || (v21 = (unsigned __int64)*(unsigned int *)(v22 + 64) >> 16, (_WORD)v21 == WORD1(a1)) )
        {
          if ( (*(_BYTE *)(v22 + 6) & 4) == 0 )
          {
            goto LABEL_24;
          }
        }
      }
      ClassPtr = (__int64 *)*ClassPtr;
    }
    ClassPtr = 0LL;
LABEL_24:
    if ( ClassPtr )
    {
      goto LABEL_40;
    }
  }
  ClassPtr = (__int64 *)(v32 + 376);
  v34 = (__int64 *)(v32 + 376);
  if ( !v31 )
  {
    goto LABEL_64;
  }
  while ( 1 )
  {
    v21 = *ClassPtr;
    if ( !*ClassPtr )
    {
      break;
    }
    v35 = *(_QWORD *)(v21 + 8);
    if ( *(_WORD *)v35 == v31 && (*(_BYTE *)(v35 + 6) & 4) == 0 )
    {
      goto LABEL_34;
    }
    ClassPtr = (__int64 *)*ClassPtr;
  }
  ClassPtr = 0LL;
LABEL_34:
  if ( !ClassPtr )
  {
LABEL_64:
    v45 = W32GetUserSessionState(v21, (_DWORD)ClassPtr, v22);
    ClassPtr = InnerGetClassPtr(v31, v69, *(_QWORD *)(v45 + 21624));
    if ( !ClassPtr )
    {
      v48 = W32GetUserSessionState(v46, 0, v47);
      ClassPtr = InnerGetClassPtr(v31, v34, *(_QWORD *)(v48 + 21624));
    }
  }
  v19 = v54;
  if ( ClassPtr )
  {
LABEL_40:
    SmartObjStackRefBase<tagCLS>::operator=(v51, *ClassPtr);
    *(_DWORD *)(a3 + 4) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v51[0] + 8LL) + 8LL) & 0x37BFF;
    if ( *(_WORD *)(*(_QWORD *)(*(_QWORD *)v51[0] + 8LL) + 4LL) && *(_WORD *)(v19 + 664) >= 0x400u )
    {
      *(_DWORD *)(a3 + 4) &= ~0x4000u;
    }
    *(_DWORD *)(a3 + 16) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v51[0] + 8LL) + 12LL);
    *(_DWORD *)(a3 + 20) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v51[0] + 8LL) + 80LL)
                         + *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v51[0] + 8LL) + 84LL);
    if ( *(_WORD *)(v19 + 664) < 0x400u )
    {
      if ( *(void **)(*(_QWORD *)(*(_QWORD *)v51[0] + 8LL) + 64LL) == hModuleWin
        || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v51[0] + 8LL) + 64LL) == *v12 )
      {
        a1 = *v12;
      }
      else
      {
        a1 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v51[0] + 8LL) + 64LL);
      }
    }
    else if ( a1 == *v12 )
    {
      a1 = 0LL;
    }
    *(_QWORD *)(v64 + 24) = a1;
    if ( *(_QWORD *)(*(_QWORD *)v51[0] + 80LL) )
    {
      v39 = **(_QWORD **)(*(_QWORD *)v51[0] + 80LL);
    }
    else
    {
      v39 = 0LL;
    }
    *(_QWORD *)(a3 + 32) = v39;
    if ( *(_QWORD *)(*(_QWORD *)v51[0] + 88LL) )
    {
      v40 = **(_QWORD **)(*(_QWORD *)v51[0] + 88LL);
    }
    else
    {
      v40 = 0LL;
    }
    *(_QWORD *)(a3 + 40) = v40;
    *(_QWORD *)(a3 + 48) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v51[0] + 8LL) + 72LL);
    if ( *(_QWORD *)(*(_QWORD *)v51[0] + 112LL)
      && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v51[0] + 112LL) + 80LL) & 0x80u) != 0
      || !*(_QWORD *)(*(_QWORD *)v51[0] + 112LL) )
    {
      v41 = 0LL;
    }
    else
    {
      v41 = **(_QWORD **)(*(_QWORD *)v51[0] + 112LL);
    }
    v42 = v65;
    *(_QWORD *)(v65 + 72) = v41;
    if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v51[0] + 8LL) + 6LL) & 1) != 0 )
    {
      *(_QWORD *)(v42 + 8) = MapServerToClientPfn(
                               *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v51[0] + 8LL) + 32LL),
                               a5,
                               1024LL,
                               v38);
    }
    else
    {
      *(_QWORD *)(v42 + 8) = MapClientNeuterToClientPfn(*(_QWORD *)v51[0], 0LL, a5, v38);
      if ( *(_QWORD *)(v42 + 8) == *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v51[0] + 8LL) + 32LL)
        && a5 != ((*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v51[0] + 8LL) + 6LL) >> 1) & 1) )
      {
        v50 = v52 != 0;
        v52 = -v52;
        v8 = 2 - v50;
      }
    }
    if ( v8 )
    {
      CPD = GetCPD(*(_QWORD *)v51[0], v8 | 0x10u, *(_QWORD *)(v42 + 8));
      if ( CPD )
      {
        *(_QWORD *)(v42 + 8) = CPD;
      }
    }
    v43 = *(_QWORD *)(*(_QWORD *)v51[0] + 8LL);
    if ( a5 )
    {
      v44 = *(_QWORD *)(v43 + 16);
    }
    else
    {
      v44 = *(_QWORD *)(v43 + 24);
    }
    *a4 = v44;
    v7 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)v51[0] + 8LL) + 2LL);
  }
  else
  {
    UserSetLastError(1411);
  }
  SmartObjStackRef<tagCLS>::~SmartObjStackRef<tagCLS>(v51, v36);
  return v7;
}
