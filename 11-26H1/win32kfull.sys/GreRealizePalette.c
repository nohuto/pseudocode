/*
 * XREFs of GreRealizePalette
 * Callers:
 *     ?DrvRealizeHalftonePalette@@YAPEAVPALETTE@@PEAUHDEV__@@H@Z
 *     xxxRealizePalette
 * Callees:
 *     ??$GrepAcquireLockValidate@$03@@YAXXZ
 *     ??$GrepReleaseLockValidate@$0BE@@@YAXXZ
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$03P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJ@$0BE@@@QEAA@XZ
 *     ??0?$SEMOBJ@$0N@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0DEVLOCKOBJ@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??0PALDCOBJs@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHDC__@@PEAVDC@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ??1PALDCOBJs@@QEAA@XZ
 *     ?ptransMatchAPal@@YAPEAU_TRANSLATE@@PEAVDC@@VXEPALOBJ@@1HPEAK2@Z
 *     ?ulTime@XEPALOBJ@@QEAAKXZ
 *     ?vUnlock@?$SEMOBJ@$0N@@@QEAAXXZ
 *     _guard_dispatch_icall
 *     memmove
 */

__int64 __fastcall GreRealizePalette(__int64 a1)
{
  Gre::Base *v1; // rcx
  struct Gre::Base::SESSION_GLOBALS *v2; // rbx
  struct Gre::Base::SESSION_GLOBALS *v3; // rax
  __int64 v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rsi
  unsigned int v8; // ebx
  __int64 CurrentProcessWin32Process; // rax
  int v11; // eax
  _DWORD *v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rcx
  _QWORD *v15; // rax
  void *v16; // rcx
  _DWORD *v17; // rcx
  unsigned int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rbx
  __int64 v24; // rdx
  int v25; // eax
  _DWORD *v26; // rdx
  __int64 v27; // rax
  __int64 v28; // rcx
  _QWORD *v29; // r8
  void *v30; // rcx
  _DWORD *v31; // rcx
  __int64 matched; // rax
  void (__fastcall *v33)(_QWORD, __int64 *, _QWORD, _QWORD, _DWORD); // rax
  _DWORD *v34; // r8
  unsigned int v35; // r9d
  __int64 v36; // [rsp+20h] [rbp-E0h]
  __int64 v37; // [rsp+28h] [rbp-D8h]
  __int64 v38; // [rsp+30h] [rbp-D0h]
  __int64 v39; // [rsp+38h] [rbp-C8h]
  __int64 v40; // [rsp+40h] [rbp-C0h]
  __int64 *v41; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v42; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v43; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v44; // [rsp+68h] [rbp-98h] BYREF
  int v45; // [rsp+70h] [rbp-90h]
  __int64 v46; // [rsp+78h] [rbp-88h] BYREF
  __int64 v47; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v48[8]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v49; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v50[32]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v51; // [rsp+C0h] [rbp-40h]
  __int64 v52; // [rsp+C8h] [rbp-38h]
  char v53; // [rsp+E0h] [rbp-20h]
  struct DC *v54[14]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v55[192]; // [rsp+160h] [rbp+60h] BYREF
  int v56; // [rsp+238h] [rbp+138h] BYREF
  int v57; // [rsp+240h] [rbp+140h] BYREF
  __int64 v58; // [rsp+248h] [rbp+148h] BYREF

  v57 = 0;
  v56 = 0;
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v54, a1);
  if ( !v54[0] )
  {
    goto LABEL_9;
  }
  v2 = Gre::Base::Globals(v1);
  v43 = *((_QWORD *)v54[0] + 6);
  v3 = Gre::Base::Globals(v54[0]);
  SEMOBJSHARED<1>::SEMOBJSHARED<1>(&v49, v3);
  NEEDGRELOCK::vLock((__int64)v48, (__int64)&v43);
  v4 = *(_QWORD *)(*((_QWORD *)v54[0] + 6) + 56LL);
  if ( v4 )
  {
    GreAcquireSemaphoreInternal(*(_QWORD *)(*((_QWORD *)v54[0] + 6) + 56LL));
    GrepAcquireLockValidate<4>();
  }
  DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v55, (struct PDEVOBJ *)&v43);
  v5 = v43;
  v6 = *(_QWORD *)(v43 + 1792);
  v42 = v6;
  v41 = (__int64 *)*((_QWORD *)v54[0] + 11);
  v7 = *v41;
  if ( (*(_DWORD *)(v43 + 2156) & 0x100) != 0 )
  {
    SEMOBJ<13>::SEMOBJ<13>(&v47, v2);
    if ( v7 == *((_QWORD *)v2 + 470) )
    {
      goto LABEL_80;
    }
    if ( *(_DWORD *)(*((_QWORD *)v54[0] + 122) + 208LL) != 1
      || ((unsigned __int16)v7 | ((unsigned int)v7 >> 8) & 0xFF0000) != ((unsigned __int16)*((_DWORD *)v2 + 940) | (*((_DWORD *)v2 + 940) >> 8) & 0xFF0000) )
    {
      goto LABEL_81;
    }
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
    if ( CurrentProcessWin32Process )
    {
      CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    }
    if ( *((_QWORD *)v2 + 471) == CurrentProcessWin32Process )
    {
LABEL_80:
      if ( !(unsigned int)XEPALOBJ::bIsPalDefault((__int64)&v41) )
      {
        v24 = v41[9];
        if ( !v24 || v24 != v41[10] || (v25 = XEPALOBJ::ulTime((XEPALOBJ *)&v42), *v26 != v25) )
        {
          SEMOBJ<20>::SEMOBJ<20>((Gre::Base *)&v58);
          PALDCOBJs::PALDCOBJs((PALDCOBJs *)v50, v2, (HDC)v41[5], v54[0]);
          if ( v53 )
          {
            v27 = v51;
            v28 = v52;
            while ( v27 != v28 )
            {
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v27 + 976LL) + 152LL) |= 0xFu;
              v27 += 8LL;
            }
            v29 = v41;
            v30 = (void *)v41[11];
            if ( v30 )
            {
              if ( v30 != (void *)v41[9] )
              {
                Win32FreePool(v30);
                v29 = v41;
              }
              v29[11] = 0LL;
              v29 = v41;
            }
            v31 = (_DWORD *)v29[9];
            if ( v31 && !*v31 )
            {
              if ( (_DWORD *)v29[10] != v31 )
              {
                Win32FreePool(v31);
                v29 = v41;
              }
              v29[9] = 0LL;
              v29 = v41;
            }
            if ( v29[9] )
            {
              vMatchAPal((__int64)v54[0], v42, (__int64)v29, (__int64)&v56, (__int64)&v57);
            }
            else
            {
              matched = ptransMatchAPal((__int64)v31, v42, (__int64)v29, 1, &v56, &v57);
              v41[9] = matched;
            }
            v41[11] = v41[10];
            v41[10] = v41[9];
          }
          PALDCOBJs::~PALDCOBJs((PALDCOBJs *)v50);
          v23 = v58;
          goto LABEL_65;
        }
      }
    }
    else
    {
LABEL_81:
      if ( !(unsigned int)XEPALOBJ::bIsPalDefault((__int64)&v41) )
      {
        if ( !v41[10] || (v11 = XEPALOBJ::ulTime((XEPALOBJ *)&v42), *v12 != v11) )
        {
          SEMOBJ<20>::SEMOBJ<20>((Gre::Base *)&v46);
          PALDCOBJs::PALDCOBJs((PALDCOBJs *)v50, v2, (HDC)v41[5], v54[0]);
          if ( v53 )
          {
            v13 = v51;
            v14 = v52;
            while ( v13 != v14 )
            {
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v13 + 976LL) + 152LL) |= 0xFu;
              v13 += 8LL;
            }
            v15 = v41;
            v16 = (void *)v41[11];
            if ( v16 )
            {
              if ( v16 != (void *)v41[9] )
              {
                Win32FreePool(v16);
                v15 = v41;
              }
              v15[11] = 0LL;
              v15 = v41;
            }
            v17 = (_DWORD *)v15[9];
            if ( v17 && !*v17 )
            {
              if ( (_DWORD *)v15[10] != v17 )
              {
                Win32FreePool(v17);
                v15 = v41;
              }
              v15[9] = 0LL;
              v15 = v41;
            }
            if ( !v15[9] )
            {
              LODWORD(v40) = 1;
              LODWORD(v39) = 2048;
              v45 = 0;
              v44 = 0LL;
              LODWORD(v38) = 0;
              LODWORD(v37) = 0;
              LODWORD(v36) = 0;
              if ( (unsigned int)PALMEMOBJ::bCreatePalette(
                                   (__int64)&v44,
                                   1LL,
                                   *(unsigned int *)(v42 + 28),
                                   0LL,
                                   v36,
                                   v37,
                                   v38,
                                   v39,
                                   v40) )
              {
                v18 = *(_DWORD *)(v42 + 28);
                if ( v18 >= *(_DWORD *)(v44 + 28) )
                {
                  v18 = *(_DWORD *)(v44 + 28);
                }
                memmove(*(void **)(v44 + 112), *(const void **)(v42 + 112), 4LL * v18);
                *(_DWORD *)(v44 + 60) = *(_DWORD *)(v42 + 60);
                *(_DWORD *)(v44 + 24) = *(_DWORD *)(v42 + 24);
                XEPALOBJ::vComputeCallTables((__int64)&v44);
                v20 = ptransMatchAPal(v19, v44, (__int64)v41, 1, &v58, &v58);
                v41[9] = v20;
              }
              PALMEMOBJ::~PALMEMOBJ((__int64)&v44);
              v15 = v41;
            }
            v21 = v15[10];
            v15[11] = v21;
            if ( v41[9] )
            {
              v22 = ptransMatchAPal(v21, v42, (__int64)v41, 0, &v56, &v57);
              v41[10] = v22;
              if ( !v41[10] )
              {
                v41[10] = v41[9];
              }
            }
            else
            {
              v41[10] = 0LL;
            }
          }
          PALDCOBJs::~PALDCOBJs((PALDCOBJs *)v50);
          v23 = v46;
LABEL_65:
          if ( v23 )
          {
            EtwTraceGreLockReleaseSemaphore((__int64)L"Hmgr", v23);
            GrepReleaseLockValidate<20>();
            GreReleaseSemaphoreExclusiveInternal(v23);
          }
        }
      }
    }
    SEMOBJ<13>::vUnlock(&v47);
    v5 = v43;
    v6 = v42;
  }
  if ( v56 )
  {
    if ( (*(_DWORD *)(v5 + 40) & 0x400) == 0 )
    {
      v33 = *(void (__fastcall **)(_QWORD, __int64 *, _QWORD, _QWORD, _DWORD))(v5 + 1752);
      if ( v33 )
      {
        v33(*(_QWORD *)(*(_QWORD *)(v5 + 24) + 1784LL), &v42, 0LL, 0LL, *(_DWORD *)(v6 + 28));
        v6 = v42;
      }
    }
    if ( *(_DWORD *)(v6 + 28) == 256 )
    {
      v34 = &aPalHalftone;
      v35 = 0;
      while ( ((*v34 ^ *(_DWORD *)((char *)v34 + *(_QWORD *)(v6 + 112) - (_QWORD)&aPalHalftone)) & 0xFFFFFF) == 0 )
      {
        ++v35;
        ++v34;
        if ( v35 >= 0x100 )
        {
          if ( v35 == 256 )
          {
            *(_DWORD *)(v6 + 24) |= 0x100000u;
            goto LABEL_6;
          }
          break;
        }
      }
      *(_DWORD *)(v6 + 24) &= ~0x100000u;
    }
  }
LABEL_6:
  DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v55);
  if ( v4 )
  {
    GreReleaseSemaphoreCommon<4,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v4);
  }
  NEEDGRELOCK::vUnlock((__int64)v48);
  GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v49);
LABEL_9:
  v8 = v57 | (v56 << 16);
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v54);
  return v8;
}
