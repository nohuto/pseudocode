/*
 * XREFs of ?vSetPointer@@YAXPEAUHDEV__@@PEAU_CURSINFO@@KKK@Z
 * Callers:
 *     GreSetPointer
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VSURFREF@@@@QEAA@XZ
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??1SFMALTLOGICALSURFACEREF@@QEAA@XZ
 *     ??XERECTL@@QEAAAEAV0@AEBU_RECTL@@@Z
 *     ?bInitXlateObj@EXLATEOBJ@@QEAAHPEAXJVXEPALOBJ@@111KKKK@Z
 *     ?CursorTypeUsage@GreCursor@InputTraceLogging@@SAXW4_TRACING_CURSOR_USAGE_TYPE@@@Z
 *     ?SETFLAG@@YAXHAECKK@Z
 *     ?vAltUnlock@EXLATEOBJ@@QEAAXXZ
 *     ?vLock@SURFREF@@QEAAXPEAUHSURF__@@@Z
 *     ?vProcessCursorShape@@YAXPEAUHDEV__@@HHPEAU_SURFOBJ@@1PEAVPALETTE@@PEAU_RECTL@@PEAPEAUHBITMAP__@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EngSetPointerShape
 *     Feature_3391343928__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall vSetPointer(HDEV a1, struct _CURSINFO *a2, char a3, unsigned int a4, unsigned int a5)
{
  __int64 v8; // r12
  struct Gre::Base::SESSION_GLOBALS *v9; // rbx
  int v10; // r13d
  int v11; // r15d
  int v12; // eax
  void (__fastcall *v13)(__int64, __int64, __int64, _QWORD); // rax
  signed __int32 v14; // ett
  signed __int32 v15; // ett
  signed __int32 v16; // ett
  int v17; // esi
  Gre::Base *v18; // rbx
  __int64 v19; // rax
  __m128i v20; // xmm6
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rcx
  struct PALETTE *v24; // rdx
  HDEV v25; // rax
  struct _SURFOBJ *v26; // r8
  int v27; // eax
  unsigned int v28; // eax
  LONG v29; // eax
  LONG v30; // r8d
  LONG v31; // r9d
  __int64 v32; // rdx
  unsigned int v33; // ecx
  unsigned int v34; // edx
  unsigned int v35; // r8d
  unsigned int v36; // eax
  __int64 v37; // r8
  _DWORD *v38; // r15
  int v39; // ebx
  int v40; // ecx
  int v41; // r13d
  __int64 v42; // r9
  bool v43; // zf
  int v44; // ebx
  int v45; // ecx
  __int64 v46; // rdx
  int v47; // r12d
  LONG v48; // r11d
  int v49; // eax
  unsigned __int8 v50; // al
  int v51; // ecx
  char v52; // al
  int v53; // ecx
  int v54; // ecx
  __int64 (__fastcall *v55)(SURFOBJ *, unsigned __int64, __int64, XLATEOBJ *, int, int, LONG, LONG, RECTL *, unsigned int); // r10
  int v56; // eax
  int v57; // edx
  int v58; // ecx
  unsigned int v59; // ecx
  BOOL v60; // eax
  int v61; // r15d
  __int64 v62; // r8
  int v63; // eax
  int v64; // r9d
  int v65; // eax
  void (__fastcall *v66)(SURFOBJ *, __int64, __int64, _QWORD); // rax
  int v67; // r12d
  SURFOBJ *v68; // r8
  XLATEOBJ *v69; // r9
  SURFOBJ *v70; // rdx
  SURFOBJ *v71; // r14
  void (__fastcall *v72)(SURFOBJ *, __int64, __int64, _QWORD); // rax
  LONG xHot; // [rsp+28h] [rbp-E0h]
  LONG yHot; // [rsp+30h] [rbp-D8h]
  LONG x; // [rsp+38h] [rbp-D0h]
  LONG y; // [rsp+40h] [rbp-C8h]
  RECTL *prcl; // [rsp+48h] [rbp-C0h]
  int fl; // [rsp+50h] [rbp-B8h]
  LONG v79; // [rsp+6Ch] [rbp-9Ch]
  SURFOBJ *pso; // [rsp+70h] [rbp-98h]
  LONG v82; // [rsp+7Ch] [rbp-8Ch]
  int v83; // [rsp+80h] [rbp-88h]
  struct PALETTE *v84; // [rsp+88h] [rbp-80h] BYREF
  __m128i v85; // [rsp+98h] [rbp-70h] BYREF
  XLATEOBJ *v86; // [rsp+A8h] [rbp-60h] BYREF
  unsigned int v87; // [rsp+B0h] [rbp-58h]
  int v88; // [rsp+B4h] [rbp-54h]
  int v89; // [rsp+B8h] [rbp-50h]
  __int64 v90; // [rsp+C0h] [rbp-48h]
  __int64 v91; // [rsp+C8h] [rbp-40h]
  XLATEOBJ *pxlo; // [rsp+D0h] [rbp-38h]
  RECTL v93; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE v94[32]; // [rsp+E8h] [rbp-20h] BYREF
  _DWORD *v95; // [rsp+108h] [rbp+0h]
  _OWORD v96[2]; // [rsp+110h] [rbp+8h] BYREF
  __int64 v97; // [rsp+130h] [rbp+28h]
  _OWORD v98[2]; // [rsp+138h] [rbp+30h] BYREF
  __int64 v99; // [rsp+158h] [rbp+50h]
  _BYTE v100[12]; // [rsp+160h] [rbp+58h] BYREF
  int v101; // [rsp+16Ch] [rbp+64h]
  RECTL v102; // [rsp+178h] [rbp+70h] BYREF

  v87 = a4;
  v8 = 0LL;
  v9 = Gre::Base::Globals((Gre::Base *)a1);
  v10 = a3 & 0x10;
  v11 = 0;
  v88 = a3 & 0x20;
  v12 = *((_DWORD *)a1 + 10);
  if ( (v12 & 0x400) != 0 )
  {
    return;
  }
  if ( a2 )
  {
    SURFREF::SURFREF((SURFREF *)v94, *((_QWORD *)a2 + 1), v9);
    if ( !v95 )
    {
      goto LABEL_119;
    }
    v17 = 1;
    if ( v95[24] != 1 || (v95[15] & 1) != 0 )
    {
      goto LABEL_119;
    }
    v18 = (Gre::Base *)*((_QWORD *)v9 + 484);
    v91 = 0LL;
    v90 = 0LL;
    pxlo = 0LL;
    v86 = 0LL;
    UnexpectedThreadTerminationHandler<SURFREF>::UnexpectedThreadTerminationHandler<SURFREF>(v96);
    v97 = 0LL;
    UnexpectedThreadTerminationHandler<SURFREF>::UnexpectedThreadTerminationHandler<SURFREF>(v98);
    v19 = *((_QWORD *)a1 + 318);
    v20 = 0LL;
    v21 = *((_QWORD *)a2 + 2);
    v99 = 0LL;
    v84 = 0LL;
    v85 = 0LL;
    pso = (SURFOBJ *)((v19 + 24) & -(__int64)(v19 != 0));
    if ( v21 || *((_QWORD *)a2 + 6) )
    {
      v22 = *((_QWORD *)a2 + 6);
      if ( v22 )
      {
        v21 = *((_QWORD *)a2 + 6);
      }
      LOBYTE(v11) = v22 != 0;
      SURFREF::vLock((SURFREF *)v96, v21);
      v23 = v97;
      if ( !v97 )
      {
LABEL_32:
        if ( *((_DWORD *)a2 + 11) )
        {
          if ( (*(_DWORD *)a2 & 0x400) != 0 )
          {
            if ( v10 )
            {
              goto LABEL_44;
            }
          }
          else if ( !v10 )
          {
            goto LABEL_44;
          }
        }
        if ( v8 )
        {
          v26 = (struct _SURFOBJ *)(v8 + 24);
        }
        else
        {
          v26 = 0LL;
        }
        vProcessCursorShape(
          (Gre::Base *)(v95 + 6),
          v10,
          v11,
          (struct _SURFOBJ *)((unsigned __int64)(v95 + 6) & -(__int64)(v95 != 0LL)),
          v26,
          v84,
          (struct _RECTL *)a2 + 2,
          (HBITMAP *)a2 + 3);
        v27 = *(_DWORD *)a2;
        v23 = v97;
        if ( v10 )
        {
          v28 = v27 | 0x400;
        }
        else
        {
          v28 = v27 & 0xFFFFFBFF;
        }
        *(_DWORD *)a2 = v28;
LABEL_44:
        v29 = *((_DWORD *)a2 + 10);
        if ( *((_DWORD *)a2 + 8) > v29 )
        {
          goto LABEL_118;
        }
        v30 = *((_DWORD *)a2 + 11);
        v31 = *((_DWORD *)a2 + 9);
        if ( v31 > v30 )
        {
          goto LABEL_118;
        }
        v93.left = *((_DWORD *)a2 + 8);
        v32 = *((_QWORD *)a2 + 3);
        v93.top = v31;
        v93.right = v29;
        v93.bottom = v30;
        if ( v32 && *((_DWORD *)a1 + 523) > 3u )
        {
          SURFREF::vLock((SURFREF *)v98, v32);
          v23 = v97;
        }
        if ( v99 )
        {
          v33 = *((_DWORD *)a2 + 9);
          v34 = *((_DWORD *)a2 + 10);
          v35 = *((_DWORD *)a2 + 11);
          v90 = v99;
          v36 = *((_DWORD *)a2 + 8);
          v85.m128i_i64[0] = __PAIR64__(v33, v36);
          v85.m128i_i64[1] = __PAIR64__(v35, v34);
          if ( v10 )
          {
            v85.m128i_i32[0] = v36 + 1;
            v85.m128i_i32[1] = v33 + 1;
            v85.m128i_i32[2] = v34 + 8;
            v85.m128i_i32[3] = v35 + 6;
          }
          *(_DWORD *)&v100[8] = *(_DWORD *)(v99 + 56);
          v101 = *(_DWORD *)(v99 + 60);
          *(_QWORD *)v100 = 0LL;
          ERECTL::operator*=(v85.m128i_i32, (int *)v100);
          v38 = v95;
          v20 = _mm_load_si128(&v85);
LABEL_62:
          v41 = -v10;
          v102 = 0LL;
          v42 = v41 != 0 ? 3 : 0;
          v43 = ((_DWORD)a1[10] & 0x400) == 0;
          v89 = v41 != 0 ? 3 : 0;
          if ( v43 )
          {
            v44 = 0;
            v45 = *((__int16 *)a2 + 3);
            v46 = v87;
            *((_DWORD *)a1 + 18) = *((__int16 *)a2 + 2);
            v47 = a3 & 0xC | 1;
            *((_DWORD *)a1 + 19) = v45;
            v48 = *((_DWORD *)a1 + 16);
            v79 = *((_DWORD *)a1 + 17);
            v49 = 0;
            v82 = v48;
            v83 = 0;
            if ( (_DWORD)v46 && a5 )
            {
              v50 = -1;
              if ( a5 < 0xFF )
              {
                v50 = a5;
              }
              v51 = v50;
              v52 = 16;
              v53 = 16 * v51;
              if ( (unsigned int)v46 < 0x10 )
              {
                v52 = v46;
              }
              v54 = v52 & 0xF | v53;
              v49 = 1;
              v47 |= v54 << 8;
              v83 = 1;
            }
            if ( v88 )
            {
              v56 = 1;
              goto LABEL_101;
            }
            v55 = (__int64 (__fastcall *)(SURFOBJ *, unsigned __int64, __int64, XLATEOBJ *, int, int, LONG, LONG, RECTL *, unsigned int))*((_QWORD *)a1 + 364);
            if ( !v55 )
            {
              v56 = 2;
LABEL_101:
              v61 = 0;
              goto LABEL_102;
            }
            if ( v49 && ((_DWORD)a1[528] & 0x200) == 0 )
            {
              v56 = 3;
              goto LABEL_101;
            }
            v37 = v90;
            if ( v90 )
            {
              if ( ((_DWORD)a1[528] & 0x20) == 0 )
              {
                v61 = 0;
                goto LABEL_99;
              }
              v57 = v42 + *((__int16 *)a2 + 3);
              v58 = v42 + *((__int16 *)a2 + 2);
              v102 = (RECTL)v20;
              v59 = v55(pso, 0LL, v90 + 24, 0LL, v58, v57, v48, v79, &v102, v47 | 0x10u);
              if ( v59 == 3 )
              {
                v60 = 1;
              }
              else
              {
                v44 = (v59 >> 1) & 1;
                v60 = (v59 & 2) == 0;
                if ( (v59 & 4) != 0 )
                {
                  v61 = 1;
                  v17 = (v59 & 2) == 0;
                  goto LABEL_96;
                }
              }
              v17 = v60;
              goto LABEL_95;
            }
            v62 = v91;
            v63 = *((__int16 *)a2 + 3);
            v64 = *((__int16 *)a2 + 2);
            v102 = v93;
            if ( v91 )
            {
              v62 = v91 + 24;
            }
            v65 = v55(
                    pso,
                    (unsigned __int64)(v38 + 6) & -(__int64)(v38 != 0LL),
                    v62,
                    pxlo,
                    v64,
                    v63,
                    v48,
                    v79,
                    &v102,
                    v47);
            if ( v65 == 3 )
            {
              v66 = (void (__fastcall *)(SURFOBJ *, __int64, __int64, _QWORD))*((_QWORD *)a1 + 365);
              if ( v66 )
              {
                v66(pso, 0xFFFFFFFFLL, 0xFFFFFFFFLL, 0LL);
              }
              LOBYTE(v65) = 1;
            }
            else if ( (v65 & 2) != 0 )
            {
              v44 = 1;
              goto LABEL_90;
            }
            v44 = 0;
LABEL_90:
            if ( (v65 & 4) != 0 )
            {
              v61 = 1;
              v17 = v44 ^ 1;
              goto LABEL_96;
            }
            v17 = v44 ^ 1;
LABEL_95:
            v61 = 0;
LABEL_96:
            if ( !v17 )
            {
              v56 = 0;
LABEL_102:
              InputTraceLogging::GreCursor::CursorTypeUsage(v56, v46, v37, v42);
              if ( v17 )
              {
                v67 = a3 & 0x40 | v47;
                if ( v90 )
                {
                  v68 = (SURFOBJ *)(v90 + 24);
                  fl = v67 | 0x10;
                  prcl = (RECTL *)&v85;
                  y = v79;
                  v69 = 0LL;
                  x = v82;
                  v70 = 0LL;
                  yHot = *((__int16 *)a2 + 3) + v89;
                  xHot = *((__int16 *)a2 + 2) + v89;
                }
                else
                {
                  if ( v91 )
                  {
                    v68 = (SURFOBJ *)(v91 + 24);
                  }
                  else
                  {
                    v68 = 0LL;
                  }
                  fl = v67;
                  prcl = &v93;
                  v70 = (SURFOBJ *)((unsigned __int64)(v95 + 6) & -(__int64)(v95 != 0LL));
                  y = v79;
                  x = v82;
                  yHot = *((__int16 *)a2 + 3);
                  v69 = pxlo;
                  xHot = *((__int16 *)a2 + 2);
                }
                v71 = pso;
                EngSetPointerShape(pso, v70, v68, v69, xHot, yHot, x, y, prcl, fl);
              }
              else
              {
                if ( ((_DWORD)a1[10] & 4) != 0 )
                {
                  EngSetPointerShape(
                    (SURFOBJ *)((*((_QWORD *)a1 + 318) + 24LL) & -(__int64)(*((_QWORD *)a1 + 318) != 0LL)),
                    0LL,
                    0LL,
                    0LL,
                    0,
                    0,
                    0,
                    0,
                    0LL,
                    0);
                }
                v71 = pso;
              }
              if ( !v44 && ((_DWORD)a1[10] & 2) != 0 )
              {
                v72 = (void (__fastcall *)(SURFOBJ *, __int64, __int64, _QWORD))*((_QWORD *)a1 + 365);
                if ( v72 )
                {
                  v72(v71, 0xFFFFFFFFLL, 0xFFFFFFFFLL, 0LL);
                }
              }
              SETFLAG(v17, (volatile unsigned int *)a1 + 10, 4);
              SETFLAG(v44, (volatile unsigned int *)a1 + 10, 2);
              SETFLAG(v83, (volatile unsigned int *)a1 + 10, 0x100000);
              SETFLAG(v61, (volatile unsigned int *)a1 + 10, 0x200000);
              goto LABEL_118;
            }
LABEL_99:
            v56 = 4;
            goto LABEL_102;
          }
LABEL_118:
          SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v98);
          SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v96);
          EXLATEOBJ::vAltUnlock((Gre::Base **)&v86);
LABEL_119:
          SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v94);
          return;
        }
        v39 = v95[14];
        if ( v23 )
        {
          v40 = *(_DWORD *)(v23 + 56);
          if ( v39 >= v40 )
          {
            v39 = v40;
          }
        }
        if ( (unsigned int)Feature_3391343928__private_IsEnabledDeviceUsageNoInline() && v97 )
        {
          v38 = v95;
          if ( *(_DWORD *)(v97 + 56) <= v95[14] )
          {
LABEL_61:
            v101 = (int)v38[15] >> 1;
            *(_QWORD *)v100 = 0LL;
            *(_DWORD *)&v100[8] = v39;
            ERECTL::operator*=(&v93.left, (int *)v100);
            goto LABEL_62;
          }
          *(_DWORD *)v100 = 61855321;
          *(_QWORD *)&v100[4] = 1LL;
          RtlLogUnexpectedCodepath((__int64)v100);
        }
        v38 = v95;
        goto LABEL_61;
      }
      if ( *(_DWORD *)(v97 + 60) != (int)v95[15] >> 1 || *(_DWORD *)(v97 + 56) < v95[14] )
      {
        goto LABEL_118;
      }
      v24 = *(struct PALETTE **)(v97 + 128);
      v84 = v24;
      if ( !v24 )
      {
        v25 = (HDEV)*((_QWORD *)a1 + 3);
        if ( v25 != a1 )
        {
          v24 = (struct PALETTE *)*((_QWORD *)v25 + 224);
          v84 = v24;
        }
      }
      if ( !(unsigned int)bIsCompatible((__int64)&v84, (__int64)v24, v97, (__int64)a1) )
      {
        goto LABEL_118;
      }
      if ( (unsigned int)EXLATEOBJ::bInitXlateObj(
                           (Gre::Base *)&v86,
                           0LL,
                           0,
                           (__int64)v84,
                           *((_QWORD *)a1 + 224),
                           (__int64)v18,
                           v18,
                           0,
                           0xFFFFFF,
                           0,
                           0) )
      {
        v23 = v97;
        v8 = v97;
        pxlo = v86;
        v91 = v97;
        goto LABEL_32;
      }
    }
    v23 = v97;
    goto LABEL_32;
  }
  if ( (v12 & 4) != 0 )
  {
    EngSetPointerShape(
      (SURFOBJ *)((*((_QWORD *)a1 + 318) + 24LL) & -(__int64)(*((_QWORD *)a1 + 318) != 0LL)),
      0LL,
      0LL,
      0LL,
      0,
      0,
      0,
      0,
      0LL,
      0);
  }
  if ( ((_DWORD)a1[10] & 2) != 0 )
  {
    v13 = (void (__fastcall *)(__int64, __int64, __int64, _QWORD))*((_QWORD *)a1 + 365);
    if ( v13 )
    {
      v13((*((_QWORD *)a1 + 318) + 24LL) & -(__int64)(*((_QWORD *)a1 + 318) != 0LL), 0xFFFFFFFFLL, 0xFFFFFFFFLL, 0LL);
    }
  }
  _m_prefetchw(a1 + 10);
  do
  {
    v14 = *((_DWORD *)a1 + 10);
  }
  while ( v14 != _InterlockedCompareExchange((volatile signed __int32 *)a1 + 10, v14 & 0xFFFFFFFD, v14) );
  _m_prefetchw(a1 + 10);
  do
  {
    v15 = *((_DWORD *)a1 + 10);
  }
  while ( v15 != _InterlockedCompareExchange((volatile signed __int32 *)a1 + 10, v15 & 0xFFFFFFFB, v15) );
  _m_prefetchw(a1 + 10);
  do
  {
    v16 = *((_DWORD *)a1 + 10);
  }
  while ( v16 != _InterlockedCompareExchange((volatile signed __int32 *)a1 + 10, v16 & 0xFFEFFFFF, v16) );
}
