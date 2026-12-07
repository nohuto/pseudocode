/*
 * XREFs of ?ResetOrg@@YAXPEAUHRGN__@@PEAUtagDCE@@H@Z
 * Callers:
 *     _GetDCEx
 *     UserSetDCVisRgn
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
 *     ?SetMonitorRegion@@YAXPEAUtagMONITOR@@PEAUHRGN__@@1@Z
 *     ?UpdateUserRgn@RGNOBJ@@QEAAXXZ
 *     ?vDeleteRGNOBJ@RGNOBJ@@QEAAXXZ
 *     ?vLock@SURFREF@@QEAAXPEAUHSURF__@@@Z
 *     ?vReleaseVis@DC@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?vSet@RGNOBJ@@QEAAXQEBU_RECTL@@@Z
 *     ?vUnlock@?$SEMOBJ@$0BE@@@QEAAXXZ
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EngSetLastError
 *     HmgDecProcessHandleCount
 *     HmgDecrementShareReferenceCount
 *     HmgIncProcessHandleCount
 *     McTemplateK0pz_EtwWriteTransfer
 *     PopThreadGuardedObject
 */

void __fastcall ResetOrg(HRGN a1, struct tagDCE *a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 v6; // rcx
  __m128i v7; // xmm6
  LONG right; // r12d
  LONG bottom; // esi
  __int64 v10; // rcx
  int (*v11)(void); // rax
  __int64 v12; // rdi
  __int64 (__fastcall *v13)(__int64); // rax
  __int64 v14; // rdi
  int (*v15)(void); // rax
  __int64 (__fastcall *v16)(__int64); // rax
  __int64 v17; // rax
  int v18; // r15d
  int v19; // edi
  __int64 v20; // rax
  int v21; // eax
  int v22; // r15d
  int v23; // edi
  int v24; // r12d
  volatile signed __int16 *v25; // rcx
  _QWORD **v26; // rax
  __int64 v27; // rax
  _QWORD **v28; // rax
  __int64 v29; // rdi
  __int64 v30; // rdx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rcx
  _QWORD *v35; // rax
  int *v36; // rax
  int *v37; // rdx
  __int64 v38; // rcx
  int *v39; // rax
  __int64 v40; // rcx
  __int64 SessionState; // rax
  __int128 v42; // kr00_16
  __int64 v43; // rdi
  struct Gre::Base::SESSION_GLOBALS *v44; // rcx
  __int64 v45; // rdx
  __int64 *v46; // rax
  __int64 v47; // rax
  __int64 v48; // rax
  __int64 v49; // rcx
  _QWORD *v50; // rax
  struct Gre::Base::SESSION_GLOBALS *v51; // r12
  _ERESOURCE *v52; // rsi
  DC *v53; // rcx
  struct _ENTRY *v54; // rax
  __int64 v55; // rcx
  unsigned int *v56; // rdi
  __int64 v57; // rcx
  __int64 v58; // rbx
  __int64 v59; // rdx
  __int64 v60; // r8
  __int64 v61; // rcx
  __int64 v62; // rbx
  __int64 v63; // rax
  __int64 v64; // rax
  __int64 v65; // rdx
  __int64 v66; // rcx
  DC *v67; // rdi
  _DWORD *v68; // r14
  __int64 v69; // rbx
  _QWORD *v70; // rax
  __int64 v71; // rax
  unsigned __int64 v72; // rcx
  __int64 v73; // rcx
  __int64 *v74; // rax
  int *v75; // r10
  int *v76; // r11
  int *v77; // rax
  int v78; // eax
  int v79; // edx
  int v80; // r8d
  int v81; // r9d
  bool v82; // zf
  __int64 v83; // rax
  __int64 v84; // r14
  __int64 v85; // r8
  DC *v86; // rdi
  DC *v87; // rcx
  struct _ENTRY *v88; // rax
  DC *v89; // rbx
  __int64 v90; // rcx
  struct _GRETHREAD *v91; // rax
  __int64 v92; // rcx
  __int64 *v93; // rax
  __int64 v94; // rax
  __int128 v95; // kr10_16
  __int64 v96; // r14
  unsigned int v97; // ebx
  __int64 v98; // rcx
  __int64 v99; // rax
  __int64 v100; // rax
  __int64 v101; // r9
  __int64 v102; // r8
  __int64 v103; // rbx
  __int64 v104; // r10
  unsigned int (__fastcall **v105)(const struct REGION_CORE *); // rdi
  const struct REGION_CORE *v106; // rsi
  int v107; // ebx
  _DWORD *v108; // rcx
  __int64 *v109; // rbx
  __int64 v110; // rbx
  bool v111; // cc
  __int64 v112; // rax
  __int64 v113; // rax
  __int64 v114; // rax
  LONG top; // r9d
  LONG v116; // r8d
  LONG v117; // edx
  HSURF v118; // rdx
  int v119; // r10d
  int v120; // r8d
  int v121; // r9d
  int v122; // edx
  int v123; // r9d
  unsigned int *i; // rax
  __int64 v125; // rdx
  unsigned int *v126; // r8
  __int64 v127; // r8
  __int64 v128; // r9
  __int64 v129; // rdx
  __m128i v130; // [rsp+30h] [rbp-D0h]
  __m128i v131; // [rsp+30h] [rbp-D0h]
  struct _RECTL v132; // [rsp+30h] [rbp-D0h]
  unsigned __int64 v134; // [rsp+40h] [rbp-C0h] BYREF
  LONG left; // [rsp+48h] [rbp-B8h]
  _ERESOURCE *v136; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v137; // [rsp+58h] [rbp-A8h] BYREF
  __int64 *v138; // [rsp+60h] [rbp-A0h]
  __int64 *v139; // [rsp+68h] [rbp-98h]
  __int64 (__fastcall *v140)(); // [rsp+70h] [rbp-90h]
  int *v141; // [rsp+78h] [rbp-88h]
  DC *v142; // [rsp+80h] [rbp-80h] BYREF
  int v143; // [rsp+88h] [rbp-78h]
  struct Gre::Base::SESSION_GLOBALS *v144; // [rsp+90h] [rbp-70h]
  __int64 v145; // [rsp+98h] [rbp-68h]
  __int128 v146; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v147; // [rsp+B0h] [rbp-50h]
  int *v148; // [rsp+C0h] [rbp-40h] BYREF
  int v149; // [rsp+C8h] [rbp-38h]
  __int64 v150; // [rsp+D0h] [rbp-30h]
  __int64 v151; // [rsp+D8h] [rbp-28h]
  __int128 v152; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v153; // [rsp+F0h] [rbp-10h]
  _DWORD *v154; // [rsp+100h] [rbp+0h] BYREF
  __int64 v155; // [rsp+108h] [rbp+8h] BYREF
  _QWORD **v156; // [rsp+110h] [rbp+10h]
  int v157; // [rsp+130h] [rbp+30h]
  __int64 v158; // [rsp+138h] [rbp+38h] BYREF
  __int64 v159; // [rsp+140h] [rbp+40h] BYREF
  __int64 *v160; // [rsp+148h] [rbp+48h]
  int v161; // [rsp+168h] [rbp+68h]
  __int64 v162; // [rsp+170h] [rbp+70h] BYREF
  __int64 v163; // [rsp+178h] [rbp+78h] BYREF
  _QWORD **v164; // [rsp+180h] [rbp+80h]
  int v165; // [rsp+1A0h] [rbp+A0h]
  struct _RECTL v166; // [rsp+1B0h] [rbp+B0h] BYREF
  __int64 v167; // [rsp+1C0h] [rbp+C0h]

  v3 = *((_QWORD *)a2 + 10);
  LODWORD(v136) = a3;
  v130.m128i_i64[0] = 0LL;
  v6 = *(_QWORD *)(v3 + 40);
  if ( (*(_WORD *)(v6 + 42) & 0x2FFF) == 0x29D )
  {
    v98 = *(_QWORD *)(W32GetUserSessionState(v6, a2, a3) + 58104);
    v99 = *(_QWORD *)(*(_QWORD *)v98 + 24LL);
    right = *(_QWORD *)(*(_QWORD *)v98 + 32LL) - v99;
    bottom = HIDWORD(*(_QWORD *)(*(_QWORD *)v98 + 32LL)) - HIDWORD(v99);
    v130.m128i_i64[1] = __PAIR64__(bottom, right);
    v7 = v130;
  }
  else
  {
    if ( (*((_DWORD *)a2 + 12) & 1) != 0 )
    {
      v7 = *(__m128i *)(v6 + 88);
      right = *(_DWORD *)(v6 + 96);
    }
    else
    {
      v7 = *(__m128i *)(v6 + 104);
      right = *(_DWORD *)(v6 + 112);
    }
    bottom = _mm_cvtsi128_si32(_mm_srli_si128(v7, 12));
    v130.m128i_i64[0] = v7.m128i_i64[0];
  }
  v10 = *((_QWORD *)a2 + 9);
  if ( !v10 || (*((_DWORD *)a2 + 12) & 0x4000) != 0 )
  {
    left = _mm_cvtsi128_si32(v7);
    LODWORD(v134) = _mm_cvtsi128_si32(_mm_srli_si128(v7, 4));
  }
  else
  {
    v166 = *(struct _RECTL *)(*(_QWORD *)(v10 + 40) + 28LL);
    right -= v166.left;
    left = v130.m128i_i32[0] - v166.left;
    v130.m128i_i32[0] -= v166.left;
    bottom -= v166.top;
    v130.m128i_i64[1] = __PAIR64__(bottom, right);
    LODWORD(v134) = v130.m128i_i32[1] - v166.top;
    v130.m128i_i32[1] -= v166.top;
    if ( a1 )
    {
      SetMonitorRegion((struct tagMONITOR *)v10, a1, a1);
    }
    v7 = v130;
  }
  if ( (*((_DWORD *)a2 + 12) & 0x4000000) != 0 )
  {
    goto LABEL_30;
  }
  v10 = *(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48);
  v11 = *(int (**)(void))(v10 + 2176);
  if ( !v11 || v11() < 0 )
  {
    goto LABEL_40;
  }
  v12 = *((_QWORD *)a2 + 10);
  v13 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 2184LL);
  v14 = v13 ? v13(v12) : 0LL;
  if ( !v14 )
  {
    goto LABEL_40;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(v14 + 40) + 24LL) & 0x20000000) == 0
    || (v10 = *(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48), (v15 = *(int (**)(void))(v10 + 2192)) == 0LL)
    || v15() < 0
    || (v10 = *(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48),
        (v16 = *(__int64 (__fastcall **)(__int64))(v10 + 2200)) == 0LL)
    || !v16(v14) )
  {
LABEL_30:
    if ( a1 )
    {
      RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)&v162, a1, 0, 0);
      v27 = v162;
      if ( v162 )
      {
        v166 = 0LL;
        RGNOBJ::vSet((RGNOBJ *)&v162, &v166);
        v27 = v162;
      }
      if ( !v165 )
      {
        RGNOBJ::UpdateUserRgn((RGNOBJ *)&v162);
        v27 = v162;
      }
      if ( v27 )
      {
        _InterlockedDecrement16((volatile signed __int16 *)(v27 + 12));
      }
      v10 = v163;
      v28 = v164;
      if ( *(__int64 **)(v163 + 8) != &v163 || *v164 != &v163 )
      {
LABEL_45:
        __fastfail(3u);
      }
      *v164 = (_QWORD *)v163;
      *(_QWORD *)(v10 + 8) = v28;
    }
