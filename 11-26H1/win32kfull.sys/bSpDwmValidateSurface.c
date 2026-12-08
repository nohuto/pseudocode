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
  __int64 v10; // rcx
  __int64 CurrentProcessWin32Process; // rax
  unsigned int v12; // r12d
  __int64 v13; // rax
  __int64 v14; // r10
  __int64 v15; // rbx
  LONG *v16; // rax
  LONG v17; // ecx
  LONG v18; // eax
  DC *v19; // r14
  __int64 v20; // rax
  __int64 v21; // rcx
  int v22; // r15d
  Gre::Base *v23; // rcx
  LONG *v24; // r13
  __int64 v25; // r14
  __int64 v26; // rax
  LONG v27; // ecx
  LONG v28; // edx
  LONG v29; // eax
  DC *v30; // r14
  struct _POINTL *v31; // rdx
  __int64 v32; // rdx
  LONG v33; // r8d
  int v34; // ecx
  LONG left; // r15d
  LONG top; // r12d
  HSURF v38; // r14
  __int64 v39; // rbx
  __int64 v40; // rcx
  __int64 (__fastcall *v41)(_QWORD, unsigned __int64 *); // rax
  struct tagRECT v42; // [rsp+50h] [rbp-B0h] BYREF
  int v43; // [rsp+60h] [rbp-A0h]
  __int64 v44; // [rsp+68h] [rbp-98h] BYREF
  __int64 v45; // [rsp+70h] [rbp-90h] BYREF
  __int64 v46; // [rsp+78h] [rbp-88h] BYREF
  int v47; // [rsp+80h] [rbp-80h]
  int v48; // [rsp+84h] [rbp-7Ch]
  struct _POINTL v49; // [rsp+88h] [rbp-78h] BYREF
  struct _POINTL v50; // [rsp+90h] [rbp-70h] BYREF
  int v51; // [rsp+98h] [rbp-68h]
  __int64 v52; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v53; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int64 v54; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v55[32]; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v56; // [rsp+D8h] [rbp-28h]
  _BYTE v57[160]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v58[160]; // [rsp+180h] [rbp+80h] BYREF
  struct tagRECT v59; // [rsp+220h] [rbp+120h] BYREF
  __int64 v60; // [rsp+230h] [rbp+130h] BYREF
  int v61; // [rsp+238h] [rbp+138h]
  int v62; // [rsp+23Ch] [rbp+13Ch]

  v5 = *(_QWORD *)a1;
  v6 = 0;
  v7 = 0LL;
  v8 = a4;
  LODWORD(v46) = a4;
  LODWORD(v44) = a3;
  LODWORD(v45) = a2;
  v50 = 0LL;
  v51 = 0;
  v43 = 8;
  v54 = 0LL;
  if ( !v5 )
  {
    return 0LL;
  }
  if ( (*(_DWORD *)(v5 + 36) & 0x200) == 0 )
  {
    return 0LL;
  }
  if ( !IsDwmActive(a1) )
  {
    return 0LL;
  }
  v10 = *(_QWORD *)a1;
  if ( (*(_DWORD *)(*(_QWORD *)a1 + 36LL) & 0x4001) != 0x4001 || !*(_QWORD *)(v10 + 472) )
  {
    return 0LL;
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v10);
  v12 = 1;
  if ( CurrentProcessWin32Process && *(_QWORD *)CurrentProcessWin32Process )
  {
    if ( (*(_DWORD *)(CurrentProcessWin32Process + 288) & 1) == 0 )
    {
      return 0LL;
    }
    RecordCapabilityUsage(CurrentProcessWin32Process, 1LL);
  }
  v13 = *(_QWORD *)a1;
  if ( !*(_QWORD *)(*(_QWORD *)a1 + 496LL) || !*(_DWORD *)(v13 + 488) && !*(_DWORD *)(v13 + 492) || KeAreApcsDisabled() )
  {
    return 0LL;
  }
  DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v58);
  if ( !(unsigned int)DEVLOCKOBJ::bLock((__int64)v58, (__int64)a1, 0LL) )
  {
    goto LABEL_62;
  }
  v14 = *(_QWORD *)a1;
  if ( *(_QWORD *)(*(_QWORD *)a1 + 504LL) )
  {
LABEL_63:
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v58);
    return v12;
  }
  v15 = *(_QWORD *)(*(_QWORD *)(v14 + 48) + 24LL);
  if ( !*(_DWORD *)(v14 + 492) )
  {
    v16 = (LONG *)DC::prgnVisSnap(*(DC **)a1);
    if ( !v16 )
    {
      goto LABEL_62;
    }
    v42.left = v16[13];
    v42.top = v16[14];
    v17 = v16[15];
    v18 = v16[16];
    v42.right = v17;
    v42.bottom = v18;
    if ( IsRectEmptyInl(&v42) )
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
  if ( (unsigned __int64)(v8 + (int)v45 + 0x80000000LL) > 0xFFFFFFFF )
  {
    goto LABEL_62;
  }
  if ( (unsigned __int64)(a5 + (__int64)(int)v44 + 0x80000000LL) > 0xFFFFFFFF )
  {
    goto LABEL_62;
  }
  DC::QuickInitXform(v14, (__int64)&v53, 516LL);
  if ( (*(_DWORD *)(v53 + 32) & 2) == 0 )
  {
    goto LABEL_62;
  }
  v49.x = v45;
  v49.y = v44;
  EXFORMOBJ::bXform((EXFORMOBJ *)&v53, &v49, 1LL);
  v19 = *(DC **)a1;
  v20 = *(_DWORD *)(*(_QWORD *)a1 + 40LL) & 1;
  v49.x += *(_DWORD *)(*(_QWORD *)a1 + 8 * v20 + 1016);
  v59.top = *((_DWORD *)v19 + 2 * v20 + 255) + v49.y;
  v59.right = v49.x + v46;
  v59.left = v49.x;
  v59.bottom = v59.top + a5;
  v49.y = v59.top;
  ERECTL::vOrder((ERECTL *)&v59);
  v21 = *((_QWORD *)v19 + 62);
  *(_QWORD *)&v42.left = 0LL;
  v42.right = *(_DWORD *)(v21 + 56);
  v42.bottom = *(_DWORD *)(v21 + 60);
  ERECTL::operator*=(&v59.left, &v42.left);
  if ( IsRectEmptyInl(&v59) )
  {
    goto LABEL_62;
  }
  if ( !*((_DWORD *)v19 + 123) )
  {
    if ( (*((_DWORD *)v19 + 9) & 0x4000) != 0 )
    {
      SURFACE::bUnMap(*((_QWORD *)v19 + 62));
    }
    v22 = 0;
    SEMOBJ<7>::SEMOBJ<7>((__int64 *)&v42.left, *((_QWORD **)a1 + 2));
    if ( !IsDwmActive(v23) )
    {
LABEL_51:
      if ( *(_QWORD *)&v42.left )
      {
        GreReleaseSemaphoreCommon<7,void (*)(HSEMAPHORE__ *)>(
          GreReleaseSemaphoreExclusiveInternal,
          *(__int64 *)&v42.left);
      }
      if ( (*(_DWORD *)(*(_QWORD *)a1 + 36LL) & 0x4000) != 0
        && (unsigned int)SURFACE::Map(*(_QWORD *)(*(_QWORD *)a1 + 496LL)) == 2 )
      {
        *(_DWORD *)(*(_QWORD *)a1 + 44LL) |= 1u;
LABEL_60:
        if ( v7 )
        {
          *(_QWORD *)&v42.left = v7;
          RGNOBJ::vDeleteRGNOBJ((__int64)&v42);
        }
        goto LABEL_62;
      }
      if ( v22 )
      {
        goto LABEL_57;
      }
LABEL_62:
      v12 = 0;
      goto LABEL_63;
    }
    DWMSPRITEREF::DWMSPRITEREF((DWMSPRITEREF *)v55, *(Gre::Base **)(*(_QWORD *)a1 + 472LL));
    v24 = (LONG *)v56;
    if ( v56 )
    {
      v25 = *(_QWORD *)(v56 + 152);
      if ( (*(_DWORD *)(v25 + 252) & 0x80u) == 0
        && *(_QWORD *)(v25 + 184) == ((*(_QWORD *)(*(_QWORD *)a1 + 496LL) + 24LL) & -(__int64)(*(_QWORD *)(*(_QWORD *)a1 + 496LL) != 0LL)) )
      {
        if ( *(_QWORD *)(v25 + 80) )
        {
          v52 = *(_QWORD *)(v25 + 80);
          RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v45);
          if ( v52 )
          {
            if ( v45 )
            {
              if ( !(unsigned int)RGNOBJ::bContain((RGNOBJ *)&v52, (struct _RECTL *)&v59) )
              {
                RGNMEMOBJ::RGNMEMOBJ((__int64)&v44);
                if ( v44 )
                {
                  v61 = v24[16] - v24[14];
                  v62 = v24[17] - v24[15];
                  v60 = 0LL;
                  RGNOBJ::vSet((__int64)&v45, (__int64)&v60);
                  if ( (unsigned int)RGNOBJ::iCombine((__int64)&v44, (__int64)&v45, (__int64)&v52, 4LL) )
                  {
                    v7 = v44;
                    v22 = 1;
                  }
                  else if ( v44 )
                  {
                    RGNOBJ::vDeleteRGNOBJ((__int64)&v44);
                  }
                }
              }
            }
          }
          RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v45);
          if ( !v22 )
          {
            goto LABEL_50;
          }
        }
        else
        {
          v22 = 1;
        }
        v26 = *(_QWORD *)(v25 + 184);
        v46 = 0LL;
        if ( v26 )
        {
          v27 = *(_DWORD *)(v26 + 32);
          v28 = *(_DWORD *)(v26 + 36);
        }
        else
        {
          v28 = HIDWORD(v46);
          v27 = v46;
        }
        v50.x = v24[14];
        v29 = v24[15];
        *(_QWORD *)&v59.left = 0LL;
        v59.right = v27;
        v59.bottom = v28;
        *(_DWORD *)(v25 + 252) |= 0x80u;
        v50.y = v29;
        if ( v7 )
        {
          v46 = *(_QWORD *)(v7 + 52);
          v47 = *(_DWORD *)(v7 + 60);
          v48 = *(_DWORD *)(v7 + 64);
          ERECTL::operator*=(&v59.left, (int *)&v46);
          if ( ERECTL::bEmpty((ERECTL *)&v59) )
          {
            v46 = v7;
            RGNOBJ::vDeleteRGNOBJ((__int64)&v46);
            *(_DWORD *)(v25 + 252) |= 0x80u;
            v22 = 0;
          }
        }
      }
    }
