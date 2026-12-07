/*
 * XREFs of GreSelectVisRgn
 * Callers:
 *     _GetDCEx
 *     GetMonitorDC
 *     NtUserGetDC
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$0BE@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GrepAcquireLockValidate@$0L@@@YAXXZ
 *     ??$GrepReleaseLockValidate@$0L@@@YAXXZ
 *     ??0HANDLELOCK@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@W4HandleLockOptions@@@Z
 *     ??0RGNOBJAPI@@QEAA@PEAUHRGN__@@HH@Z
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ?AcquireLockExclusive@GreInnermostPushLock@@QEAAXXZ
 *     ?bDeleteHandle@RGNOBJAPI@@QEAAHXZ
 *     ?bSetDefaultRegion@DC@@QEAAHXZ
 *     ?bSwap@RGNOBJAPI@@QEAAHPEAVRGNOBJ@@@Z
 *     ?get_sizeScan@REGION_CORE@@IEBAKXZ
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?HmgShareLock@@YAPEAU_BASEOBJECT@@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@EW4HandleLockOptions@@@Z
 *     ?PentryFromPobj@DC@@QEAAPEAU_ENTRY@@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?Pid@HANDLELOCK@@QEAAXK@Z
 *     ?ReleaseLock@GreInnermostPushLock@@QEBAXXZ
 *     ?ReleaseLock@GrePushLock@@QEBAXXZ
 *     ?RgnCaptureLiveMemoryDumpOnZeroSizedScan@@YAXAEBVBaseRustExports@@PEBVREGION_CORE@@@Z
 *     ?UpdateUserRgn@RGNOBJ@@QEAAXXZ
 *     ?vCopy@RGNCOREOBJ@@QEBAXAEBV1@@Z
 *     ?vDeleteRGNOBJ@RGNOBJ@@QEAAXXZ
 *     ?vInitialize@RGNMEMOBJ@@QEAAXK@Z
 *     ?vLock@SURFREF@@QEAAXPEAUHSURF__@@@Z
 *     ?vReleaseVis@DC@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?vSet@RGNOBJ@@QEAAXQEBU_RECTL@@@Z
 *     ?vUnlock@?$SEMOBJ@$0BE@@@QEAAXXZ
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     HmgDecProcessHandleCount
 *     HmgDecrementShareReferenceCount
 *     HmgIncProcessHandleCount
 *     McTemplateK0pz_EtwWriteTransfer
 *     PopThreadGuardedObject
 */

