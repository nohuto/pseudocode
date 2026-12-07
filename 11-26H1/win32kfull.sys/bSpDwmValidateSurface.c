/*
 * XREFs of ?bSpDwmValidateSurface@@YAHAEAVXDCOBJ@@HHHH@Z
 * Callers:
 *     ?bReadBackRect@DWMSCREENREADMODIFYWRITEASSIST@@QEAAHPEBU_RECTL@@@Z
 *     ?GrepBitBltImpl@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHKKK@Z
 *     ?GrepMaskBlt@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHPEAUHBITMAP__@@HHKK@Z
 *     ?GrepPatBlt@@YAHAEAVXDCOBJ@@HHHHK@Z
 *     ?GrepPlgBlt@@YAHAEAVXDCOBJ@@PEAUtagPOINT@@0HHHHPEAUHBITMAP__@@HHK@Z
 *     ?GrepStretchBlt@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHHHKKK@Z
 *     ?GrepTransparentBlt@@YAHAEAVXDCOBJ@@HHHH0HHHHK@Z
 *     GreAlphaBlend
 *     GrePatBlt
 *     NtGdiGetPixel
 *     NtGdiPatBlt
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$06P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJ@$06@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     ??0DWMSPRITEREF@@QEAA@PEAUHWND__@@@Z
 *     ??0RGNMEMOBJTMP@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ??1DWMSPRITEREF@@QEAA@XZ
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ??XERECTL@@QEAAAEAV0@AEBU_RECTL@@@Z
 *     ?bContain@RGNOBJ@@QEAAHAEAU_RECTL@@@Z
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bOffsetAdd@ERECTL@@QEAAHAEBU_POINTL@@H@Z
 *     ?bSpDwmUpdateSurface@@YAHPEAUHWND__@@_KAEAVXDCOBJ@@PEAUHSURF__@@MHHAEAVERECTL@@PEAVREGION@@@Z
 *     ?bXform@EXFORMOBJ@@QEBA_NPEAU_POINTL@@_K@Z
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     ?prgnVisSnap@DC@@QEBAPEAVREGION@@XZ
 *     ?vOrder@ERECTL@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     IsDwmActive
 */