LABEL_40:
    v24 = v134;
    goto LABEL_41;
  }
  v17 = *(_QWORD *)(v14 + 40);
  v18 = *(_DWORD *)(v17 + 88);
  v19 = *(_DWORD *)(v17 + 92);
  v20 = *((_QWORD *)a2 + 9);
  if ( !v20 || *((int *)a2 + 12) >= 0 )
  {
    goto LABEL_19;
  }
  v114 = *(_QWORD *)(v20 + 40);
  right += v18;
  bottom += v19;
  top = v19 + v134;
  left += v18;
  v116 = left;
  v166 = *(struct _RECTL *)(v114 + 28);
  if ( left <= v166.left )
  {
    left = v166.left;
    v116 = v166.left;
  }
  v10 = *(_QWORD *)&v166.right;
  v117 = right;
  if ( right >= v166.right )
  {
    right = v166.right;
    v117 = v166.right;
  }
  if ( v116 >= v117 )
  {
    goto LABEL_177;
  }
  if ( top <= v166.top )
  {
    top = v166.top;
  }
  v10 = HIDWORD(*(_QWORD *)&v166.right);
  LODWORD(v134) = top;
  if ( bottom >= v166.bottom )
  {
    bottom = v166.bottom;
  }
  if ( top >= bottom )
  {
LABEL_177:
    bottom = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 12));
    LODWORD(v134) = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 4));
    right = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 8));
    v21 = _mm_cvtsi128_si32((__m128i)0LL);
  }
  else
  {
LABEL_19:
    v21 = left;
  }
  v22 = -v18;
  v23 = -v19;
  v131.m128i_i32[2] = v22 + right;
  v24 = v23 + v134;
  left = v22 + v21;
  v131.m128i_i32[0] = v22 + v21;
  v131.m128i_i32[3] = v23 + bottom;
  v131.m128i_i32[1] = v23 + v134;
  if ( !a1 )
  {
    goto LABEL_29;
  }
  RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)&v154, a1, 0, 0);
  v25 = (volatile signed __int16 *)v154;
  v134 = 0LL;
  if ( v154 )
  {
    v134 = __PAIR64__(v23, v22);
    if ( qword_1402ACAE8 )
    {
      v105 = (unsigned int (__fastcall **)(const struct REGION_CORE *))*qword_1402ACAE8;
      v106 = (const struct REGION_CORE *)(v154 + 6);
      v107 = (*(__int64 (__fastcall **)(_DWORD *, unsigned __int64 *))(*qword_1402ACAE8 + 96LL))(v154 + 6, &v134);
      RgnCaptureLiveMemoryDumpOnZeroSizedScan(v105, v106);
      if ( v107 && qword_1402ACAE8 )
      {
        v108 = v154 + 6;
        if ( !v154 )
        {
          v108 = 0LL;
        }
        (*(void (__fastcall **)(_DWORD *))(*qword_1402ACAE8 + 32LL))(v108);
        v25 = (volatile signed __int16 *)v154;
        goto LABEL_22;
      }
    }
    else
    {
      if ( v154[12] == 1 )
      {
        goto LABEL_22;
      }
      v100 = (int)v154[13];
      v101 = (int)v154[15];
      v102 = (int)v154[16];
      v103 = (int)v154[14];
      v166.left = v100;
      v166.bottom = v102;
      if ( (int)v100 >= (int)v101 || (int)v103 >= (int)v102 )
      {
        goto LABEL_22;
      }
      v104 = v22 + v100;
      if ( v104 >= (__int64)0xFFFFFFFF80000000uLL && v104 <= 0x7FFFFFFF )
      {
        v127 = v23 + v102;
        v166.left = v22 + v100;
        if ( v127 >= (__int64)0xFFFFFFFF80000000uLL && v127 <= 0x7FFFFFFF )
        {
          v128 = v22 + v101;
          v166.bottom = v127;
          if ( v128 >= (__int64)0xFFFFFFFF80000000uLL && v128 <= 0x7FFFFFFF )
          {
            v129 = v23 + v103;
            v166.right = v128;
            if ( v129 >= (__int64)0xFFFFFFFF80000000uLL && v129 <= 0x7FFFFFFF )
            {
              v166.top = v129;
              v119 = v104 & 0xF8000000;
              if ( !v119 || v119 == -134217728 )
              {
                v120 = v127 & 0xF8000000;
                if ( !v120 || v120 == -134217728 )
                {
                  v121 = v128 & 0xF8000000;
                  if ( !v121 || v121 == -134217728 )
                  {
                    v122 = v129 & 0xF8000000;
                    if ( !v122 || v122 == -134217728 )
                    {
                      *(struct _RECTL *)(v154 + 13) = v166;
                      v123 = v154[12];
                      for ( i = (unsigned int *)*((_QWORD *)v154 + 3); v123; i += *i + 4 )
                      {
                        i[1] += v23;
                        --v123;
                        i[2] += v23;
                        v125 = *i;
                        if ( (_DWORD)v125 )
                        {
                          v126 = &i[v125 + 3];
                          do
                          {
                            *--v126 += v22;
                            LODWORD(v125) = v125 - 1;
                          }
                          while ( (_DWORD)v125 );
                        }
                      }
                      i[-*(i - 1) - 2] = 0x7FFFFFFF;
                      *(_DWORD *)(*((_QWORD *)v154 + 3) + 4LL) = 0x80000000;
                      v25 = (volatile signed __int16 *)v154;
                      goto LABEL_22;
                    }
                  }
                }
              }
            }
          }
        }
      }
      EngSetLastError(0x216u);
    }
    v25 = (volatile signed __int16 *)v154;
  }
