/*
 * XREFs of ??1SURFMEM@@QEAA@XZ
 * Callers:
 *     ?CreateDriverSurfMem@@YA?AVSURFMEM@@KPEAUDHSURF__@@UtagSIZE@@JKKPEAX@Z
 *     ?EngCreateLockedBitmap@@YAPEAU_SURFOBJ@@UtagSIZE@@JKKPEAX@Z
 *     ?GreCreateBitmapInternal@@YAPEAUHBITMAP__@@HHIIAEAV?$umptr_r@E@@@Z
 *     ?hbmCreateClone@@YAPEAUHBITMAP__@@PEAVSURFACE@@KK@Z
 *     ?hbmCreateDriverSurface@@YAPEAUHBITMAP__@@KPEAUDHSURF__@@UtagSIZE@@JKKPEAX@Z
 *     EngCreateBitmap
 *     EngCreateRedirectionDeviceBitmap
 *     pProcessDfbSurfacesInternal
 * Callees:
 *     ??0?$SEMOBJ@$0CE@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??1MapViewOfSectionObj@Gre@@QEAA@XZ
 *     ??1SectionObj@Gre@@QEAA@XZ
 *     ?EngTryFreeUserMem@@YA_NPEAX@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?GrepCaptureLiveMemoryDump@@YAXK_K000W4GrepCaptureLiveMemoryDumpOptions@@@Z
 *     ?GrepW32PidFromW32Process@@YAKPEAU_W32PROCESS@@@Z
 *     ?Unmap@MapViewOfSectionObj@Gre@@SA_NKPEAX@Z
 *     ?vCleanUp@W32PIDLOCK@@QEAAXXZ
 *     ?vFreeKernelSection@@YAXPEAX@Z
 *     ?vUnlock@?$SEMOBJ@$0CE@@@QEAAXXZ
 *     ?vUnrefPalette@XEPALOBJ@@QEAAXXZ
 *     HmgDecrementShareReferenceCount
 *     HmgRemoveObject
 *     SURFACE_Free
 */

void __fastcall SURFMEM::~SURFMEM(int **this)
{
  __int64 SessionState; // rax
  int *v3; // rdx
  struct Gre::Base::SESSION_GLOBALS *v4; // rbx
  __int64 v5; // rcx
  int *v6; // rax
  __int16 v7; // cx
  _QWORD *v8; // rsi
  void *v9; // r14
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  _QWORD *v13; // rax
  __int64 v14; // rcx
  PEPROCESS *v15; // rbx
  _QWORD *v16; // rax
  _QWORD *v17; // rcx
  _QWORD *v18; // rdx
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // r8
  __int128 v22; // [rsp+50h] [rbp-9h]
  __int128 v23; // [rsp+68h] [rbp+Fh] BYREF
  __int128 v24; // [rsp+78h] [rbp+1Fh]
  __int128 v25; // [rsp+88h] [rbp+2Fh]
  void *v26; // [rsp+C0h] [rbp+67h] BYREF
  _ERESOURCE *v27; // [rsp+C8h] [rbp+6Fh] BYREF

  if ( !*this )
  {
    return;
  }
  SessionState = W32GetSessionState(this);
  v3 = *this;
  v4 = *(struct Gre::Base::SESSION_GLOBALS **)(SessionState + 88);
  v5 = (__int64)v4;
  if ( ((_BYTE)this[1] & 1) != 0 )
  {
LABEL_13:
    HmgDecrementShareReferenceCount(v5, v3);
    return;
  }
  if ( !HmgRemoveObject(v4, *(_QWORD *)v3, 0, 1, 1, 5, 0LL) )
  {
    v5 = (__int64)v4;
    *((_WORD *)*this + 7) |= 0x10u;
    v3 = *this;
    goto LABEL_13;
  }
  if ( ((_BYTE)this[1] & 8) != 0 && *((_QWORD *)*this + 16) )
  {
    v26 = (void *)*((_QWORD *)*this + 16);
    XEPALOBJ::vUnrefPalette((XEPALOBJ *)&v26);
    *((_QWORD *)*this + 16) = 0LL;
  }
  v6 = *this;
  v7 = *((_WORD *)*this + 51);
  v8 = (_QWORD *)*((_QWORD *)*this + 9);
  v9 = (void *)*((_QWORD *)*this + 31);
  v10 = *((_OWORD *)*this + 18);
  v23 = *((_OWORD *)*this + 17);
  v11 = *((_OWORD *)v6 + 19);
  v24 = v10;
  v12 = *(_OWORD *)(v6 + 146);
  v25 = v11;
  v22 = *(_OWORD *)(v6 + 150);
  if ( (v7 & 8) != 0 )
  {
    if ( (v6[28] & 0x40000) != 0 && v8 )
    {
      if ( (v7 & 0x80u) == 0 )
      {
        EngTryFreeUserMem(v8);
      }
      else
      {
        if ( *((_QWORD *)GreGetCurrentThread() + 8) )
        {
          v13 = (_QWORD *)*((_QWORD *)&v12 + 1);
          if ( DWORD2(v22) )
          {
            v13 = v8;
          }
          v23 = 0uLL;
          v24 = (unsigned __int64)v13;
          LODWORD(v25) = 1;
          Gre::MapViewOfSectionObj::~MapViewOfSectionObj((Gre::MapViewOfSectionObj *)&v23);
          *(_QWORD *)&v23 = 0LL;
          LODWORD(v25) = 2;
          if ( DWORD2(v22) )
          {
            v8 = (_QWORD *)*((_QWORD *)&v12 + 1);
          }
          *((_QWORD *)&v23 + 1) = 0LL;
          v24 = (unsigned __int64)v8;
          Gre::MapViewOfSectionObj::~MapViewOfSectionObj((Gre::MapViewOfSectionObj *)&v23);
        }
        if ( (_QWORD)v12 )
        {
          v26 = (void *)v12;
          Gre::SectionObj::~SectionObj(&v26);
        }
        else
        {
          GrepCaptureLiveMemoryDump(0x190u, 68LL, 2LL, 0LL, 0LL, 0);
        }
      }
    }
  }
  else if ( (v7 & 0x800) != 0 )
  {
    SEMOBJ<36>::SEMOBJ<36>(&v27, (_ERESOURCE **)v4);
    v15 = (PEPROCESS *)*((_QWORD *)*this + 33);
    if ( v15 )
    {
      PsGetCurrentProcessWin32Process(v14);
      v16 = *this + 132;
      v17 = (_QWORD *)*v16;
      if ( (_QWORD *)*v16 != v16 )
      {
        if ( (_QWORD *)v17[1] != v16 || (v18 = (_QWORD *)*((_QWORD *)*this + 67), (_QWORD *)*v18 != v16) )
        {
          __fastfail(3u);
        }
        *v18 = v17;
        v17[1] = v18;
      }
      if ( v8 && v9 )
      {
        v19 = (unsigned int)GrepW32PidFromW32Process(v15);
        Gre::MapViewOfSectionObj::Unmap(v19, v8);
      }
    }
    W32PIDLOCK::vCleanUp((W32PIDLOCK *)&v23);
    if ( v9 )
    {
      v26 = v9;
      Gre::SectionObj::~SectionObj(&v26);
    }
    SEMOBJ<36>::vUnlock(&v27, v20, v21);
  }
  else if ( (v7 & 0x10) != 0 )
  {
    vFreeKernelSection(v8);
  }
  SURFACE_Free(*this);
}