__int64 __fastcall bSpDwmValidateSurface(struct XDCOBJ *a1, int a2, int a3, int a4, int a5)
{
  __int64 v5; // rax
  int v6; // r13d
  __int64 v7; // rdi
  __int64 v8; // r14
  __int64 CurrentProcessWin32Process; // rax
  unsigned int v11; // r12d
  __int64 v12; // rax
  __int64 v13; // r10
  __int64 v14; // rbx
  LONG *v15; // rax
  LONG v16; // ecx
  LONG v17; // eax
  __int64 v18; // r14
  __int64 v19; // rax
  __int64 v20; // rcx
  int v21; // r15d
  Gre::Base *v22; // rcx
  LONG *v23; // r13
  __int64 v24; // r14
  __int64 v25; // rax
  LONG v26; // ecx
  LONG v27; // edx
  LONG v28; // eax
  __int64 v29; // r14
  struct _POINTL *v30; // rdx
  __int64 v31; // rdx
  LONG v32; // r8d
  int v33; // ecx
  LONG left; // r15d
  LONG top; // r12d
  HSURF v37; // r14
  __int64 v38; // rbx
  __int64 v39; // rcx
  __int64 (__fastcall *v40)(_QWORD, unsigned __int64 *); // rax
  struct tagRECT v41; // [rsp+50h] [rbp-B0h] BYREF
  int v42; // [rsp+60h] [rbp-A0h]
  __int64 v43; // [rsp+68h] [rbp-98h] BYREF
  __int64 v44; // [rsp+70h] [rbp-90h] BYREF
  __int64 v45; // [rsp+78h] [rbp-88h] BYREF
  int v46; // [rsp+80h] [rbp-80h]
  int v47; // [rsp+84h] [rbp-7Ch]
  struct _POINTL v48; // [rsp+88h] [rbp-78h] BYREF
  struct _POINTL v49; // [rsp+90h] [rbp-70h] BYREF
  int v50; // [rsp+98h] [rbp-68h]
  __int64 v51; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v52; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int64 v53; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v54[32]; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v55; // [rsp+D8h] [rbp-28h]
  _BYTE v56[160]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v57[160]; // [rsp+180h] [rbp+80h] BYREF
  struct tagRECT v58; // [rsp+220h] [rbp+120h] BYREF
  __int64 v59; // [rsp+230h] [rbp+130h] BYREF
  int v60; // [rsp+238h] [rbp+138h]
  int v61; // [rsp+23Ch] [rbp+13Ch]

  v5 = *(_QWORD *)a1;
  v6 = 0;
  v7 = 0LL;
  v8 = a4;
  LODWORD(v45) = a4;
  LODWORD(v43) = a3;
  LODWORD(v44) = a2;
  v49 = 0LL;
  v50 = 0;
  v42 = 8;
  v53 = 0LL;
  if ( !v5
    || (*(_DWORD *)(v5 + 36) & 0x200) == 0
    || !IsDwmActive(a1)
    || (*(_DWORD *)(*(_QWORD *)a1 + 36LL) & 0x4001) != 0x4001
    || !*(_QWORD *)(*(_QWORD *)a1 + 472LL) )
  {
    return 0LL;
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
  v11 = 1;
  if ( CurrentProcessWin32Process && *(_QWORD *)CurrentProcessWin32Process )
  {
    if ( (*(_DWORD *)(CurrentProcessWin32Process + 288) & 1) == 0 )
    {
      return 0LL;
    }
    RecordCapabilityUsage(CurrentProcessWin32Process, 1LL);
  }
  v12 = *(_QWORD *)a1;
  if ( !*(_QWORD *)(*(_QWORD *)a1 + 496LL) || !*(_DWORD *)(v12 + 488) && !*(_DWORD *)(v12 + 492) || KeAreApcsDisabled() )
  {
    return 0LL;
  }
  DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v57);
  if ( !(unsigned int)DEVLOCKOBJ::bLock((__int64)v57, (__int64)a1, 0LL) )
  {
    goto LABEL_62;
  }
  v13 = *(_QWORD *)a1;
  if ( *(_QWORD *)(*(_QWORD *)a1 + 504LL) )
  {
LABEL_63:
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v57);
    return v11;
  }
  v14 = *(_QWORD *)(*(_QWORD *)(v13 + 48) + 24LL);
  if ( !*(_DWORD *)(v13 + 492) )
  {
    v15 = (LONG *)DC::prgnVisSnap(*(DC **)a1);
    if ( !v15 )
    {
      goto LABEL_62;
    }
    v41.left = v15[13];
    v41.top = v15[14];
    v16 = v15[15];
    v17 = v15[16];
    v41.right = v16;
    v41.bottom = v17;
    if ( IsRectEmptyInl(&v41) )
    {
      goto LABEL_62;
    }
  }
  if ( !(_DWORD)v8 )
  {
    goto LABEL_62;
  }
  if ( !a5 )
  {
    goto LABEL_62;
  }
  if ( (unsigned __int64)(v8 + (int)v44 + 0x80000000LL) > 0xFFFFFFFF )
  {
    goto LABEL_62;
  }
  if ( (unsigned __int64)(a5 + (__int64)(int)v43 + 0x80000000LL) > 0xFFFFFFFF )
  {
    goto LABEL_62;
  }
  DC::QuickInitXform(v13, (__int64)&v52, 516LL);
  if ( (*(_DWORD *)(v52 + 32) & 2) == 0 )
  {
    goto LABEL_62;
  }
  v48.x = v44;
  v48.y = v43;
  EXFORMOBJ::bXform((EXFORMOBJ *)&v52, &v48, 1LL);
  v18 = *(_QWORD *)a1;
  v19 = *(_DWORD *)(*(_QWORD *)a1 + 40LL) & 1;
  v48.x += *(_DWORD *)(*(_QWORD *)a1 + 8 * v19 + 1016);
  v58.top = *(_DWORD *)(v18 + 8 * v19 + 1020) + v48.y;
  v58.right = v48.x + v45;
  v58.left = v48.x;
  v58.bottom = v58.top + a5;
  v48.y = v58.top;
  ERECTL::vOrder((ERECTL *)&v58);
  v20 = *(_QWORD *)(v18 + 496);
  *(_QWORD *)&v41.left = 0LL;
  v41.right = *(_DWORD *)(v20 + 56);
  v41.bottom = *(_DWORD *)(v20 + 60);
  ERECTL::operator*=(&v58.left, &v41.left);
  if ( IsRectEmptyInl(&v58) )
  {
    goto LABEL_62;
  }
  if ( !*(_DWORD *)(v18 + 492) )
  {
    if ( (*(_DWORD *)(v18 + 36) & 0x4000) != 0 )
    {
      SURFACE::bUnMap(*(_QWORD *)(v18 + 496));
    }
    v21 = 0;
    SEMOBJ<7>::SEMOBJ<7>((__int64 *)&v41.left, *((_QWORD **)a1 + 2));
    if ( !IsDwmActive(v22) )
    {
LABEL_51:
      if ( *(_QWORD *)&v41.left )
      {
        GreReleaseSemaphoreCommon<7,void (*)(HSEMAPHORE__ *)>(
          GreReleaseSemaphoreExclusiveInternal,
          *(__int64 *)&v41.left);
      }
      if ( (*(_DWORD *)(*(_QWORD *)a1 + 36LL) & 0x4000) != 0
        && (unsigned int)SURFACE::Map(*(_QWORD *)(*(_QWORD *)a1 + 496LL)) == 2 )
      {
        *(_DWORD *)(*(_QWORD *)a1 + 44LL) |= 1u;
LABEL_60:
        if ( v7 )
        {
          *(_QWORD *)&v41.left = v7;
          RGNOBJ::vDeleteRGNOBJ((__int64)&v41);
        }
        goto LABEL_62;
      }
      if ( v21 )
      {
        goto LABEL_57;
      }
LABEL_62:
      v11 = 0;
      goto LABEL_63;
    }
    DWMSPRITEREF::DWMSPRITEREF((DWMSPRITEREF *)v54, *(Gre::Base **)(*(_QWORD *)a1 + 472LL));
    v23 = (LONG *)v55;
    if ( v55 )
    {
      v24 = *(_QWORD *)(v55 + 152);
      if ( (*(_DWORD *)(v24 + 252) & 0x80u) == 0
        && *(_QWORD *)(v24 + 184) == ((*(_QWORD *)(*(_QWORD *)a1 + 496LL) + 24LL) & -(__int64)(*(_QWORD *)(*(_QWORD *)a1 + 496LL) != 0LL)) )
      {
        if ( *(_QWORD *)(v24 + 80) )
        {
          v51 = *(_QWORD *)(v24 + 80);
          RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v44);
          if ( v51 )
          {
            if ( v44 )
            {
              if ( !(unsigned int)RGNOBJ::bContain((RGNOBJ *)&v51, (struct _RECTL *)&v58) )
              {
                RGNMEMOBJ::RGNMEMOBJ((__int64)&v43);
                if ( v43 )
                {
                  v60 = v23[16] - v23[14];
                  v61 = v23[17] - v23[15];
                  v59 = 0LL;
                  RGNOBJ::vSet((__int64)&v44, (__int64)&v59);
                  if ( (unsigned int)RGNOBJ::iCombine((__int64)&v43, (__int64)&v44, (__int64)&v51, 4LL) )
                  {
                    v7 = v43;
                    v21 = 1;
                  }
                  else if ( v43 )
                  {
                    RGNOBJ::vDeleteRGNOBJ((__int64)&v43);
                  }
                }
              }
            }
          }
          RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v44);
          if ( !v21 )
          {
            goto LABEL_50;
          }
        }
        else
        {
          v21 = 1;
        }
        v25 = *(_QWORD *)(v24 + 184);
        v45 = 0LL;
        if ( v25 )
        {
          v26 = *(_DWORD *)(v25 + 32);
          v27 = *(_DWORD *)(v25 + 36);
        }
        else
        {
          v27 = HIDWORD(v45);
          v26 = v45;
        }
        v49.x = v23[14];
        v28 = v23[15];
        *(_QWORD *)&v58.left = 0LL;
        v58.right = v26;
        v58.bottom = v27;
        *(_DWORD *)(v24 + 252) |= 0x80u;
        v49.y = v28;
        if ( v7 )
        {
          v45 = *(_QWORD *)(v7 + 52);
          v46 = *(_DWORD *)(v7 + 60);
          v47 = *(_DWORD *)(v7 + 64);
          ERECTL::operator*=(&v58.left, (int *)&v45);
          if ( ERECTL::bEmpty((ERECTL *)&v58) )
          {
            v45 = v7;
            RGNOBJ::vDeleteRGNOBJ((__int64)&v45);
            *(_DWORD *)(v24 + 252) |= 0x80u;
            v21 = 0;
          }
        }
      }
    }