__int64 __fastcall GreSelectVisRgn(__int64 a1, HRGN a2, int a3)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  struct Gre::Base::SESSION_GLOBALS *v10; // r12
  __m128i *v11; // rsi
  HSEMAPHORE v12; // rbx
  DC *v13; // rcx
  unsigned int v14; // r13d
  struct _ENTRY *v15; // rax
  __int64 v16; // rcx
  unsigned int *v17; // r15
  __int64 v18; // rcx
  unsigned int *v19; // rbx
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // rbx
  __int64 SessionState; // rax
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  DC *v28; // rdi
  __m128i *v29; // r14
  __int64 v30; // rbx
  __int64 *v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rcx
  int *v35; // r11
  unsigned __int64 v36; // rcx
  int *v37; // rax
  int v38; // eax
  LONG v39; // r10d
  LONG v40; // edx
  LONG v41; // r9d
  LONG v42; // r8d
  bool v43; // zf
  __int64 v44; // rax
  int v45; // ebx
  __int64 v46; // r8
  DC *v47; // rdi
  DC *v48; // rcx
  struct _ENTRY *v49; // rax
  DC *v50; // rbx
  __int64 v51; // rcx
  struct _GRETHREAD *v52; // rax
  __int64 v53; // rcx
  __int64 *v54; // rax
  __int64 v55; // rax
  __int128 v56; // kr00_16
  __int64 result; // rax
  __int128 v58; // kr10_16
  __int64 v59; // rdi
  unsigned int v60; // ebx
  __int64 *v61; // rax
  __int64 v62; // rax
  bool v63; // cc
  DC *v64; // rbx
  __int64 v65; // rax
  unsigned int sizeScan; // eax
  unsigned int (__fastcall **v67)(const struct REGION_CORE *); // rbx
  const struct REGION_CORE *v68; // rdi
  HSURF v69; // rdx
  __m128i *v70; // [rsp+30h] [rbp-D0h] BYREF
  __m128i *v71; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int *v72; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int **v73; // [rsp+48h] [rbp-B8h]
  unsigned int **v74; // [rsp+50h] [rbp-B0h]
  __int64 (__fastcall *v75)(); // [rsp+58h] [rbp-A8h]
  int *v76; // [rsp+60h] [rbp-A0h]
  _ERESOURCE *v77; // [rsp+68h] [rbp-98h] BYREF
  DC *v78; // [rsp+70h] [rbp-90h] BYREF
  int v79; // [rsp+78h] [rbp-88h]
  struct Gre::Base::SESSION_GLOBALS *v80; // [rsp+80h] [rbp-80h]
  __int64 v81; // [rsp+88h] [rbp-78h]
  __int128 v82; // [rsp+90h] [rbp-70h] BYREF
  __int128 v83; // [rsp+A0h] [rbp-60h]
  __m128i *v84; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v85; // [rsp+B8h] [rbp-48h] BYREF
  __int64 *v86; // [rsp+C0h] [rbp-40h]
  int v87; // [rsp+E0h] [rbp-20h]
  HSEMAPHORE v88; // [rsp+E8h] [rbp-18h]
  struct _RECTL v89; // [rsp+F0h] [rbp-10h] BYREF

  LODWORD(v70) = a3;
  v4 = a1;
  v80 = *(struct Gre::Base::SESSION_GLOBALS **)(W32GetSessionState(a1) + 88);
  v81 = 0LL;
  v78 = 0LL;
  v79 = 0;
  v82 = 0LL;
  v83 = 0LL;
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v80, v5);
  if ( CurrentThreadWin32Thread )
  {
    v7 = *CurrentThreadWin32Thread;
  }
  else
  {
    v7 = 0LL;
  }
  v8 = (v7 + 8) & -(__int64)(v7 != 0);
  *(_QWORD *)&v83 = &v78;
  *((_QWORD *)&v83 + 1) = UnexpectedThreadTerminationHandler<DCOBJA>::OnUnexpectedThreadTerminationStatic;
  if ( v8 )
  {
    v9 = *(_QWORD *)(((v7 + 8) & -(__int64)(v7 != 0)) + 0x58);
    if ( *(_QWORD *)(v9 + 8) != v8 + 88 )
    {
      goto LABEL_5;
    }
    *(_QWORD *)&v82 = *(_QWORD *)(v8 + 88);
    *((_QWORD *)&v82 + 1) = v8 + 88;
    *(_QWORD *)(v9 + 8) = &v82;
    *(_QWORD *)(v8 + 88) = &v82;
  }
  else
  {
    *((_QWORD *)&v82 + 1) = &v82;
    *(_QWORD *)&v82 = &v82;
  }
  v78 = (DC *)HmgShareLock((__int64)v80, v4, 1, 1);
  if ( v78 )
  {
    v10 = v80;
    v11 = 0LL;
    v12 = (HSEMAPHORE)(*(_QWORD *)v80 + 1248LL);
    v88 = v12;
    GreAcquireSemaphoreInternal((_ERESOURCE *)v12);
    GrepAcquireLockValidate<11>();
    v13 = v78;
    v14 = 1;
    *((_DWORD *)v78 + 9) |= 0x10u;
    v15 = DC::PentryFromPobj(v13, v10);
    LODWORD(v71) = 1;
    *((_BYTE *)v15 + 15) |= 4u;
    if ( !a2 )
    {
      DC::vReleaseVis(v78, v10);
      DC::bSetDefaultRegion(v78);
      goto LABEL_52;
    }
    PsGetCurrentProcessId();
    v17 = *(unsigned int **)(W32GetSessionState(v16) + 88);
    v77 = (_ERESOURCE *)(*(_QWORD *)v17 + 1512LL);
    GreAcquireSemaphoreCommon<20,void (*)(HSEMAPHORE__ *)>(v18, v77);
    HANDLELOCK::HANDLELOCK((__int64 *)&v72, v17, (unsigned int)a2, 1);
    if ( (_DWORD)v73 )
    {
      v19 = v72;
      if ( *((_BYTE *)v72 + 14) == 4
        && *((_WORD *)v72 + 6) == WORD1(a2)
        && ((v59 = (*(__int64 (__fastcall **)(unsigned int *, _QWORD))(*(_QWORD *)v74[1] + 96LL))(v74[1], *v72),
             GreGetCurrentThread(),
             !*(_WORD *)(v59 + 12))
         || *(struct _KTHREAD **)(v59 + 16) == KeGetCurrentThread()) )
      {
        v60 = v19[2] & 0xFFFFFFFE;
        if ( v60 && (unsigned int)HmgIncProcessHandleCount(0LL) )
        {
          HmgDecProcessHandleCount(v17, v60);
          HANDLELOCK::Pid((HANDLELOCK *)&v72, 0);
          *(_WORD *)(v59 + 14) &= ~0x10u;
        }
      }
      else
      {
        BYTE5(v73) = 1;
      }
      HANDLELOCK::vUnlock((HANDLELOCK *)&v72);
    }
    HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v72);
    SEMOBJ<20>::vUnlock(&v77, v20, v21);
    RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)&v84, a2, 0, 0);
    if ( !v84 )
    {
      goto LABEL_63;
    }
    v23 = *(_QWORD *)v78;
    SessionState = W32GetSessionState(v22);
    v25 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)(SessionState + 88) + 8LL) + 16LL))(
            *(_QWORD *)(*(_QWORD *)(SessionState + 88) + 8LL),
            (unsigned __int16)v23 | ((unsigned int)v23 >> 8) & 0xFF0000);
    if ( v25
      && *(_BYTE *)(v25 + 14) == 1
      && (v26 = *(unsigned __int8 *)(v25 + 13),
          v27 = *(unsigned __int8 *)(v25 + 12),
          LOWORD(v26) = v27 | ((_WORD)v26 << 8),
          (_WORD)v26 == WORD1(v23))
      && (*(_DWORD *)(v25 + 8) & 0xFFFFFFFE) == 0x80000012
      || (v28 = v78, v29 = v84, (*((_DWORD *)v78 + 9) & 0x100000) == 0)
      || (v30 = *((_QWORD *)v78 + 6)) == 0
      || !v84 )
    {
LABEL_38:
      v45 = (int)v70;
      if ( (_DWORD)v70 == 1 )
      {
        v11 = v84;
        if ( (unsigned int)RGNOBJAPI::bDeleteHandle((RGNOBJAPI *)&v84) )
        {
          v84 = 0LL;
          goto LABEL_41;
        }
        v14 = 0;
LABEL_70:
        if ( !v14 && v45 == 1 )
        {
LABEL_45:
          if ( !v87 )
          {
            RGNOBJ::UpdateUserRgn((RGNOBJ *)&v84);
          }
          if ( v84 )
          {
            _InterlockedDecrement16(&v84->m128i_i16[6]);
          }
          v53 = v85;
          v54 = v86;
          if ( *(__int64 **)(v85 + 8) != &v85 || (__int64 *)*v86 != &v85 )
          {
            goto LABEL_5;
          }
          v12 = v88;
          *v86 = v85;
          *(_QWORD *)(v53 + 8) = v54;
LABEL_52:
          if ( v12 )
          {
            if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
            {
              McTemplateK0pz_EtwWriteTransfer(v53, &LockRelease, v46, v12, L"VisRgnPublish");
            }
            GrepReleaseLockValidate<11>();
            GreReleaseSemaphoreSharedInternal((_ERESOURCE *)v12);
          }
          if ( v78 )
          {
            v55 = W32GetSessionState(v53);
            HmgDecrementShareReferenceCount(*(_QWORD *)(v55 + 88), (int *)v78);
            v78 = 0LL;
          }
          v56 = v82;
          if ( *(__int128 **)(v82 + 8) == &v82 && **((__int128 ***)&v82 + 1) == &v82 )
          {
            **((_QWORD **)&v82 + 1) = v82;
            result = v14;
            *(_QWORD *)(v56 + 8) = *((_QWORD *)&v56 + 1);
            return result;
          }
LABEL_5:
          __fastfail(3u);
        }
        if ( !(_DWORD)v71 )
        {
LABEL_42:
          v50 = v78;
          GreInnermostPushLock::AcquireLockExclusive((PULONG_PTR)v78 + 139);
          *((_QWORD *)v78 + 142) = v11;
          v11[4].m128i_i32[2] = _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(W32GetSessionState(v51)
                                                                                            + 88)
                                                                                + 4248LL));
          v52 = GreGetCurrentThreadCrossSessionCheck();
          if ( v52 )
          {
            *(_QWORD *)v52 &= ~0x4000000000uLL;
          }
          GrePushLock::ReleaseLock((PULONG_PTR)v50 + 139);
          goto LABEL_45;
        }
