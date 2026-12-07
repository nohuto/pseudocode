/*
 * XREFs of ?bCreateDIB@SURFMEM@@QEAAHPEAU_DEVBITMAPINFO@@PEAX1K1_KHHH@Z
 * Callers:
 *     ?CreateDriverSurfMem@@YA?AVSURFMEM@@KPEAUDHSURF__@@UtagSIZE@@JKKPEAX@Z
 *     ?GreCreateBitmapInternal@@YAPEAUHBITMAP__@@HHIIAEAV?$umptr_r@E@@@Z
 *     ?hbmCreateClone@@YAPEAUHBITMAP__@@PEAVSURFACE@@KK@Z
 *     EngCreateRedirectionDeviceBitmap
 *     pProcessDfbSurfacesInternal
 * Callees:
 *     ??0EPALOBJ@@QEAA@PEAUHPALETTE__@@@Z
 *     ??1EPALOBJ@@QEAA@XZ
 *     ??1HmgInsertObjectHelper@@QEAA@XZ
 *     ??1MapViewOfSectionObj@Gre@@QEAA@XZ
 *     ??1SectionObj@Gre@@QEAA@XZ
 *     ?AllocateKernelSection@@YAJKKPEAPEAX@Z
 *     ?AllocateKernelSectionForUserMapping@@YAJKPEAPEAX@Z
 *     ?AllocateSharedSection@@YAJKPEAPEAX00@Z
 *     ?bInit@W32PIDLOCK@@QEAA_NXZ
 *     ?EngTryFreeUserMem@@YA_NPEAX@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?GrepCaptureLiveMemoryDump@@YAXK_K000W4GrepCaptureLiveMemoryDumpOptions@@@Z
 *     ?Insert@HmgInsertObjectHelper@@QEAAPEAUHOBJ__@@AEAUSESSION_GLOBALS@Base@Gre@@PEAVOBJECT@@_N2E@Z
 *     ?set_AppContainerW32PID@SURFACE@@QEAAXK@Z
 *     ?vCleanUp@W32PIDLOCK@@QEAAXXZ
 *     ?vFreeKernelSection@@YAXPEAX@Z
 *     ?vUnrefPalette@XEPALOBJ@@QEAAXXZ
 *     EngAllocUserMemEx
 *     GreDeleteFastMutex
 *     PALLOCMEM
 *     PALLOCNOZ
 *     PushThreadGuardedObject
 *     SURFACE_Allocate
 *     SURFACE_Free
 *     UMPDGetThreadClientPID
 *     UserIsCurrentProcessImmersiveAppContainer
 */

