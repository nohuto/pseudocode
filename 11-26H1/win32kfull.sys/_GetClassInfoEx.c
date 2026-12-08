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
  __int64 v9; // rdx
  __int64 v10; // rcx
  _QWORD *v11; // r12
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v15; // rdx
  __int64 v16; // r13
  __int64 v17; // rdx
  unsigned __int64 v18; // rcx
  __int64 UserSessionState; // rax
  __int16 *v20; // r9
  __int64 v21; // rdi
  __int64 v22; // r8
  __int64 v23; // rdx
  _WORD *v24; // rax
  int v25; // r10d
  __int16 v26; // r11
  __int16 Atom; // ax
  __int16 v28; // di
  __int64 v29; // r10
  __int64 *ClassPtr; // rdx
  __int64 v31; // r8
  __int64 *v32; // r13
  __int64 v33; // rax
  __int64 v34; // rdx
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // rax
  __int64 v39; // rdi
  __int64 v40; // rax
  __int64 v41; // rcx
  __int64 v42; // rax
  __int64 v43; // rcx
  __int64 v44; // rax
  __int64 CPD; // rax
  bool v46; // cf
  __int64 v47[2]; // [rsp+28h] [rbp-D0h] BYREF
  int v48; // [rsp+38h] [rbp-C0h]
  int v49; // [rsp+3Ch] [rbp-BCh]
  __int64 v50; // [rsp+40h] [rbp-B8h]
  unsigned int v51; // [rsp+4Ch] [rbp-ACh]
  _WORD *v52; // [rsp+50h] [rbp-A8h]
  unsigned __int64 v53; // [rsp+58h] [rbp-A0h]
  __int16 *v54; // [rsp+60h] [rbp-98h]
  __int64 v55; // [rsp+68h] [rbp-90h]
  __int64 v56; // [rsp+70h] [rbp-88h]
  __int64 v57; // [rsp+78h] [rbp-80h]
  _QWORD *v58; // [rsp+80h] [rbp-78h]
  _QWORD *v59; // [rsp+88h] [rbp-70h]
  __int64 v60; // [rsp+90h] [rbp-68h]
  __int64 v61; // [rsp+98h] [rbp-60h]
  _BYTE v62[8]; // [rsp+A0h] [rbp-58h] BYREF
  __int64 v63; // [rsp+A8h] [rbp-50h]
  __int64 *v65; // [rsp+110h] [rbp+18h]

  v48 = a5;
  v51 = a5;
  v60 = a3;
  v61 = a3;
  v59 = a4;
  SmartObjStackRef<tagCLS>::SmartObjStackRef<tagCLS>(v47, a2);
  v7 = 0;
  v8 = 0;
  v11 = (_QWORD *)(W32GetUserSessionState(v10, v9) + 21624);
  v58 = v11;
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v13, v12);
  if ( CurrentThreadWin32Thread )
  {
    v16 = *CurrentThreadWin32Thread;
  }
  else
  {
    v16 = 0LL;
  }
  v50 = v16;
  v57 = v16;
  *(_QWORD *)(a3 + 56) = 0LL;
  *(_QWORD *)(a3 + 64) = 0LL;
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v62, v15);
  if ( (a2 & 0xFFFFFFFFFFFF0000uLL) == 0 )
  {
    Atom = a2;
    goto LABEL_11;
  }
  UserSessionState = W32GetUserSessionState(v18, v17);
  v20 = (__int16 *)a2;
  v21 = UserSessionState + 42900;
  v49 = 0;
  v22 = 2147483646LL;
  v56 = 2147483646LL;
  v54 = (__int16 *)a2;
  v23 = 256LL;
  v55 = 256LL;
  v24 = (_WORD *)(UserSessionState + 42900);
  v52 = v24;
  v25 = 0;
  v18 = 0LL;
  v53 = 0LL;
  while ( v23 )
  {
    if ( !v22 )
    {
      goto LABEL_9;
    }
    v26 = *v20;
    if ( !*v20 )
    {
      goto LABEL_9;
    }
    v54 = ++v20;
    *v24++ = v26;
    v52 = v24;
    v55 = --v23;
    v56 = --v22;
    v53 = ++v18;
  }
  v52 = --v24;
  v53 = --v18;
  v25 = -2147483643;
LABEL_9:
  *v24 = 0;
  v49 = v25;
  if ( v25 >= 0 )
  {
    Atom = UserFindAtom(v21);
LABEL_11:
    v28 = Atom;
    goto LABEL_15;
  }
  v28 = 0;