LABEL_41:
        v47 = v78;
        v48 = v78;
        *((_DWORD *)v78 + 9) |= 0x10u;
        v49 = DC::PentryFromPobj(v48, v10);
        *((_BYTE *)v49 + 15) |= 4u;
        GreInnermostPushLock::AcquireLockExclusive((PULONG_PTR)v47 + 139);
        v77 = (_ERESOURCE *)*((_QWORD *)v47 + 142);
        RGNOBJ::vDeleteRGNOBJ((RGNOBJ *)&v77);
        *((_QWORD *)v47 + 142) = *((_QWORD *)v10 + 533);
        GreInnermostPushLock::ReleaseLock((PULONG_PTR)v47 + 139);
        goto LABEL_42;
      }
      if ( (_DWORD)v70 != 2 )
      {
        if ( (_DWORD)v70 != 4 )
        {
          goto LABEL_41;
        }
        v64 = v78;
        GreInnermostPushLock::AcquireLockExclusive((PULONG_PTR)v78 + 139);
        v11 = (__m128i *)*((_QWORD *)v78 + 142);
        if ( v11 )
        {
          if ( v11 != *((__m128i **)v10 + 533) )
          {
            v71 = (__m128i *)*((_QWORD *)v78 + 142);
            RGNOBJAPI::bSwap(&v84, &v71);
            v11 = v71;
            LODWORD(v71) = 0;
LABEL_109:
            GreInnermostPushLock::ReleaseLock((PULONG_PTR)v64 + 139);
            v45 = (int)v70;
            goto LABEL_70;
          }
        }
        else
        {
          v11 = (__m128i *)*((_QWORD *)v10 + 533);
        }
        v14 = 0;
        goto LABEL_109;
      }
      sizeScan = REGION_CORE::get_sizeScan((REGION_CORE *)&v84[1].m128i_u64[1]);
      v70 = 0LL;
      RGNMEMOBJ::vInitialize((RGNMEMOBJ *)&v70, sizeScan);
      v11 = v70;
      if ( v70 )
      {
        if ( qword_1402ACAE8 )
        {
          v67 = (unsigned int (__fastcall **)(const struct REGION_CORE *))*qword_1402ACAE8;
          v68 = (const struct REGION_CORE *)((unsigned __int64)&v70[1].m128i_u64[1] & -(__int64)(v70 != 0LL));
          (*(void (__fastcall **)(const struct REGION_CORE *, unsigned __int64))(*qword_1402ACAE8 + 48LL))(
            v68,
            (unsigned __int64)&v84[1].m128i_u64[1] & -(__int64)(v84 != 0LL));
          RgnCaptureLiveMemoryDumpOnZeroSizedScan(v67, v68);
        }
        else
        {
          v70 = (__m128i *)((unsigned __int64)&v70[1].m128i_u64[1] & -(__int64)(v70 != 0LL));
          v77 = (_ERESOURCE *)((unsigned __int64)&v84[1].m128i_u64[1] & -(__int64)(v84 != 0LL));
          RGNCOREOBJ::vCopy((const struct REGION_CORE **)&v70, (REGION_CORE **)&v77);
        }
        goto LABEL_41;
      }
