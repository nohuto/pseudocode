/*
 * XREFs of GreValidateVisrgn
 * Callers:
 *     _GetDCEx
 *     GreCreateDisplayDC
 *     ReleaseCacheDC
 * Callees:
 *     ??$GrepAcquireLockValidate@$0CF@@@YAXXZ
 *     ??1DCOBJA@@QEAA@XZ
 *     ?AcquireDcVisRgnExclusive@DC@@QEAA@XZ
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?HmgShareLock@@YAPEAU_BASEOBJECT@@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@EW4HandleLockOptions@@@Z
 *     ?ReleaseLock@GreInnermostPushLock@@QEBAXXZ
 *     ?ReleaseLock@GrePushLock@@QEBAXXZ
 *     ?vLock@SURFREF@@QEAAXPEAUHSURF__@@@Z
 *     ?vSet@RGNOBJ@@QEAAXQEBU_RECTL@@@Z
 *     __security_check_cookie
 *     HmgDecrementShareReferenceCount
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     PopThreadGuardedObject
 */

void __fastcall GreValidateVisrgn(__int64 a1, int a2)
{
  unsigned int v3; // ebx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  char v8; // di
  DC *v9; // rax
  DC *v10; // rdx
  int v11; // ecx
  unsigned int v12; // eax
  int v13; // ecx
  DC *v14; // r15
  struct _GRETHREAD *v15; // rax
  struct _GRETHREAD *v16; // rbx
  __int64 v17; // rdx
  DC *v18; // rsi
  _DWORD *v19; // r14
  __int64 v20; // rbx
  __int64 *v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  int *v25; // r9
  int *v26; // rcx
  int *v27; // rax
  int v28; // eax
  int v29; // r8d
  int v30; // r10d
  int v31; // edx
  int v32; // ebx
  bool v33; // zf
  __int64 SessionState; // rax
  struct _GRETHREAD *v35; // rax
  __int64 v36; // rcx
  __int64 v37; // rax
  __int128 v38; // kr00_16
  unsigned __int64 v39; // rax
  unsigned __int64 v40; // r11
  bool v41; // cc
  int v42; // edi
  int v43; // edx
  LONG v44; // ecx
  LONG v45; // ebx
  __int64 v46; // rcx
  int v47; // edi
  LONG v48; // eax
  __int64 v49; // rax
  HSURF v50; // rdx
  int v51; // r8d
  unsigned __int64 i; // rcx
  int v53; // eax
  struct _RECTL v54; // [rsp+20h] [rbp-79h] BYREF
  __int64 v55; // [rsp+30h] [rbp-69h] BYREF
  __int64 *v56; // [rsp+38h] [rbp-61h]
  __int64 *v57; // [rsp+40h] [rbp-59h]
  __int64 (__fastcall *v58)(); // [rsp+48h] [rbp-51h]
  int *v59; // [rsp+50h] [rbp-49h]
  DC *v60; // [rsp+60h] [rbp-39h] BYREF
  int v61; // [rsp+68h] [rbp-31h]
  __int64 v62; // [rsp+70h] [rbp-29h]
  __int64 v63; // [rsp+78h] [rbp-21h]
  __int128 v64; // [rsp+80h] [rbp-19h] BYREF
  __int128 v65; // [rsp+90h] [rbp-9h]
  __int64 v66; // [rsp+A0h] [rbp+7h] BYREF
  char v67; // [rsp+A8h] [rbp+Fh]
  struct _RECTL v68; // [rsp+B0h] [rbp+17h] BYREF

  v3 = a1;
  v62 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  v63 = 0LL;
  v60 = 0LL;
  v61 = 0;
  v64 = 0LL;
  v65 = 0LL;
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread();
  if ( CurrentThreadWin32Thread )
  {
    v5 = *CurrentThreadWin32Thread;
  }
  else
  {
    v5 = 0LL;
  }
  v6 = (v5 + 8) & -(__int64)(v5 != 0);
  *(_QWORD *)&v65 = &v60;
  *((_QWORD *)&v65 + 1) = UnexpectedThreadTerminationHandler<DCOBJA>::OnUnexpectedThreadTerminationStatic;
  if ( v6 )
  {
    v7 = *(_QWORD *)(((v5 + 8) & -(__int64)(v5 != 0)) + 0x58);
    if ( *(_QWORD *)(v7 + 8) != v6 + 88 )
    {
      goto LABEL_5;
    }
    *(_QWORD *)&v64 = *(_QWORD *)(v6 + 88);
    *((_QWORD *)&v64 + 1) = v6 + 88;
    *(_QWORD *)(v7 + 8) = &v64;
    *(_QWORD *)(v6 + 88) = &v64;
  }
  else
  {
    *((_QWORD *)&v64 + 1) = &v64;
    *(_QWORD *)&v64 = &v64;
  }
  v8 = 1;
  v9 = (DC *)HmgShareLock(v62, v3, 1, 1);
  v60 = v9;
  v10 = v9;
  if ( v9 )
  {
    v11 = *((_DWORD *)v9 + 9);
    v12 = v11 & 0xFFEFFFFF;
    v13 = v11 | 0x100000;
    if ( !a2 )
    {
      v13 = v12;
    }
    *((_DWORD *)v10 + 9) = v13;
    v14 = v60;
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx((PULONG_PTR)v14 + 139, 0);
    GrepAcquireLockValidate<37>();
    v15 = GreGetCurrentThreadCrossSessionCheck();
    v16 = v15;
    if ( v15 )
    {
      v17 = *(_QWORD *)v15;
      if ( (*(_QWORD *)v15 & 0xFFFFFFC000000000uLL) != 0 && (v17 & 0x4000000000LL) == 0 )
      {
        v51 = 38;
        for ( i = 0LL; i < 0x40; ++i )
        {
          v53 = i;
          if ( ((1LL << i) & 0xFFFFFFDFFFFFFFFFuLL & v17) == 0 )
          {
            v53 = v51;
          }
          v51 = v53;
        }
        if ( v53 > 38 )
        {
          MicrosoftTelemetryAssertTriggeredNoArgsKM(i, v17);
        }
      }
      *(_QWORD *)v16 |= 0x4000000000uLL;
    }
    v18 = v60;
    v19 = (_DWORD *)*((_QWORD *)v60 + 142);
    if ( (*((_DWORD *)v60 + 9) & 0x100000) == 0 )
    {
      goto LABEL_32;
    }
    v20 = *((_QWORD *)v60 + 6);
    if ( !v20 || !v19 )
    {
      goto LABEL_32;
    }
    v55 = 0LL;
    v56 = 0LL;
    v21 = (__int64 *)PsGetCurrentThreadWin32Thread();
    if ( v21 )
    {
      v22 = *v21;
    }
    else
    {
      v22 = 0LL;
    }
    v23 = (v22 + 8) & -(__int64)(v22 != 0);
    v57 = &v55;
    v58 = UnexpectedThreadTerminationHandler<COLORSPACEREF>::OnUnexpectedThreadTerminationStatic;
    if ( v23 )
    {
      v24 = *(_QWORD *)(((v22 + 8) & -(__int64)(v22 != 0)) + 0x58);
      if ( *(_QWORD *)(v24 + 8) != v23 + 88 )
      {
        goto LABEL_5;
      }
      v55 = *(_QWORD *)(v23 + 88);
      v56 = (__int64 *)(v23 + 88);
      *(_QWORD *)(v24 + 8) = &v55;
      *(_QWORD *)(v23 + 88) = &v55;
    }
    else
    {
      v56 = &v55;
      v55 = (__int64)&v55;
    }
    v33 = (*((_DWORD *)v18 + 9) & 0x40000) == 0;
    v25 = 0LL;
    v59 = 0LL;
    if ( v33 )
    {
      v26 = (int *)*((_QWORD *)v18 + 62);
    }
    else
    {
      v50 = (HSURF)*((_QWORD *)v18 + 268);
      if ( v50 )
      {
        SURFREF::vLock((SURFREF *)&v55, v50);
        v25 = v59;
        v26 = v59;
        v27 = v59;
        goto LABEL_24;
      }
      v26 = *(int **)(v20 + 2544);
    }
    v27 = 0LL;
LABEL_24:
    if ( !v26 )
    {
      v33 = v27 == 0LL;
      goto LABEL_29;
    }
    if ( (*(_DWORD *)(v20 + 40) & 0x20000) != 0 && v26[28] < 0
      || (v28 = *((_DWORD *)v18 + 9), v29 = v19[13], v30 = v19[14], v31 = v19[15], v32 = v19[16], (v28 & 0x1000) != 0)
      && (v28 & 0x4000) == 0
      || v30 == v32
      || v29 == v31
      || v29 == 0x7FFFFFFF && v32 == 0x80000000 && v30 == 0x7FFFFFFF && v31 == 0x80000000 )
    {
LABEL_28:
      v33 = v25 == 0LL;
LABEL_29:
      if ( !v33 )
      {
        SessionState = W32GetSessionState(v26);
        HmgDecrementShareReferenceCount(*(_QWORD *)(SessionState + 88), v59);
      }
      PopThreadGuardedObject(&v55);
      goto LABEL_32;
    }
    v39 = *(_QWORD *)((char *)v26 + ((v26[29] & 0x800) != 0 ? 0x264 : 0) + 56);
    v40 = HIDWORD(v39);
    v41 = v29 <= v31;
    if ( v29 < v31 )
    {
      if ( v30 < v32 && v29 >= 0 && (int)v39 >= v31 && v30 >= 0 && SHIDWORD(v39) >= v32 )
      {
        goto LABEL_28;
      }
      v41 = v29 <= v31;
    }
    if ( !v41 )
    {
      v54.left = v19[15];
      v54.right = v29;
    }
    v42 = v31;
    if ( v41 )
    {
      v42 = v29;
      v29 = v31;
    }
    if ( v30 > v32 )
    {
      v54.top = v32;
      v54.bottom = v30;
    }
    v43 = v32;
    v44 = v42;
    if ( v30 <= v32 )
    {
      v43 = v30;
      v30 = v32;
    }
    v45 = v43;
    if ( v42 < 0 )
    {
      v44 = 0;
    }
    v54.left = v44;
    v46 = 0LL;
    if ( v42 >= 0 )
    {
      v46 = (unsigned int)v42;
    }
    v47 = 0;
    if ( v43 >= 0 )
    {
      v47 = v43;
    }
    else
    {
      v45 = 0;
    }
    v54.top = v45;
    if ( (int)v39 < v29 )
    {
      v29 = v39;
    }
    v48 = v30;
    v54.right = v29;
    if ( (int)v40 >= v30 )
    {
      LODWORD(v40) = v30;
    }
    else
    {
      v48 = v40;
    }
    v54.bottom = v48;
    if ( v29 < (int)v46 )
    {
      v54.left = v29;
    }
    else
    {
      if ( (int)v40 < v47 )
      {
        v45 = v40;
      }
      v54.top = v45;
    }
    v68 = v54;
    if ( v25 )
    {
      v49 = W32GetSessionState(v46);
      HmgDecrementShareReferenceCount(*(_QWORD *)(v49 + 88), v59);
    }
    PopThreadGuardedObject(&v55);
    v8 = 0;
LABEL_32:
    v35 = GreGetCurrentThreadCrossSessionCheck();
    if ( v35 )
    {
      *(_QWORD *)v35 &= ~0x4000000000uLL;
    }
    GrePushLock::ReleaseLock((PULONG_PTR)v14 + 139);
    if ( !v8 )
    {
      DC::AcquireDcVisRgnExclusive(v60, (__int64)&v66);
      v36 = *((_QWORD *)v60 + 142);
      *(_QWORD *)&v54.left = v36;
      if ( v36 )
      {
        RGNOBJ::vSet((RGNOBJ *)&v54, &v68);
      }
      if ( v67 )
      {
        GreInnermostPushLock::ReleaseLock((PULONG_PTR)(v66 + 1112));
      }
    }
    if ( v60 )
    {
      v37 = W32GetSessionState(v36);
      HmgDecrementShareReferenceCount(*(_QWORD *)(v37 + 88), (int *)v60);
      v60 = 0LL;
    }
    v38 = v64;
    if ( *(__int128 **)(v64 + 8) == &v64 && **((__int128 ***)&v64 + 1) == &v64 )
    {
      **((_QWORD **)&v64 + 1) = v64;
      *(_QWORD *)(v38 + 8) = *((_QWORD *)&v38 + 1);
      return;
    }
LABEL_5:
    __fastfail(3u);
  }
  DCOBJA::~DCOBJA((int **)&v60);
}
