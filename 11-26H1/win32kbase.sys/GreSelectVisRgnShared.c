/*
 * XREFs of GreSelectVisRgnShared
 * Callers:
 *     <none>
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

__int64 __fastcall GreSelectVisRgnShared(__int64 a1, HRGN a2, int a3)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rcx
  _QWORD *v10; // rax
  __int128 v11; // kr00_16
  __int64 result; // rax
  struct Gre::Base::SESSION_GLOBALS *v13; // r15
  __m128i *v14; // r14
  _ERESOURCE *v15; // r12
  DC *v16; // rcx
  unsigned int v17; // ebx
  struct _ENTRY *v18; // rax
  __int64 v19; // rcx
  unsigned int *v20; // r13
  __int64 v21; // rcx
  unsigned int *v22; // rbx
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // rcx
  __int64 v26; // rbx
  __int64 SessionState; // rax
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rcx
  DC *v31; // rsi
  __m128i *v32; // r13
  __int64 v33; // rbx
  _QWORD *v34; // rax
  __int64 v35; // rax
  unsigned int ***v36; // rcx
  unsigned int **v37; // rax
  __int64 v38; // rcx
  int *v39; // r10
  int *v40; // r11
  int *v41; // rax
  int v42; // eax
  int v43; // edx
  int v44; // r8d
  int v45; // r9d
  bool v46; // zf
  __int64 v47; // rax
  __int64 v48; // r8
  DC *v49; // rsi
  DC *v50; // rcx
  struct _ENTRY *v51; // rax
  DC *v52; // rbx
  __int64 v53; // rcx
  struct _GRETHREAD *v54; // rax
  __int64 v55; // rcx
  __int64 *v56; // rax
  __int64 v57; // rax
  __int128 v58; // kr10_16
  unsigned int v59; // ebx
  __int64 *v60; // rbx
  __int64 v61; // rbx
  bool v62; // cc
  int v63; // eax
  unsigned int v64; // eax
  DC *v65; // rbx
  int v66; // esi
  __int64 v67; // rax
  unsigned int sizeScan; // eax
  const struct REGION_CORE *v69; // rsi
  __int64 v70; // rbx
  __int8 *v71; // rdx
  __int8 *v72; // rcx
  HSURF v73; // rdx
  __m128i *v74; // [rsp+30h] [rbp-D0h] BYREF
  int v75; // [rsp+38h] [rbp-C8h]
  struct _RECTL v76; // [rsp+40h] [rbp-C0h]
  unsigned int *v77; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int **v78; // [rsp+58h] [rbp-A8h]
  unsigned int **v79; // [rsp+60h] [rbp-A0h]
  __int64 (__fastcall *v80)(); // [rsp+68h] [rbp-98h]
  int *v81; // [rsp+70h] [rbp-90h]
  DC *v82; // [rsp+80h] [rbp-80h] BYREF
  int v83; // [rsp+88h] [rbp-78h]
  struct Gre::Base::SESSION_GLOBALS *v84; // [rsp+90h] [rbp-70h]
  __int64 v85; // [rsp+98h] [rbp-68h]
  __int128 v86; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v87; // [rsp+B0h] [rbp-50h]
  int v88; // [rsp+C0h] [rbp-40h]
  __m128i *v89; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v90; // [rsp+D0h] [rbp-30h] BYREF
  __int64 *v91; // [rsp+D8h] [rbp-28h]
  int v92; // [rsp+F8h] [rbp-8h]
  struct _RECTL v93; // [rsp+100h] [rbp+0h] BYREF

  v88 = a3;
  v4 = a1;
  v84 = *(struct Gre::Base::SESSION_GLOBALS **)(W32GetSessionState(a1) + 88);
  v85 = 0LL;
  v82 = 0LL;
  v83 = 0;
  v86 = 0LL;
  v87 = 0LL;
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v84, v5);
  if ( !CurrentThreadWin32Thread || (v7 = *CurrentThreadWin32Thread) == 0 )
  {
    *(_QWORD *)&v87 = &v82;
    *((_QWORD *)&v87 + 1) = UnexpectedThreadTerminationHandler<DCOBJA>::OnUnexpectedThreadTerminationStatic;
    goto LABEL_115;
  }
  *(_QWORD *)&v87 = &v82;
  *((_QWORD *)&v87 + 1) = UnexpectedThreadTerminationHandler<DCOBJA>::OnUnexpectedThreadTerminationStatic;
  v8 = v7 + 8;
  if ( !v8 )
  {
LABEL_115:
    *((_QWORD *)&v86 + 1) = &v86;
    *(_QWORD *)&v86 = &v86;
    goto LABEL_7;
  }
  v9 = *(_QWORD *)(v8 + 88);
  v10 = (_QWORD *)(v8 + 88);
  if ( *(_QWORD **)(v9 + 8) != v10 )
  {
    goto LABEL_5;
  }
  *(_QWORD *)&v86 = v9;
  *((_QWORD *)&v86 + 1) = v10;
  *(_QWORD *)(v9 + 8) = &v86;
  *v10 = &v86;
LABEL_7:
  v82 = (DC *)HmgShareLock((__int64)v84, v4, 1, 1);
  if ( !v82 )
  {
    v11 = v86;
    if ( *(__int128 **)(v86 + 8) == &v86 && **((__int128 ***)&v86 + 1) == &v86 )
    {
      **((_QWORD **)&v86 + 1) = v86;
      *(_QWORD *)(v11 + 8) = *((_QWORD *)&v11 + 1);
      return 0LL;
    }
LABEL_5:
    __fastfail(3u);
  }
  v13 = v84;
  v14 = 0LL;
  v15 = (_ERESOURCE *)(*(_QWORD *)v84 + 1248LL);
  GreAcquireSemaphoreInternal(v15);
  GrepAcquireLockValidate<11>();
  v16 = v82;
  v17 = 1;
  v75 = 1;
  *((_DWORD *)v82 + 9) |= 0x10u;
  v18 = DC::PentryFromPobj(v16, v13);
  *((_BYTE *)v18 + 15) |= 4u;
  if ( !a2 )
  {
    DC::vReleaseVis(v82, v13);
    DC::bSetDefaultRegion(v82);
    goto LABEL_54;
  }
  PsGetCurrentProcessId();
  v20 = *(unsigned int **)(W32GetSessionState(v19) + 88);
  *(_QWORD *)&v93.left = *(_QWORD *)v20 + 1512LL;
  GreAcquireSemaphoreCommon<20,void (*)(HSEMAPHORE__ *)>(v21, *(_ERESOURCE **)&v93.left);
  HANDLELOCK::HANDLELOCK((__int64 *)&v77, v20, (unsigned int)a2, 1);
  if ( (_DWORD)v78 )
  {
    v22 = v77;
    if ( *((_BYTE *)v77 + 14) == 4
      && *((_WORD *)v77 + 6) == WORD1(a2)
      && ((v74 = (__m128i *)(*(__int64 (__fastcall **)(unsigned int *, _QWORD))(*(_QWORD *)v79[1] + 96LL))(v79[1], *v77),
           GreGetCurrentThread(),
           !v74->m128i_i16[6])
       || (struct _KTHREAD *)v74[1].m128i_i64[0] == KeGetCurrentThread()) )
    {
      v59 = v22[2] & 0xFFFFFFFE;
      if ( v59 && (unsigned int)HmgIncProcessHandleCount(0LL) )
      {
        HmgDecProcessHandleCount(v20, v59);
        HANDLELOCK::Pid((HANDLELOCK *)&v77, 0);
        v74->m128i_i16[7] &= ~0x10u;
      }
    }
    else
    {
      BYTE5(v78) = 1;
    }
    HANDLELOCK::vUnlock((HANDLELOCK *)&v77);
  }
  HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v77);
  SEMOBJ<20>::vUnlock((_ERESOURCE **)&v93, v23, v24);
  RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)&v89, a2, 0, 0);
  if ( !v89 )
  {
    goto LABEL_62;
  }
  v26 = *(_QWORD *)v82;
  SessionState = W32GetSessionState(v25);
  v28 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)(SessionState + 88) + 8LL) + 16LL))(
          *(_QWORD *)(*(_QWORD *)(SessionState + 88) + 8LL),
          (unsigned __int16)v26 | ((unsigned int)v26 >> 8) & 0xFF0000);
  if ( v28 )
  {
    if ( *(_BYTE *)(v28 + 14) == 1 )
    {
      v29 = *(unsigned __int8 *)(v28 + 13);
      v30 = *(unsigned __int8 *)(v28 + 12);
      LOWORD(v29) = v30 | ((_WORD)v29 << 8);
      if ( (_WORD)v29 == WORD1(v26) && (*(_DWORD *)(v28 + 8) & 0xFFFFFFFE) == 0x80000012 )
      {
        goto LABEL_40;
      }
    }
  }
  v31 = v82;
  v32 = v89;
  if ( (*((_DWORD *)v82 + 9) & 0x100000) == 0 )
  {
    goto LABEL_40;
  }
  v33 = *((_QWORD *)v82 + 6);
  if ( !v33 || !v89 )
  {
    goto LABEL_40;
  }
  v77 = 0LL;
  v78 = 0LL;
  v34 = (_QWORD *)PsGetCurrentThreadWin32Thread(v30, v29);
  if ( !v34 || !*v34 )
  {
    v79 = &v77;
    v80 = UnexpectedThreadTerminationHandler<COLORSPACEREF>::OnUnexpectedThreadTerminationStatic;
    goto LABEL_126;
  }
  v35 = *v34 + 8LL;
  v79 = &v77;
  v80 = UnexpectedThreadTerminationHandler<COLORSPACEREF>::OnUnexpectedThreadTerminationStatic;
  if ( !v35 )
  {
LABEL_126:
    v78 = &v77;
    v77 = (unsigned int *)&v77;
    goto LABEL_30;
  }
  v36 = *(unsigned int ****)(v35 + 88);
  v37 = (unsigned int **)(v35 + 88);
  if ( v36[1] != v37 )
  {
    goto LABEL_5;
  }
  v77 = (unsigned int *)v36;
  v78 = v37;
  v36[1] = &v77;
  *v37 = (unsigned int *)&v77;
LABEL_30:
  v38 = 0LL;
  v46 = (*((_DWORD *)v31 + 9) & 0x40000) == 0;
  v39 = 0LL;
  v81 = 0LL;
  if ( v46 )
  {
    v40 = (int *)*((_QWORD *)v31 + 62);
    v41 = 0LL;
  }
  else
  {
    v73 = (HSURF)*((_QWORD *)v31 + 268);
    if ( v73 )
    {
      SURFREF::vLock((SURFREF *)&v77, v73);
      v39 = v81;
      v40 = v81;
      v41 = v81;
    }
    else
    {
      v40 = *(int **)(v33 + 2544);
      v41 = 0LL;
    }
  }
  if ( !v40 )
  {
    v46 = v41 == 0LL;
    goto LABEL_37;
  }
  if ( (*(_DWORD *)(v33 + 40) & 0x20000) != 0 && v40[28] < 0
    || (v42 = *((_DWORD *)v31 + 9),
        v43 = v32[3].m128i_i32[1],
        v44 = v32[3].m128i_i32[2],
        v45 = v32[3].m128i_i32[3],
        v38 = v32[4].m128i_u32[0],
        *(_QWORD *)&v76.left = __PAIR64__(v44, v43),
        *(_QWORD *)&v76.right = __PAIR64__(v38, v45),
        (v42 & 0x1000) != 0)
    && (v42 & 0x4000) == 0
    || v44 == (_DWORD)v38
    || v43 == v45
    || v43 == 0x7FFFFFFF && (_DWORD)v38 == 0x80000000 && v44 == 0x7FFFFFFF && v45 == (_DWORD)v38 )
  {
LABEL_36:
    v46 = v39 == 0LL;
LABEL_37:
    if ( !v46 )
    {
      v47 = W32GetSessionState(v38);
      HmgDecrementShareReferenceCount(*(_QWORD *)(v47 + 88), v81);
    }
    PopThreadGuardedObject(&v77);
    goto LABEL_40;
  }
  v60 = (__int64 *)(v40 + 167);
  if ( (v40[29] & 0x800) == 0 )
  {
    v60 = (__int64 *)(v40 + 14);
  }
  v61 = *v60;
  v62 = v43 <= v45;
  if ( v43 < v45 )
  {
    if ( v44 < (int)v38 && v43 >= 0 && (int)v61 >= v45 && v44 >= 0 && SHIDWORD(v61) >= (int)v38 )
    {
      goto LABEL_36;
    }
    v62 = v43 <= v45;
  }
  if ( !v62 )
  {
    v63 = v43;
    v43 = v45;
    v76.left = v45;
    v45 = v63;
    v76.right = v63;
  }
  if ( v44 > (int)v38 )
  {
    v64 = v44;
    v76.top = v38;
    v44 = v38;
    v76.bottom = v64;
    v38 = v64;
  }
  if ( v43 < 0 )
  {
    v43 = 0;
    v76.left = 0;
  }
  if ( v44 < 0 )
  {
    v44 = 0;
    v76.top = 0;
  }
  if ( (int)v61 < v45 )
  {
    v45 = v61;
    v76.right = v61;
  }
  if ( SHIDWORD(v61) < (int)v38 )
  {
    v38 = HIDWORD(v61);
    v76.bottom = HIDWORD(v61);
  }
  if ( v45 < v43 )
  {
    v76.left = v45;
  }
  else if ( (int)v38 < v44 )
  {
    v76.top = v38;
  }
  v93 = v76;
  if ( v39 )
  {
    v67 = W32GetSessionState(v38);
    HmgDecrementShareReferenceCount(*(_QWORD *)(v67 + 88), v81);
  }
  PopThreadGuardedObject(&v77);
  RGNOBJ::vSet((RGNOBJ *)&v89, &v93);
LABEL_40:
  if ( v88 != 1 )
  {
    if ( v88 != 2 )
    {
      if ( v88 != 4 )
      {
        goto LABEL_43;
      }
      v65 = v82;
      GreInnermostPushLock::AcquireLockExclusive((PULONG_PTR)v82 + 139);
      v14 = (__m128i *)*((_QWORD *)v82 + 142);
      if ( v14 )
      {
        if ( v14 != *((__m128i **)v13 + 533) )
        {
          v74 = (__m128i *)*((_QWORD *)v82 + 142);
          RGNOBJAPI::bSwap(&v89, &v74);
          v14 = v74;
          v66 = 0;
          goto LABEL_103;
        }
      }
      else
      {
        v14 = (__m128i *)*((_QWORD *)v13 + 533);
      }
      v75 = 0;
      v66 = 1;
LABEL_103:
      GreInnermostPushLock::ReleaseLock((PULONG_PTR)v65 + 139);
      if ( !v66 )
      {
        goto LABEL_44;
      }
      goto LABEL_43;
    }
    sizeScan = REGION_CORE::get_sizeScan((REGION_CORE *)&v89[1].m128i_u64[1]);
    v74 = 0LL;
    RGNMEMOBJ::vInitialize((RGNMEMOBJ *)&v74, sizeScan);
    v14 = v74;
    if ( v74 )
    {
      if ( qword_1402ACAE8 )
      {
        v69 = (const struct REGION_CORE *)&v74[1].m128i_u64[1];
        v70 = *qword_1402ACAE8;
        v71 = &v89[1].m128i_i8[8];
        if ( !v89 )
        {
          v71 = 0LL;
        }
        (*(void (__fastcall **)(const struct REGION_CORE *, __int8 *))(v70 + 48))(v69, v71);
        RgnCaptureLiveMemoryDumpOnZeroSizedScan((unsigned int (__fastcall **)(const struct REGION_CORE *))v70, v69);
      }
      else
      {
        v74 = (__m128i *)((char *)v74 + 24);
        v72 = &v89[1].m128i_i8[8];
        if ( !v89 )
        {
          v72 = 0LL;
        }
        *(_QWORD *)&v93.left = v72;
        RGNCOREOBJ::vCopy((const struct REGION_CORE **)&v74, (REGION_CORE **)&v93);
      }
      goto LABEL_43;
    }
LABEL_62:
    v14 = (__m128i *)*((_QWORD *)v13 + 533);
    goto LABEL_43;
  }
  v14 = v89;
  if ( (unsigned int)RGNOBJAPI::bDeleteHandle((RGNOBJAPI *)&v89) )
  {
    v89 = 0LL;
LABEL_43:
    v49 = v82;
    v50 = v82;
    *((_DWORD *)v82 + 9) |= 0x10u;
    v51 = DC::PentryFromPobj(v50, v13);
    *((_BYTE *)v51 + 15) |= 4u;
    GreInnermostPushLock::AcquireLockExclusive((PULONG_PTR)v49 + 139);
    *(_QWORD *)&v93.left = *((_QWORD *)v49 + 142);
    RGNOBJ::vDeleteRGNOBJ((RGNOBJ *)&v93);
    *((_QWORD *)v49 + 142) = *((_QWORD *)v13 + 533);
    GreInnermostPushLock::ReleaseLock((PULONG_PTR)v49 + 139);
LABEL_44:
    v52 = v82;
    GreInnermostPushLock::AcquireLockExclusive((PULONG_PTR)v82 + 139);
    *((_QWORD *)v82 + 142) = v14;
    v14[4].m128i_i32[2] = _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(W32GetSessionState(v53) + 88)
                                                                          + 4248LL));
    v54 = GreGetCurrentThreadCrossSessionCheck();
    if ( v54 )
    {
      *(_QWORD *)v54 &= ~0x4000000000uLL;
    }
    GrePushLock::ReleaseLock((PULONG_PTR)v52 + 139);
    v17 = v75;
    goto LABEL_47;
  }
  v17 = 0;
LABEL_47:
  if ( !v92 )
  {
    RGNOBJ::UpdateUserRgn((RGNOBJ *)&v89);
  }
  if ( v89 )
  {
    _InterlockedDecrement16(&v89->m128i_i16[6]);
  }
  v55 = v90;
  v56 = v91;
  if ( *(__int64 **)(v90 + 8) != &v90 || (__int64 *)*v91 != &v90 )
  {
    goto LABEL_5;
  }
  *v91 = v90;
  *(_QWORD *)(v55 + 8) = v56;
LABEL_54:
  if ( v15 )
  {
    if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
    {
      McTemplateK0pz_EtwWriteTransfer(v55, &LockRelease, v48, v15, L"VisRgnPublish");
    }
    GrepReleaseLockValidate<11>();
    GreReleaseSemaphoreSharedInternal(v15);
  }
  if ( v82 )
  {
    v57 = W32GetSessionState(v55);
    HmgDecrementShareReferenceCount(*(_QWORD *)(v57 + 88), (int *)v82);
    v82 = 0LL;
  }
  v58 = v86;
  if ( *(__int128 **)(v86 + 8) != &v86 || **((__int128 ***)&v86 + 1) != &v86 )
  {
    goto LABEL_5;
  }
  **((_QWORD **)&v86 + 1) = v86;
  result = v17;
  *(_QWORD *)(v58 + 8) = *((_QWORD *)&v58 + 1);
  return result;
}