LABEL_50:
    DWMSPRITEREF::~DWMSPRITEREF((DWMSPRITEREF *)v54);
    v6 = v50;
    goto LABEL_51;
  }
LABEL_57:
  v29 = *(_QWORD *)a1;
  v30 = (struct _POINTL *)(v14 + 2576);
  if ( !*(_DWORD *)(*(_QWORD *)a1 + 492LL) )
  {
    v30 = &v49;
  }
  ERECTL::bOffsetAdd((ERECTL *)&v58, v30, 0);
  v31 = *(_QWORD *)(v14 + 2544);
  v32 = *(_DWORD *)(v14 + 2580);
  v41.left = *(_DWORD *)(v14 + 2576);
  v41.right = *(_DWORD *)(v31 + 56) + v41.left;
  v33 = *(_DWORD *)(v31 + 60);
  v41.top = v32;
  v41.bottom = v32 + v33;
  ERECTL::operator*=(&v58.left, &v41.left);
  if ( IsRectEmptyInl(&v58) )
  {
    goto LABEL_60;
  }
  left = v58.left;
  top = v58.top;
  if ( *(_DWORD *)(v29 + 492) )
  {
    v58.left -= *(_DWORD *)(v14 + 2576);
    v58.right -= *(_DWORD *)(v14 + 2576);
    v58.top -= *(_DWORD *)(v14 + 2580);
    v58.bottom -= *(_DWORD *)(v14 + 2580);
  }
  else
  {
    v58.right -= v49.x;
    v58.left -= v49.x;
    v58.bottom -= v49.y;
    v58.top -= v49.y;
  }
  v37 = *(HSURF *)(*(_QWORD *)(v29 + 496) + 32LL);
  DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v57);
  v38 = *((_QWORD *)a1 + 2);
  while ( 1 )
  {
    DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v56);
    if ( !(unsigned int)DEVLOCKOBJ::bLock((__int64)v56, (__int64)a1, 0LL) )
    {
      DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v56);
      goto LABEL_80;
    }
    v39 = *(_QWORD *)(*(_QWORD *)a1 + 48LL);
    if ( v39 )
    {
      v40 = *(__int64 (__fastcall **)(_QWORD, unsigned __int64 *))(v39 + 3456);
      if ( v40 )
      {
        v6 = v40(*(_QWORD *)(v39 + 1784), &v53);
        if ( v6 == 258 )
        {
          KeDelayExecutionThread(0, 0, *(PLARGE_INTEGER *)(v38 + 2280));
          --v42;
        }
      }
    }
    else
    {
      v6 = -1073741823;
    }
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v56);
    if ( v6 != 258 )
    {
      break;
    }
    if ( !v42 )
    {
      goto LABEL_80;
    }
  }
  if ( v6 >= 0 )
  {
    return bSpDwmUpdateSurface(0LL, v53, a1, v37, 1.0, left, top, (struct ERECTL *)&v58, (struct REGION *)v7);
  }
LABEL_80:
  if ( v7 )
  {
    *(_QWORD *)&v41.left = v7;
    RGNOBJ::vDeleteRGNOBJ((__int64)&v41);
  }
  return 0LL;
}
