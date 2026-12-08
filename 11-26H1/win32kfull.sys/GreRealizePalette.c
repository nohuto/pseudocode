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
  __int64 v10; // rcx
  __int64 CurrentProcessWin32Process; // rax
  int v12; // eax
  _DWORD *v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rcx
  _QWORD *v16; // rax
  void *v17; // rcx
  _DWORD *v18; // rcx
  unsigned int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rbx
  __int64 v25; // rdx
  int v26; // eax
  _DWORD *v27; // rdx
  __int64 v28; // rax
  __int64 v29; // rcx
  _QWORD *v30; // r8
  void *v31; // rcx
  _DWORD *v32; // rcx
  __int64 matched; // rax
  void (__fastcall *v34)(_QWORD, __int64 *, _QWORD, _QWORD, _DWORD); // rax
  _DWORD *v35; // r8
  unsigned int v36; // r9d
  __int64 v37; // [rsp+20h] [rbp-E0h]
  __int64 v38; // [rsp+28h] [rbp-D8h]
  __int64 v39; // [rsp+30h] [rbp-D0h]
  __int64 v40; // [rsp+38h] [rbp-C8h]
  __int64 v41; // [rsp+40h] [rbp-C0h]
  __int64 *v42; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v43; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v44; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v45; // [rsp+68h] [rbp-98h] BYREF
  int v46; // [rsp+70h] [rbp-90h]
  __int64 v47; // [rsp+78h] [rbp-88h] BYREF
  __int64 v48; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v49[8]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v50; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v51[32]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v52; // [rsp+C0h] [rbp-40h]
  __int64 v53; // [rsp+C8h] [rbp-38h]
  char v54; // [rsp+E0h] [rbp-20h]
  struct DC *v55[14]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v56[192]; // [rsp+160h] [rbp+60h] BYREF
  int v57; // [rsp+238h] [rbp+138h] BYREF
  int v58; // [rsp+240h] [rbp+140h] BYREF
  __int64 v59; // [rsp+248h] [rbp+148h] BYREF

  v58 = 0;
  v57 = 0;
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v55, a1);
  if ( !v55[0] )
  {
    goto LABEL_9;
  }
  v2 = Gre::Base::Globals(v1);
  v44 = *((_QWORD *)v55[0] + 6);
  v3 = Gre::Base::Globals(v55[0]);
  SEMOBJSHARED<1>::SEMOBJSHARED<1>(&v50, v3);
  NEEDGRELOCK::vLock((__int64)v49, (__int64)&v44);
  v4 = *(_QWORD *)(*((_QWORD *)v55[0] + 6) + 56LL);
  if ( v4 )
  {
    GreAcquireSemaphoreInternal(*(_QWORD *)(*((_QWORD *)v55[0] + 6) + 56LL));
    GrepAcquireLockValidate<4>();
  }
  DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v56, (struct PDEVOBJ *)&v44);
  v5 = v44;
  v6 = *(_QWORD *)(v44 + 1792);
  v43 = v6;
  v42 = (__int64 *)*((_QWORD *)v55[0] + 11);
  v7 = *v42;
  if ( (*(_DWORD *)(v44 + 2156) & 0x100) != 0 )
  {
    SEMOBJ<13>::SEMOBJ<13>(&v48, v2);
    if ( v7 == *((_QWORD *)v2 + 470) )
    {
      goto LABEL_80;
    }
    if ( *(_DWORD *)(*((_QWORD *)v55[0] + 122) + 208LL) != 1 )
    {
      goto LABEL_81;
    }
    v10 = (unsigned __int16)*((_DWORD *)v2 + 940) | (*((_DWORD *)v2 + 940) >> 8) & 0xFF0000u;
    if ( ((unsigned __int16)v7 | ((unsigned int)v7 >> 8) & 0xFF0000) != (_DWORD)v10 )
    {
      goto LABEL_81;
    }
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v10);
    if ( CurrentProcessWin32Process )
    {
      CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    }
    if ( *((_QWORD *)v2 + 471) == CurrentProcessWin32Process )
    {
LABEL_80:
      if ( !(unsigned int)XEPALOBJ::bIsPalDefault((__int64)&v42) )
      {
        v25 = v42[9];
        if ( !v25 || v25 != v42[10] || (v26 = XEPALOBJ::ulTime((XEPALOBJ *)&v43), *v27 != v26) )
        {
          SEMOBJ<20>::SEMOBJ<20>((Gre::Base *)&v59);
          PALDCOBJs::PALDCOBJs((PALDCOBJs *)v51, v2, (HDC)v42[5], v55[0]);
          if ( v54 )
          {
            v28 = v52;
            v29 = v53;
            while ( v28 != v29 )
            {
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v28 + 976LL) + 152LL) |= 0xFu;
              v28 += 8LL;
            }
            v30 = v42;
            v31 = (void *)v42[11];
            if ( v31 )
            {
              if ( v31 != (void *)v42[9] )
              {
                Win32FreePool(v31);
                v30 = v42;
              }
              v30[11] = 0LL;
              v30 = v42;
            }
            v32 = (_DWORD *)v30[9];
            if ( v32 && !*v32 )
            {
              if ( (_DWORD *)v30[10] != v32 )
              {
                Win32FreePool(v32);
                v30 = v42;
              }
              v30[9] = 0LL;
              v30 = v42;
            }
            if ( v30[9] )
            {
              vMatchAPal((__int64)v55[0], v43, (__int64)v30, (__int64)&v57, (__int64)&v58);
            }
            else
            {
              matched = ptransMatchAPal((__int64)v32, v43, (__int64)v30, 1, &v57, &v58);
              v42[9] = matched;
            }
            v42[11] = v42[10];
            v42[10] = v42[9];
          }
          PALDCOBJs::~PALDCOBJs((PALDCOBJs *)v51);
          v24 = v59;
          goto LABEL_65;
        }
      }
    }
    else
    {
LABEL_81:
      if ( !(unsigned int)XEPALOBJ::bIsPalDefault((__int64)&v42) )
      {
        if ( !v42[10] || (v12 = XEPALOBJ::ulTime((XEPALOBJ *)&v43), *v13 != v12) )
        {
          SEMOBJ<20>::SEMOBJ<20>((Gre::Base *)&v47);
          PALDCOBJs::PALDCOBJs((PALDCOBJs *)v51, v2, (HDC)v42[5], v55[0]);
          if ( v54 )
          {
            v14 = v52;
            v15 = v53;
            while ( v14 != v15 )
            {
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v14 + 976LL) + 152LL) |= 0xFu;
              v14 += 8LL;
            }
            v16 = v42;
            v17 = (void *)v42[11];
            if ( v17 )
            {
              if ( v17 != (void *)v42[9] )
              {
                Win32FreePool(v17);
                v16 = v42;
              }
              v16[11] = 0LL;
              v16 = v42;
            }
            v18 = (_DWORD *)v16[9];
            if ( v18 && !*v18 )
            {
              if ( (_DWORD *)v16[10] != v18 )
              {
                Win32FreePool(v18);
                v16 = v42;
              }
              v16[9] = 0LL;
              v16 = v42;
            }
            if ( !v16[9] )
            {
              LODWORD(v41) = 1;
              LODWORD(v40) = 2048;
              v46 = 0;
              v45 = 0LL;
              LODWORD(v39) = 0;
              LODWORD(v38) = 0;
              LODWORD(v37) = 0;
              if ( (unsigned int)PALMEMOBJ::bCreatePalette(
                                   (__int64)&v45,
                                   1LL,
                                   *(unsigned int *)(v43 + 28),
                                   0LL,
                                   v37,
                                   v38,
                                   v39,
                                   v40,
                                   v41) )
              {
                v19 = *(_DWORD *)(v43 + 28);
                if ( v19 >= *(_DWORD *)(v45 + 28) )
                {
                  v19 = *(_DWORD *)(v45 + 28);
                }
                memmove(*(void **)(v45 + 112), *(const void **)(v43 + 112), 4LL * v19);
                *(_DWORD *)(v45 + 60) = *(_DWORD *)(v43 + 60);
                *(_DWORD *)(v45 + 24) = *(_DWORD *)(v43 + 24);
                XEPALOBJ::vComputeCallTables((__int64)&v45);
                v21 = ptransMatchAPal(v20, v45, (__int64)v42, 1, &v59, &v59);
                v42[9] = v21;
              }
              PALMEMOBJ::~PALMEMOBJ((__int64)&v45);
              v16 = v42;
            }
            v22 = v16[10];
            v16[11] = v22;
            if ( v42[9] )
            {
              v23 = ptransMatchAPal(v22, v43, (__int64)v42, 0, &v57, &v58);
              v42[10] = v23;
              if ( !v42[10] )
              {
                v42[10] = v42[9];
              }
            }
            else
            {
              v42[10] = 0LL;
            }
          }
          PALDCOBJs::~PALDCOBJs((PALDCOBJs *)v51);
          v24 = v47;
LABEL_65:
          if ( v24 )
          {
            EtwTraceGreLockReleaseSemaphore((__int64)L"Hmgr", v24);
            GrepReleaseLockValidate<20>();
            GreReleaseSemaphoreExclusiveInternal(v24);
          }
        }
      }
    }
    SEMOBJ<13>::vUnlock(&v48);
    v5 = v44;
    v6 = v43;
  }
  if ( v57 )
  {
    if ( (*(_DWORD *)(v5 + 40) & 0x400) == 0 )
    {
      v34 = *(void (__fastcall **)(_QWORD, __int64 *, _QWORD, _QWORD, _DWORD))(v5 + 1752);
      if ( v34 )
      {
        v34(*(_QWORD *)(*(_QWORD *)(v5 + 24) + 1784LL), &v43, 0LL, 0LL, *(_DWORD *)(v6 + 28));
        v6 = v43;
      }
    }
    if ( *(_DWORD *)(v6 + 28) == 256 )
    {
      v35 = &aPalHalftone;
      v36 = 0;
      while ( ((*v35 ^ *(_DWORD *)((char *)v35 + *(_QWORD *)(v6 + 112) - (_QWORD)&aPalHalftone)) & 0xFFFFFF) == 0 )
      {
        ++v36;
        ++v35;
        if ( v36 >= 0x100 )
        {
          if ( v36 == 256 )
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
  DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v56);
  if ( v4 )
  {
    GreReleaseSemaphoreCommon<4,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v4);
  }
  NEEDGRELOCK::vUnlock((__int64)v49);
  GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v50);
LABEL_9:
  v8 = v58 | (v57 << 16);
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v55);
  return v8;
}