LABEL_15:
  if ( v62[0] )
  {
    --*(_DWORD *)(v63 + 28);
  }
  if ( !a1 )
  {
    a1 = *v11;
  }
  v29 = *(_QWORD *)(v16 + 456);
  v65 = (__int64 *)(v29 + 368);
  ClassPtr = (__int64 *)(v29 + 368);
  if ( v28 )
  {
    while ( *ClassPtr )
    {
      v31 = *(_QWORD *)(*ClassPtr + 8);
      if ( *(_WORD *)v31 == v28 )
      {
        if ( !a1 || (v18 = (unsigned __int64)*(unsigned int *)(v31 + 64) >> 16, (_WORD)v18 == WORD1(a1)) )
        {
          if ( (*(_BYTE *)(v31 + 6) & 4) == 0 )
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
  ClassPtr = (__int64 *)(v29 + 376);
  v32 = (__int64 *)(v29 + 376);
  if ( !v28 )
  {
    goto LABEL_64;
  }
  while ( 1 )
  {
    v18 = *ClassPtr;
    if ( !*ClassPtr )
    {
      break;
    }
    v33 = *(_QWORD *)(v18 + 8);
    if ( *(_WORD *)v33 == v28 && (*(_BYTE *)(v33 + 6) & 4) == 0 )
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
    v42 = W32GetUserSessionState(v18, ClassPtr);
    ClassPtr = InnerGetClassPtr(v28, v65, *(_QWORD *)(v42 + 21624));
    if ( !ClassPtr )
    {
      v44 = W32GetUserSessionState(v43, 0LL);
      ClassPtr = InnerGetClassPtr(v28, v32, *(_QWORD *)(v44 + 21624));
    }
  }
  v16 = v50;
  if ( ClassPtr )
  {
LABEL_40:
    SmartObjStackRefBase<tagCLS>::operator=(v47, *ClassPtr);
    *(_DWORD *)(a3 + 4) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v47[0] + 8LL) + 8LL) & 0x37BFF;
    if ( *(_WORD *)(*(_QWORD *)(*(_QWORD *)v47[0] + 8LL) + 4LL) && *(_WORD *)(v16 + 664) >= 0x400u )
    {
      *(_DWORD *)(a3 + 4) &= ~0x4000u;
    }
    *(_DWORD *)(a3 + 16) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v47[0] + 8LL) + 12LL);
    *(_DWORD *)(a3 + 20) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v47[0] + 8LL) + 80LL)
                         + *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v47[0] + 8LL) + 84LL);
    if ( *(_WORD *)(v16 + 664) < 0x400u )
    {
      if ( *(void **)(*(_QWORD *)(*(_QWORD *)v47[0] + 8LL) + 64LL) == hModuleWin
        || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v47[0] + 8LL) + 64LL) == *v11 )
      {
        a1 = *v11;
      }
      else
      {
        a1 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v47[0] + 8LL) + 64LL);
      }
    }
    else if ( a1 == *v11 )
    {
      a1 = 0LL;
    }
    *(_QWORD *)(v60 + 24) = a1;
    if ( *(_QWORD *)(*(_QWORD *)v47[0] + 80LL) )
    {
      v36 = **(_QWORD **)(*(_QWORD *)v47[0] + 80LL);
    }
    else
    {
      v36 = 0LL;
    }
    *(_QWORD *)(a3 + 32) = v36;
    if ( *(_QWORD *)(*(_QWORD *)v47[0] + 88LL) )
    {
      v37 = **(_QWORD **)(*(_QWORD *)v47[0] + 88LL);
    }
    else
    {
      v37 = 0LL;
    }
    *(_QWORD *)(a3 + 40) = v37;
    *(_QWORD *)(a3 + 48) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v47[0] + 8LL) + 72LL);
    if ( *(_QWORD *)(*(_QWORD *)v47[0] + 112LL)
      && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v47[0] + 112LL) + 80LL) & 0x80u) != 0
      || !*(_QWORD *)(*(_QWORD *)v47[0] + 112LL) )
    {
      v38 = 0LL;
    }
    else
    {
      v38 = **(_QWORD **)(*(_QWORD *)v47[0] + 112LL);
    }
    v39 = v61;
    *(_QWORD *)(v61 + 72) = v38;
    if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v47[0] + 8LL) + 6LL) & 1) != 0 )
    {
      *(_QWORD *)(v39 + 8) = MapServerToClientPfn(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v47[0] + 8LL) + 32LL), a5);
    }
    else
    {
      *(_QWORD *)(v39 + 8) = MapClientNeuterToClientPfn(*(_QWORD *)v47[0], 0LL, a5);
      if ( *(_QWORD *)(v39 + 8) == *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v47[0] + 8LL) + 32LL)
        && a5 != ((*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v47[0] + 8LL) + 6LL) >> 1) & 1) )
      {
        v46 = v48 != 0;
        v48 = -v48;
        v8 = 2 - v46;
      }
    }
    if ( v8 )
    {
      CPD = GetCPD(*(_QWORD *)v47[0], v8 | 0x10u, *(_QWORD *)(v39 + 8));
      if ( CPD )
      {
        *(_QWORD *)(v39 + 8) = CPD;
      }
    }
    v40 = *(_QWORD *)(*(_QWORD *)v47[0] + 8LL);
    if ( a5 )
    {
      v41 = *(_QWORD *)(v40 + 16);
    }
    else
    {
      v41 = *(_QWORD *)(v40 + 24);
    }
    *a4 = v41;
    v7 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)v47[0] + 8LL) + 2LL);
  }
  else
  {
    UserSetLastError(1411);
  }
  SmartObjStackRef<tagCLS>::~SmartObjStackRef<tagCLS>(v47, v34);
  return v7;
}