LABEL_63:
      v11 = (__m128i *)*((_QWORD *)v10 + 533);
      goto LABEL_41;
    }
    v72 = 0LL;
    v73 = 0LL;
    v31 = (__int64 *)PsGetCurrentThreadWin32Thread(v27, v26);
    if ( v31 )
    {
      v32 = *v31;
    }
    else
    {
      v32 = 0LL;
    }
    v33 = (v32 + 8) & -(__int64)(v32 != 0);
    v74 = &v72;
    v75 = UnexpectedThreadTerminationHandler<COLORSPACEREF>::OnUnexpectedThreadTerminationStatic;
    if ( v33 )
    {
      v34 = *(_QWORD *)(((v32 + 8) & -(__int64)(v32 != 0)) + 0x58);
      if ( *(_QWORD *)(v34 + 8) != v33 + 88 )
      {
        goto LABEL_5;
      }
      v72 = *(unsigned int **)(v33 + 88);
      v73 = (unsigned int **)(v33 + 88);
      *(_QWORD *)(v34 + 8) = &v72;
      *(_QWORD *)(v33 + 88) = &v72;
    }
    else
    {
      v73 = &v72;
      v72 = (unsigned int *)&v72;
    }
    v43 = (*((_DWORD *)v28 + 9) & 0x40000) == 0;
    v35 = 0LL;
    v76 = 0LL;
    if ( v43 )
    {
      v36 = *((_QWORD *)v28 + 62);
    }
    else
    {
      v69 = (HSURF)*((_QWORD *)v28 + 268);
      if ( v69 )
      {
        SURFREF::vLock((SURFREF *)&v72, v69);
        v35 = v76;
        v36 = (unsigned __int64)v76;
        v37 = v76;
LABEL_30:
        if ( !v36 )
        {
          v43 = v37 == 0LL;
          goto LABEL_35;
        }
        if ( (*(_DWORD *)(v30 + 40) & 0x20000) != 0 && *(int *)(v36 + 112) < 0
          || (v38 = *((_DWORD *)v28 + 9),
              v39 = v29[3].m128i_i32[1],
              v40 = v29[3].m128i_i32[2],
              v41 = v29[3].m128i_i32[3],
              v42 = v29[4].m128i_i32[0],
              (v38 & 0x1000) != 0)
          && (v38 & 0x4000) == 0
          || v40 == v42
          || v39 == v41
          || v39 == 0x7FFFFFFF && v42 == 0x80000000 && v40 == 0x7FFFFFFF && v41 == 0x80000000 )
        {
LABEL_34:
          v43 = v35 == 0LL;
LABEL_35:
          if ( !v43 )
          {
            v44 = W32GetSessionState(v36);
            HmgDecrementShareReferenceCount(*(_QWORD *)(v44 + 88), v76);
          }
          PopThreadGuardedObject(&v72);
          goto LABEL_38;
        }
        v61 = (__int64 *)(v36 + 668);
        if ( (*(_DWORD *)(v36 + 116) & 0x800) == 0 )
        {
          v61 = (__int64 *)(v36 + 56);
        }
        v62 = *v61;
        v63 = v39 <= v41;
        if ( v39 < v41 )
        {
          if ( v40 < v42 && v39 >= 0 && (int)v62 >= v41 && v40 >= 0 && SHIDWORD(v62) >= v42 )
          {
            goto LABEL_34;
          }
          v63 = v39 <= v41;
        }
        if ( !v63 )
        {
          v36 = (unsigned int)v39;
          v39 = v29[3].m128i_i32[3];
          v41 = v36;
        }
        if ( v40 > v42 )
        {
          v36 = (unsigned int)v40;
          v40 = v29[4].m128i_i32[0];
          v42 = v36;
        }
        if ( v39 < 0 )
        {
          v39 = 0;
        }
        v89.left = v39;
        if ( v40 < 0 )
        {
          v40 = 0;
        }
        v89.top = v40;
        if ( (int)v62 < v41 )
        {
          v41 = v62;
        }
        v89.right = v41;
        if ( SHIDWORD(v62) < v42 )
        {
          v42 = HIDWORD(v62);
        }
        v89.bottom = v42;
        if ( v41 < v39 )
        {
          v89.left = v41;
        }
        else
        {
          if ( v42 < v40 )
          {
            v40 = v42;
          }
          v89.top = v40;
        }
        if ( v35 )
        {
          v65 = W32GetSessionState(v36);
          HmgDecrementShareReferenceCount(*(_QWORD *)(v65 + 88), v76);
        }
        PopThreadGuardedObject(&v72);
        RGNOBJ::vSet((RGNOBJ *)&v84, &v89);
        goto LABEL_38;
      }
      v36 = *(_QWORD *)(v30 + 2544);
    }
    v37 = 0LL;
    goto LABEL_30;
  }
  v58 = v82;
  if ( *(__int128 **)(v82 + 8) != &v82 || **((__int128 ***)&v82 + 1) != &v82 )
  {
    goto LABEL_5;
  }
  **((_QWORD **)&v82 + 1) = v82;
  *(_QWORD *)(v58 + 8) = *((_QWORD *)&v58 + 1);
  return 0LL;
}