__int64 __fastcall SURFMEM::bCreateDIB(
        SURFMEM *this,
        struct _DEVBITMAPINFO *a2,
        void *a3,
        void *a4,
        unsigned int a5,
        void *a6,
        unsigned __int64 a7,
        int a8,
        int a9,
        int a10)
{
  unsigned int v10; // eax
  __int16 v13; // r15
  unsigned __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rbx
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int v21; // eax
  __int64 v22; // rbx
  unsigned __int64 v23; // rbx
  __int64 v24; // rax
  unsigned __int64 v25; // rbx
  int v27; // eax
  int v28; // eax
  void *v29; // r14
  unsigned __int64 v30; // rcx
  __int64 v31; // r15
  _DWORD *v32; // r12
  int v33; // eax
  int v34; // eax
  PVOID v35; // rax
  SIZE_T v36; // rcx
  void *v37; // rax
  _QWORD *v38; // rax
  unsigned int v39; // ebx
  HPALETTE v40; // rdx
  __int64 v41; // rdx
  _WORD *v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rax
  unsigned int CurrentProcessId; // ecx
  __int64 v46; // rax
  _DWORD *v47; // rcx
  struct _GRETHREAD *CurrentThread; // rax
  _QWORD *v49; // rax
  _QWORD *v50; // rax
  int v51; // ecx
  __int64 v52; // rcx
  __int64 v53; // rcx
  char *v54; // r8
  struct _GRETHREAD *v55; // rax
  unsigned int v56; // eax
  __int64 SessionState; // rax
  __int64 v58; // rcx
  __int64 v59; // rbx
  struct OBJECT *v60; // r8
  struct HOBJ__ *v61; // rax
  __int64 v62; // rcx
  SURFACE *v63; // rbx
  unsigned int v64; // eax
  _OWORD *v65; // rax
  void *v66; // [rsp+30h] [rbp-81h] BYREF
  __int64 v67; // [rsp+38h] [rbp-79h]
  int v68; // [rsp+40h] [rbp-71h]
  void *v69; // [rsp+48h] [rbp-69h] BYREF
  __int128 v70; // [rsp+50h] [rbp-61h] BYREF
  __int128 v71; // [rsp+60h] [rbp-51h]
  __int64 v72; // [rsp+70h] [rbp-41h]
  char v73; // [rsp+78h] [rbp-39h]
  __int128 v74; // [rsp+80h] [rbp-31h] BYREF
  __int128 v75; // [rsp+90h] [rbp-21h]
  __int128 v76; // [rsp+A0h] [rbp-11h]
  void *v77; // [rsp+100h] [rbp+4Fh] BYREF
  int v78; // [rsp+108h] [rbp+57h]
  PVOID Buffer; // [rsp+110h] [rbp+5Fh] BYREF
  void *v80; // [rsp+118h] [rbp+67h]

  v80 = a4;
  Buffer = a3;
  *((_BYTE *)this + 8) = 8;
  *(_QWORD *)this = 0LL;
  v10 = *((_DWORD *)a2 + 1);
  v68 = 1;
  LODWORD(v67) = 0;
  v13 = 0;
  v14 = 0LL;
  if ( v10 > 0x7FFFFFFF )
  {
    return 0LL;
  }
  v15 = *((unsigned int *)a2 + 2);
  if ( (unsigned int)v15 > 0x7FFFFFFF )
  {
    return 0LL;
  }
  v16 = v10;
  v17 = *(_DWORD *)a2;
  if ( *(_DWORD *)a2 > 6u )
  {
    v27 = v17 - 7;
    if ( v27 )
    {
      v28 = v27 - 1;
      if ( v28 )
      {
        if ( (unsigned int)(v28 - 1) > 1 )
        {
          return 0LL;
        }
      }
    }
    LODWORD(v23) = 0;
    v14 = 1LL;
    goto LABEL_24;
  }
  if ( v17 == 6 )
  {
    v23 = 4 * v16;
  }
  else
  {
    v18 = v17 - 1;
    if ( v18 )
    {
      v19 = v18 - 1;
      if ( v19 )
      {
        v20 = v19 - 1;
        if ( v20 )
        {
          v21 = v20 - 1;
          if ( v21 )
          {
            if ( v21 != 1 )
            {
              return 0LL;
            }
            v22 = 3 * (v16 + 1);
          }
          else
          {
            v22 = 2 * v16 + 2;
          }
        }
        else
        {
          v22 = v16 + 3;
        }
        v23 = v22 & 0xFFFFFFFFFFFFFFFCuLL;
        goto LABEL_18;
      }
      v24 = 0x7FFFFFFFFFFFFFFCLL;
      v25 = (unsigned __int64)(v16 + 7) >> 1;
    }
    else
    {
      v24 = 0x1FFFFFFFFFFFFFFCLL;
      v25 = (unsigned __int64)(v16 + 31) >> 3;
    }
    v23 = v24 & v25;
  }
LABEL_18:
  if ( v23 > 0x7FFFFFFF )
  {
    return 0LL;
  }
LABEL_24:
  v66 = 0LL;
  v78 = 0;
  v29 = 0LL;
  v69 = 0LL;
  LOBYTE(v77) = 0;
  v74 = 0LL;
  v75 = 0LL;
  v76 = 0LL;
  if ( !a3 )
  {
    if ( (_DWORD)v14 )
    {
      v30 = *((unsigned int *)a2 + 3);
    }
    else
    {
      v30 = (unsigned int)v23 * v15;
    }
    v31 = v30 + 696;
    if ( v30 + 696 < v30 || (unsigned __int64)v31 > 0x7FFFFFFF )
    {
      return 0LL;
    }
    v32 = (_DWORD *)((char *)a2 + 24);
    v33 = *((_DWORD *)a2 + 6);
    if ( (v33 & 0x40000) != 0 && v31 > 4096 )
    {
      v33 |= 8u;
      *v32 = v33;
    }
    if ( (v33 & 8) != 0 )
    {
      if ( (v33 & 0x80u) == 0 )
      {
        v34 = EngAllocUserMemEx((int)v31, v15, &Buffer);
      }
      else
      {
        v34 = AllocateSharedSection(v31, &v66, &v69, &Buffer);
        v29 = v66;
      }
      if ( v34 < 0 )
      {
        return 0LL;
      }
      v35 = Buffer;
    }
    else
    {
      if ( (v33 & 0x810) == 0 )
      {
        goto LABEL_50;
      }
      if ( (v33 & 0x800) != 0 )
      {
        if ( !W32PIDLOCK::bInit((W32PIDLOCK *)&v74) )
        {
          return 0LL;
        }
        AllocateKernelSectionForUserMapping(v31 - 696, &v66);
        v29 = v66;
        if ( !v66 )
        {
          W32PIDLOCK::vCleanUp((W32PIDLOCK *)&v74);
          return 0LL;
        }
      }
      else
      {
        AllocateKernelSection(v31, v15, &Buffer);
      }
      v35 = Buffer;
      if ( !Buffer && !v29 )
      {
        goto LABEL_50;
      }
      LODWORD(v67) = *v32 & 0x800 | 0x10;
    }
    if ( v35 || v29 )
    {
LABEL_54:
      v13 = v67;
      goto LABEL_63;
    }
LABEL_50:
    v36 = (unsigned int)(v31 - 696);
    if ( (*v32 & 2) != 0 )
    {
      v37 = (void *)PALLOCNOZ(v36, 1835167815LL, (__int64)a3);
    }
    else
    {
      v37 = (void *)PALLOCMEM(v36, 0x6D627047u);
    }
    Buffer = v37;
    LOBYTE(v77) = 1;
    if ( !v37 )
    {
      return 0LL;
    }
    goto LABEL_54;
  }
  if ( a9 )
  {
    v14 = (_DWORD)v14 ? *((unsigned int *)a2 + 3) : (unsigned int)v23 * v15;
    if ( v14 > 0x7FFFFFFF )
    {
      return 0LL;
    }
  }
  v32 = (_DWORD *)((char *)a2 + 24);
  if ( (*((_DWORD *)a2 + 6) & 0x800) != 0 )
  {
    if ( !W32PIDLOCK::bInit((W32PIDLOCK *)&v74) )
    {
      return 0LL;
    }
    v13 = 2048;
    v78 = 1;
  }
LABEL_63:
  v38 = SURFACE_Allocate(v14);
  *(_QWORD *)this = v38;
  if ( !v38 )
  {
    v39 = 0;
    goto LABEL_65;
  }
  v67 = *(_QWORD *)((char *)a2 + 4);
  v38[7] = v67;
  *(_WORD *)(*(_QWORD *)this + 100LL) = 0;
  *(_QWORD *)(*(_QWORD *)this + 144LL) = 0LL;
  *(_QWORD *)(*(_QWORD *)this + 224LL) = 0LL;
  v40 = (HPALETTE)*((_QWORD *)a2 + 2);
  if ( v40 )
  {
    EPALOBJ::EPALOBJ((EPALOBJ *)&v66, v40);
    v41 = *(_QWORD *)this;
    if ( v66 )
    {
      *(_QWORD *)(v41 + 128) = v66;
      v66 = 0LL;
    }
    else
    {
      *(_QWORD *)(v41 + 128) = 0LL;
    }
    EPALOBJ::~EPALOBJ((int **)&v66);
    v42 = (_WORD *)((char *)a2 + 24);
  }
  else
  {
    v42 = v32;
    *(_QWORD *)(*(_QWORD *)this + 128LL) = 0LL;
  }
  v43 = *(_QWORD *)this;
  v66 = v42;
  *(_QWORD *)(v43 + 72) = Buffer;
  v44 = *(_QWORD *)this;
  Buffer = 0LL;
  *(_BYTE *)(v44 + 688) = (_BYTE)v77;
  *(_DWORD *)(*(_QWORD *)this + 96LL) = *(_DWORD *)a2;
  *(_WORD *)(*(_QWORD *)this + 102LL) = v13 | *v42 & 0x89;
  CurrentProcessId = (unsigned int)PsGetCurrentProcessId();
  v46 = *(_QWORD *)this;
  v67 = 0LL;
  *(_DWORD *)(v46 + 208) = CurrentProcessId & 0xFFFFFFFC;
  *(_QWORD *)(*(_QWORD *)this + 184LL) = v80;
  *(_DWORD *)(*(_QWORD *)this + 212LL) = a5;
  *(_QWORD *)(*(_QWORD *)this + 192LL) = a6;
  *(_QWORD *)(*(_QWORD *)this + 200LL) = a7;
  *(_DWORD *)(*(_QWORD *)this + 216LL) = a10;
  v47 = v66;
  *(_QWORD *)(*(_QWORD *)this + 24LL) = 0LL;
  *(_QWORD *)(*(_QWORD *)this + 40LL) = 0LL;
  *(_DWORD *)(*(_QWORD *)this + 112LL) = *v47 & 0x40000;
  *(_QWORD *)(*(_QWORD *)this + 136LL) = 0LL;
  *(_QWORD *)(*(_QWORD *)this + 152LL) = 0LL;
  *(_QWORD *)(*(_QWORD *)this + 160LL) = 0LL;
  *(_DWORD *)(*(_QWORD *)this + 168LL) = 0;
  *(_QWORD *)(*(_QWORD *)this + 176LL) = 0LL;
  *(_QWORD *)(*(_QWORD *)this + 48LL) = 0LL;
  *(_QWORD *)(*(_QWORD *)this + 104LL) = 0LL;
  CurrentThread = GreGetCurrentThread();
  if ( CurrentThread )
  {
    *((_QWORD *)CurrentThread + 36) = 0LL;
  }
  *(_QWORD *)(*(_QWORD *)this + 248LL) = 0LL;
  *(_QWORD *)(*(_QWORD *)this + 256LL) = 0LL;
  *(_QWORD *)(*(_QWORD *)this + 264LL) = 0LL;
  *(_QWORD *)(*(_QWORD *)this + 648LL) = 0LL;
  *(_DWORD *)(*(_QWORD *)this + 656LL) = 0;
  *(_DWORD *)(*(_QWORD *)this + 116LL) = 0;
  *(_DWORD *)(*(_QWORD *)this + 120LL) = 0;
  *(_QWORD *)(*(_QWORD *)this + 568LL) = 0LL;
  *(_QWORD *)(*(_QWORD *)this + 560LL) = 0LL;
  v49 = (_QWORD *)(*(_QWORD *)this + 232LL);
  v49[1] = v49;
  *v49 = v49;
  *(_DWORD *)(*(_QWORD *)this + 320LL) = 0;
  *(_DWORD *)(*(_QWORD *)this + 324LL) = 0;
  *(_QWORD *)(*(_QWORD *)this + 632LL) = 0LL;
  v50 = (_QWORD *)(*(_QWORD *)this + 528LL);
  v50[1] = v50;
  *v50 = v50;
  *(_QWORD *)(*(_QWORD *)this + 624LL) = 0LL;
  if ( v78 )
  {
    *(_DWORD *)(*(_QWORD *)this + 116LL) |= 1u;
  }
  if ( a6 && !a10 )
  {
    *(_WORD *)(*(_QWORD *)this + 102LL) |= 4u;
  }
  v51 = *(_DWORD *)a2;
  if ( *(_DWORD *)a2 != 8 && (((v51 - 7) & 0xFFFFFFFC) != 0 || v51 == 8) )
  {
    *(_DWORD *)(*(_QWORD *)this + 64LL) = *((_DWORD *)a2 + 2) * v23;
    v52 = *(_QWORD *)this;
    if ( (*(_DWORD *)v66 & 1) == 0 )
    {
      *(_DWORD *)(v52 + 88) = -(int)v23;
      *(_QWORD *)(*(_QWORD *)this + 80LL) = *(_QWORD *)(*(_QWORD *)this + 72LL)
                                          + (unsigned int)(*(_DWORD *)(*(_QWORD *)this + 64LL) - v23);
      goto LABEL_95;
    }
    *(_DWORD *)(v52 + 88) = v23;
    goto LABEL_93;
  }
  *(_WORD *)(*(_QWORD *)this + 102LL) &= ~0x800u;
  *(_DWORD *)(*(_QWORD *)this + 88LL) = 0;
  *(_DWORD *)(*(_QWORD *)this + 64LL) = *((_DWORD *)a2 + 3);
  if ( *(_DWORD *)a2 != 9 && *(_DWORD *)a2 != 10 )
  {
LABEL_93:
    *(_QWORD *)(*(_QWORD *)this + 80LL) = *(_QWORD *)(*(_QWORD *)this + 72LL);
    goto LABEL_95;
  }
  *(_QWORD *)(*(_QWORD *)this + 80LL) = 0LL;
LABEL_95:
  v53 = *(_QWORD *)this;
  if ( *(char *)(*(_QWORD *)this + 102LL) < 0 )
  {
    v54 = (char *)v69;
    *(_QWORD *)(v53 + 584) = v29;
    *(_QWORD *)(*(_QWORD *)this + 592LL) = v54;
    *(_QWORD *)(*(_QWORD *)this + 600LL) = &v54[*(_QWORD *)(*(_QWORD *)this + 80LL)
                                              - *(_QWORD *)(*(_QWORD *)this + 72LL)];
    *(_DWORD *)(*(_QWORD *)this + 608LL) = 1;
    v55 = GreGetCurrentThread();
    if ( v55 && *((_QWORD *)v55 + 8) )
    {
      v56 = (unsigned int)UMPDGetThreadClientPID((__int64)v55);
      v53 = v56;
      *(_DWORD *)(*(_QWORD *)this + 612LL) = v56;
      *(_DWORD *)(*(_QWORD *)this + 616LL) = 1;
    }
    else
    {
      *(_DWORD *)(*(_QWORD *)this + 612LL) = 0;
      *(_DWORD *)(*(_QWORD *)this + 616LL) = 0;
    }
  }
  SessionState = W32GetSessionState(v53);
  v58 = *(_QWORD *)this;
  v59 = *(_QWORD *)(SessionState + 88);
  *(_DWORD *)(v58 + 92) = _InterlockedIncrement((volatile signed __int32 *)(v59 + 4364));
  v70 = 0LL;
  v71 = 0LL;
  PushThreadGuardedObject(
    &v70,
    (__int64)&v70,
    (__int64)UnexpectedThreadTerminationHandler<HmgInsertObjectHelper>::OnUnexpectedThreadTerminationStatic);
  v60 = *(struct OBJECT **)this;
  v72 = 0LL;
  v73 = 0;
  v61 = HmgInsertObjectHelper::Insert(
          (HmgInsertObjectHelper *)&v70,
          (struct Gre::Base::SESSION_GLOBALS *)v59,
          v60,
          1u,
          a8 != 0,
          5);
  v62 = *(_QWORD *)this;
  if ( v61 )
  {
    *(_QWORD *)(v62 + 32) = *(_QWORD *)v62;
    if ( (unsigned int)UserIsCurrentProcessImmersiveAppContainer(v62) )
    {
      v63 = *(SURFACE **)this;
      v64 = (unsigned int)PsGetCurrentProcessId();
      SURFACE::set_AppContainerW32PID(v63, v64 & 0xFFFFFFFC);
    }
    v39 = v68;
  }
  else
  {
    if ( *(_QWORD *)(v62 + 128) )
    {
      v69 = *(void **)(v62 + 128);
      XEPALOBJ::vUnrefPalette((XEPALOBJ *)&v69);
      *(_QWORD *)(*(_QWORD *)this + 128LL) = 0LL;
    }
    SURFACE_Free(*(_QWORD **)this);
    *(_QWORD *)this = 0LL;
    v39 = 0;
  }
  HmgInsertObjectHelper::~HmgInsertObjectHelper((HmgInsertObjectHelper *)&v70);
  if ( v39 )
  {
    if ( (*(_WORD *)(*(_QWORD *)this + 102LL) & 0x800) != 0 && *((_QWORD *)&v76 + 1) )
    {
      *(_QWORD *)(*(_QWORD *)this + 248LL) = v29;
      v65 = *(_OWORD **)this;
      v65[17] = v74;
      v65[18] = v75;
      v65[19] = v76;
      *(_QWORD *)(*(_QWORD *)this + 72LL) = 0LL;
      *(_QWORD *)(*(_QWORD *)this + 80LL) = 0LL;
      *(_DWORD *)(*(_QWORD *)this + 112LL) |= 0x200u;
    }
    return v39;
  }
LABEL_65:
  if ( !Buffer && !v29 )
  {
    return v39;
  }
  if ( (*v32 & 8) != 0 )
  {
    if ( (*v32 & 0x80u) == 0 )
    {
      EngTryFreeUserMem(Buffer);
      return v39;
    }
    if ( *((_QWORD *)GreGetCurrentThread() + 8) )
    {
      v70 = 0uLL;
      v71 = (unsigned __int64)Buffer;
      LODWORD(v72) = 1;
      Gre::MapViewOfSectionObj::~MapViewOfSectionObj((Gre::MapViewOfSectionObj *)&v70);
      v70 = 0uLL;
      v71 = (unsigned __int64)Buffer;
      LODWORD(v72) = 2;
      Gre::MapViewOfSectionObj::~MapViewOfSectionObj((Gre::MapViewOfSectionObj *)&v70);
      if ( !v29 )
      {
LABEL_71:
        GrepCaptureLiveMemoryDump(0x190u, 68LL, 2LL, 0LL, 0LL, 0);
        return v39;
      }
LABEL_115:
      v77 = v29;
      Gre::SectionObj::~SectionObj(&v77);
    }
  }
  else
  {
    if ( (v13 & 0x800) == 0 )
    {
      if ( (v13 & 0x10) != 0 )
      {
        vFreeKernelSection(Buffer);
      }
      else if ( (_BYTE)v77 )
      {
        if ( Buffer )
        {
          GreDeleteFastMutex((char *)Buffer);
        }
      }
      return v39;
    }
    W32PIDLOCK::vCleanUp((W32PIDLOCK *)&v74);
    if ( !v78 )
    {
      if ( !v29 )
      {
        goto LABEL_71;
      }
      goto LABEL_115;
    }
  }
  return v39;
}