LABEL_22:
  if ( !v157 )
  {
    RGNOBJ::UpdateUserRgn((RGNOBJ *)&v154);
    v25 = (volatile signed __int16 *)v154;
  }
  if ( v25 )
  {
    _InterlockedDecrement16(v25 + 6);
  }
  v10 = v155;
  v26 = v156;
  if ( *(__int64 **)(v155 + 8) != &v155 || *v156 != &v155 )
  {
    goto LABEL_45;
  }
  *v156 = (_QWORD *)v155;
  *(_QWORD *)(v10 + 8) = v26;
LABEL_29:
  v7 = v131;
LABEL_41:
  v29 = *((_QWORD *)a2 + 2);
  v150 = *(_QWORD *)(W32GetSessionState(v10) + 88);
  v151 = 0LL;
  v148 = 0LL;
  v149 = 0;
  v152 = 0LL;
  v153 = 0LL;
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v150, v30);
  if ( !CurrentThreadWin32Thread || (v32 = *CurrentThreadWin32Thread) == 0 )
  {
    *(_QWORD *)&v153 = &v148;
    *((_QWORD *)&v153 + 1) = UnexpectedThreadTerminationHandler<DCOBJA>::OnUnexpectedThreadTerminationStatic;
    goto LABEL_189;
  }
  *(_QWORD *)&v153 = &v148;
  *((_QWORD *)&v153 + 1) = UnexpectedThreadTerminationHandler<DCOBJA>::OnUnexpectedThreadTerminationStatic;
  v33 = v32 + 8;
  if ( !v33 )
  {
LABEL_189:
    *((_QWORD *)&v152 + 1) = &v152;
    *(_QWORD *)&v152 = &v152;
    goto LABEL_47;
  }
  v34 = *(_QWORD *)(v33 + 88);
  v35 = (_QWORD *)(v33 + 88);
  if ( *(_QWORD **)(v34 + 8) != v35 )
  {
    goto LABEL_45;
  }
  *(_QWORD *)&v152 = v34;
  *((_QWORD *)&v152 + 1) = v35;
  *(_QWORD *)(v34 + 8) = &v152;
  *v35 = &v152;