LABEL_50:
    DWMSPRITEREF::~DWMSPRITEREF((DWMSPRITEREF *)v55);
    v6 = v51;
    goto LABEL_51;
  }
LABEL_57:
  v30 = *(DC **)a1;
  v31 = (struct _POINTL *)(v15 + 2576);
  if ( !*(_DWORD *)(*(_QWORD *)a1 + 492LL) )
  {
    v31 = &v50;
  }
  ERECTL::bOffsetAdd((ERECTL *)&v59, v31, 0);
  v32 = *(_QWORD *)(v15 + 2544);
  v33 = *(_DWORD *)(v15 + 2580);
  v42.left = *(_DWORD *)(v15 + 2576);
  v42.right = *(_DWORD *)(v32 + 56) + v42.left;
  v34 = *(_DWORD *)(v32 + 60);
  v42.top = v33;
  v42.bottom = v33 + v34;
  ERECTL::operator*=(&v59.left, &v42.left);
  if ( IsRectEmptyInl(&v59) )
  {
    goto LABEL_60;
  }
  left = v59.left;
  top = v59.top;
  if ( *((_DWORD *)v30 + 123) )
  {
    v59.left -= *(_DWORD *)(v15 + 2576);
    v59.right -= *(_DWORD *)(v15 + 2576);
    v59.top -= *(_DWORD *)(v15 + 2580);
    v59.bottom -= *(_DWORD *)(v15 + 2580);
  }
  else
  {
    v59.right -= v50.x;
    v59.left -= v50.x;
    v59.bottom -= v50.y;
    v59.top -= v50.y;
  }
  v38 = *(HSURF *)(*((_QWORD *)v30 + 62) + 32LL);
  DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v58);
  v39 = *((_QWORD *)a1 + 2);
  while ( 1 )
  {
    DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v57);
    if ( !(unsigned int)DEVLOCKOBJ::bLock((__int64)v57, (__int64)a1, 0LL) )
    {
      DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v57);
      goto LABEL_80;
    }
    v40 = *(_QWORD *)(*(_QWORD *)a1 + 48LL);
    if ( v40 )
    {
      v41 = *(__int64 (__fastcall **)(_QWORD, unsigned __int64 *))(v40 + 3456);
      if ( v41 )
      {
        v6 = v41(*(_QWORD *)(v40 + 1784), &v54);
        if ( v6 == 258 )
        {
          KeDelayExecutionThread(0, 0, *(PLARGE_INTEGER *)(v39 + 2280));
          --v43;
        }
      }
    }
    else
    {
      v6 = -1073741823;
    }
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v57);
    if ( v6 != 258 )
    {
      break;
    }
    if ( !v43 )
    {
      goto LABEL_80;
    }
  }
  if ( v6 >= 0 )
  {
    return bSpDwmUpdateSurface(0LL, v54, a1, v38, 1.0, left, top, (struct ERECTL *)&v59, (struct REGION *)v7);
  }
LABEL_80:
  if ( v7 )
  {
    *(_QWORD *)&v42.left = v7;
    RGNOBJ::vDeleteRGNOBJ((__int64)&v42);
  }
  return 0LL;
}