LABEL_47:
  v36 = (int *)HmgShareLock(v150, v29, 1, 1);
  v148 = v36;
  if ( v36 )
  {
    v36[2 * (v36[10] & 1) + 254] = left;
    v148[2 * (v148[10] & 1) + 255] = v24;
    v37 = v148;
    v38 = v148[10] & 1;
    v148[298] = v148[31] + v148[2 * v38 + 254];
    v37[299] = v37[32] + v37[2 * v38 + 255];
    *(__m128i *)(v148 + 258) = v7;
    v39 = v148;
    v40 = (unsigned int)v148[130];
    if ( (v40 & 1) != 0 && (v40 & 2) == 0 )
    {
      v40 = (unsigned int)v40 | 4;
      v148[9] |= 0x10u;
      v39[130] = v40;
      v39 = v148;
    }
    if ( v39 )
    {
      SessionState = W32GetSessionState(v40);
      HmgDecrementShareReferenceCount(*(_QWORD *)(SessionState + 88), v148);
      v148 = 0LL;
    }
  }
  v42 = v152;
  if ( *(__int128 **)(v152 + 8) != &v152 || **((__int128 ***)&v152 + 1) != &v152 )
  {
    goto LABEL_45;
  }
  **((_QWORD **)&v152 + 1) = v152;
  *(_QWORD *)(v42 + 8) = *((_QWORD *)&v42 + 1);
  if ( !(_DWORD)v136 )
  {
    return;
  }
  v43 = *((_QWORD *)a2 + 2);
  v44 = *(struct Gre::Base::SESSION_GLOBALS **)(W32GetSessionState(v42) + 88);
  v145 = 0LL;
  v142 = 0LL;
  v143 = 0;
  v144 = v44;
  v146 = 0LL;
  v147 = 0LL;
  v46 = (__int64 *)PsGetCurrentThreadWin32Thread(v44, v45);
  if ( !v46 || (v47 = *v46) == 0 )
  {
    *(_QWORD *)&v147 = &v142;
    *((_QWORD *)&v147 + 1) = UnexpectedThreadTerminationHandler<DCOBJA>::OnUnexpectedThreadTerminationStatic;
    goto LABEL_191;
  }
  *((_QWORD *)&v147 + 1) = UnexpectedThreadTerminationHandler<DCOBJA>::OnUnexpectedThreadTerminationStatic;
  *(_QWORD *)&v147 = &v142;
  v48 = v47 + 8;
  if ( !v48 )
  {
LABEL_191:
    *((_QWORD *)&v146 + 1) = &v146;
    *(_QWORD *)&v146 = &v146;
    goto LABEL_59;
  }
  v49 = *(_QWORD *)(v48 + 88);
  v50 = (_QWORD *)(v48 + 88);
  if ( *(_QWORD **)(v49 + 8) != v50 )
  {
    goto LABEL_45;
  }
  *(_QWORD *)&v146 = v49;
  *((_QWORD *)&v146 + 1) = v50;
  *(_QWORD *)(v49 + 8) = &v146;
  *v50 = &v146;
LABEL_59:
  v142 = (DC *)HmgShareLock((__int64)v144, v43, 1, 1);
  if ( !v142 )
  {
    goto LABEL_107;
  }
  v51 = v144;
  v52 = (_ERESOURCE *)(*(_QWORD *)v144 + 1248LL);
  GreAcquireSemaphoreInternal(v52);
  GrepAcquireLockValidate<11>();
  v53 = v142;
  *((_DWORD *)v142 + 9) |= 0x10u;
  v54 = DC::PentryFromPobj(v53, v51);
  *((_BYTE *)v54 + 15) |= 4u;
  if ( !a1 )
  {
    DC::vReleaseVis(v142, v51);
    DC::bSetDefaultRegion(v142);
    goto LABEL_102;
  }
  PsGetCurrentProcessId();
  v56 = *(unsigned int **)(W32GetSessionState(v55) + 88);
  v136 = (_ERESOURCE *)(*(_QWORD *)v56 + 1512LL);
  GreAcquireSemaphoreCommon<20,void (*)(HSEMAPHORE__ *)>(v57, v136);
  HANDLELOCK::HANDLELOCK((__int64 *)&v166.left, v56, (unsigned int)a1, 1);
  if ( v166.right )
  {
    v58 = *(_QWORD *)&v166.left;
    if ( *(_BYTE *)(*(_QWORD *)&v166.left + 14LL) == 4
      && *(_WORD *)(*(_QWORD *)&v166.left + 12LL) == WORD1(a1)
      && ((v96 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v167 + 8) + 96LL))(
                   *(_QWORD *)(v167 + 8),
                   **(unsigned int **)&v166.left),
           GreGetCurrentThread(),
           !*(_WORD *)(v96 + 12))
       || *(struct _KTHREAD **)(v96 + 16) == KeGetCurrentThread()) )
    {
      v97 = *(_DWORD *)(v58 + 8) & 0xFFFFFFFE;
      if ( v97 && (unsigned int)HmgIncProcessHandleCount(0LL) )
      {
        HmgDecProcessHandleCount(v56, v97);
        HANDLELOCK::Pid((HANDLELOCK *)&v166, 0);
        *(_WORD *)(v96 + 14) &= ~0x10u;
      }
    }
    else
    {
      BYTE1(v166.bottom) = 1;
    }
    HANDLELOCK::vUnlock((HANDLELOCK *)&v166);
  }
  HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v166);
  SEMOBJ<20>::vUnlock(&v136, v59, v60);
  RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)&v158, a1, 0, 0);
  if ( !v158 )
  {
    v84 = *((_QWORD *)v51 + 533);
    goto LABEL_92;
  }
  v62 = *(_QWORD *)v142;
  v63 = W32GetSessionState(v61);
  v64 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)(v63 + 88) + 8LL) + 16LL))(
          *(_QWORD *)(*(_QWORD *)(v63 + 88) + 8LL),
          (unsigned __int16)v62 | ((unsigned int)v62 >> 8) & 0xFF0000);
  if ( !v64
    || *(_BYTE *)(v64 + 14) != 1
    || (v65 = *(unsigned __int8 *)(v64 + 13),
        v66 = *(unsigned __int8 *)(v64 + 12),
        LOWORD(v65) = v66 | ((_WORD)v65 << 8),
        (_WORD)v65 != WORD1(v62))
    || (*(_DWORD *)(v64 + 8) & 0xFFFFFFFE) != 0x80000012 )
  {
    v67 = v142;
    v68 = (_DWORD *)v158;
    if ( (*((_DWORD *)v142 + 9) & 0x100000) != 0 )
    {
      v69 = *((_QWORD *)v142 + 6);
      if ( v69 )
      {
        if ( v158 )
        {
          v137 = 0LL;
          v138 = 0LL;
          v70 = (_QWORD *)PsGetCurrentThreadWin32Thread(v66, v65);
          if ( v70 && *v70 )
          {
            v71 = *v70 + 8LL;
            v139 = &v137;
            v72 = (unsigned __int64)UnexpectedThreadTerminationHandler<COLORSPACEREF>::OnUnexpectedThreadTerminationStatic;
            v140 = UnexpectedThreadTerminationHandler<COLORSPACEREF>::OnUnexpectedThreadTerminationStatic;
            if ( v71 )
            {
              v73 = *(_QWORD *)(v71 + 88);
              v74 = (__int64 *)(v71 + 88);
              if ( *(__int64 **)(v73 + 8) != v74 )
              {
                goto LABEL_45;
              }
              v137 = v73;
              v138 = v74;
              *(_QWORD *)(v73 + 8) = &v137;
              v72 = (unsigned __int64)&v137;
              *v74 = (__int64)&v137;
LABEL_79:
              v82 = (*((_DWORD *)v67 + 9) & 0x40000) == 0;
              v75 = 0LL;
              v141 = 0LL;
              if ( v82 )
              {
                v76 = (int *)*((_QWORD *)v67 + 62);
                v77 = 0LL;
              }
              else
              {
                v118 = (HSURF)*((_QWORD *)v67 + 268);
                if ( v118 )
                {
                  SURFREF::vLock((SURFREF *)&v137, v118);
                  v75 = v141;
                  v76 = v141;
                  v77 = v141;
                }
                else
                {
                  v76 = *(int **)(v69 + 2544);
                  v77 = 0LL;
                }
              }
              if ( v76 )
              {
                if ( (*(_DWORD *)(v69 + 40) & 0x20000) == 0 || v76[28] >= 0 )
                {
                  v78 = *((_DWORD *)v67 + 9);
                  v79 = v68[13];
                  v80 = v68[14];
                  v81 = v68[15];
                  v72 = (unsigned int)v68[16];
                  v132.left = v79;
                  *(_QWORD *)&v132.top = __PAIR64__(v81, v80);
                  v132.bottom = v68[16];
                  if ( ((v78 & 0x1000) == 0 || (v78 & 0x4000) != 0)
                    && v80 != (_DWORD)v72
                    && v79 != v81
                    && (v79 != 0x7FFFFFFF || (_DWORD)v72 != 0x80000000 || v80 != 0x7FFFFFFF || v81 != (_DWORD)v72) )
                  {
                    v109 = (__int64 *)(v76 + 167);
                    if ( (v76[29] & 0x800) == 0 )
                    {
                      v109 = (__int64 *)(v76 + 14);
                    }
                    v110 = *v109;
                    v111 = v79 <= v81;
                    if ( v79 < v81 )
                    {
                      if ( v80 < (int)v72 && v79 >= 0 && (int)v110 >= v81 && v80 >= 0 && SHIDWORD(v110) >= (int)v72 )
                      {
                        if ( v75 )
                        {
                          v112 = W32GetSessionState(v72);
                          HmgDecrementShareReferenceCount(*(_QWORD *)(v112 + 88), v141);
                        }
                        goto LABEL_89;
                      }
                      v111 = v79 <= v81;
                    }
                    if ( !v111 )
                    {
                      v79 = v68[15];
                      v132.left = v79;
                      v81 = v68[13];
                      v132.right = v81;
                    }
                    if ( v80 > (int)v72 )
                    {
                      v132.top = v68[16];
                      v80 = v132.top;
                      v132.bottom = v68[14];
                      v72 = (unsigned int)v132.bottom;
                    }
                    if ( v79 < 0 )
                    {
                      v79 = 0;
                      v132.left = 0;
                    }
                    if ( v80 < 0 )
                    {
                      v80 = 0;
                      v132.top = 0;
                    }
                    if ( (int)v110 < v81 )
                    {
                      v81 = v110;
                      v132.right = v110;
                    }
                    if ( SHIDWORD(v110) < (int)v72 )
                    {
                      v72 = HIDWORD(v110);
                      v132.bottom = HIDWORD(v110);
                    }
                    if ( v81 < v79 )
                    {
                      v132.left = v81;
                    }
                    else if ( (int)v72 < v80 )
                    {
                      v132.top = v72;
                    }
                    v166 = v132;
                    if ( v75 )
                    {
                      v113 = W32GetSessionState(v72);
                      HmgDecrementShareReferenceCount(*(_QWORD *)(v113 + 88), v141);
                    }
                    PopThreadGuardedObject(&v137);
                    RGNOBJ::vSet((RGNOBJ *)&v158, &v166);
                    goto LABEL_90;
                  }
                }
                v82 = v75 == 0LL;
              }
              else
              {
                v82 = v77 == 0LL;
              }
              if ( !v82 )
              {
                v83 = W32GetSessionState(v72);
                HmgDecrementShareReferenceCount(*(_QWORD *)(v83 + 88), v141);
              }
LABEL_89:
              PopThreadGuardedObject(&v137);
              goto LABEL_90;
            }
          }
          else
          {
            v72 = (unsigned __int64)UnexpectedThreadTerminationHandler<COLORSPACEREF>::OnUnexpectedThreadTerminationStatic;
            v139 = &v137;
            v140 = UnexpectedThreadTerminationHandler<COLORSPACEREF>::OnUnexpectedThreadTerminationStatic;
          }
          v138 = &v137;
          v137 = (__int64)&v137;
          goto LABEL_79;
        }
      }
    }
  }
LABEL_90:
  v84 = v158;
  if ( !(unsigned int)RGNOBJAPI::bDeleteHandle((RGNOBJAPI *)&v158) )
  {
    goto LABEL_95;
  }
  v158 = 0LL;
LABEL_92:
  v86 = v142;
  v87 = v142;
  *((_DWORD *)v142 + 9) |= 0x10u;
  v88 = DC::PentryFromPobj(v87, v51);
  *((_BYTE *)v88 + 15) |= 4u;
  GreInnermostPushLock::AcquireLockExclusive((PULONG_PTR)v86 + 139);
  v136 = (_ERESOURCE *)*((_QWORD *)v86 + 142);
  RGNOBJ::vDeleteRGNOBJ((RGNOBJ *)&v136);
  *((_QWORD *)v86 + 142) = *((_QWORD *)v51 + 533);
  GreInnermostPushLock::ReleaseLock((PULONG_PTR)v86 + 139);
  v89 = v142;
  GreInnermostPushLock::AcquireLockExclusive((PULONG_PTR)v142 + 139);
  *((_QWORD *)v142 + 142) = v84;
  *(_DWORD *)(v84 + 72) = _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(W32GetSessionState(v90) + 88)
                                                                          + 4248LL));
  v91 = GreGetCurrentThreadCrossSessionCheck();
  if ( v91 )
  {
    *(_QWORD *)v91 &= ~0x4000000000uLL;
  }
  GrePushLock::ReleaseLock((PULONG_PTR)v89 + 139);
LABEL_95:
  if ( !v161 )
  {
    RGNOBJ::UpdateUserRgn((RGNOBJ *)&v158);
  }
  if ( v158 )
  {
    _InterlockedDecrement16((volatile signed __int16 *)(v158 + 12));
  }
  v92 = v159;
  v93 = v160;
  if ( *(__int64 **)(v159 + 8) != &v159 || (__int64 *)*v160 != &v159 )
  {
    goto LABEL_45;
  }
  *v160 = v159;
  *(_QWORD *)(v92 + 8) = v93;
LABEL_102:
  if ( v52 )
  {
    if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
    {
      McTemplateK0pz_EtwWriteTransfer(v92, &LockRelease, v85, v52, L"VisRgnPublish");
    }
    GrepReleaseLockValidate<11>();
    GreReleaseSemaphoreSharedInternal(v52);
  }
  if ( v142 )
  {
    v94 = W32GetSessionState(v92);
    HmgDecrementShareReferenceCount(*(_QWORD *)(v94 + 88), (int *)v142);
    v142 = 0LL;
  }
LABEL_107:
  v95 = v146;
  if ( *(__int128 **)(v146 + 8) != &v146 || **((__int128 ***)&v146 + 1) != &v146 )
  {
    goto LABEL_45;
  }
  **((_QWORD **)&v146 + 1) = v146;
  *(_QWORD *)(v95 + 8) = *((_QWORD *)&v95 + 1);
}
