/*
 * XREFs of ?vInitEUDC@RFONTOBJ@@QEAAXAEAVXDCOBJ@@@Z
 * Callers:
 *     ?GrepGetGlyphOutline@@YAKAEAVDCOBJ@@GIPEAU_GLYPHMETRICS@@KPEAXPEAU_MAT2@@H@Z
 *     ?wpgdGetLinkMetricsPlus@RFONTOBJ@@QEAAPEAU_GLYPHDATA@@AEAVXDCOBJ@@PEAVESTROBJ@@PEBG2KPEAHH@Z
 * Callees:
 *     ??$GreAcquireSemaphore@$04PEAVRFONT@@@@YAXPEAVRFONT@@@Z
 *     ??$GreAcquireSemaphore@$0P@PEAVRFONT@@@@YAXPEAVRFONT@@@Z
 *     ??$GreAcquireSemaphoreCommon@$0BC@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$0BC@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreExclusive@$04PEAVRFONT@@@@YAXPEAVRFONT@@@Z
 *     ??$GreReleaseSemaphoreExclusive@$0P@PEAVRFONT@@@@YAXPEAVRFONT@@@Z
 *     ??0IFIOBJR@@QEAA@PEBU_IFIMETRICS@@AEAVRFONTOBJ@@AEAVXDCOBJ@@@Z
 *     ??0LFONTOBJ@@QEAA@PEAUHLFONT__@@PEAUHDEV__@@@Z
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?bCheckEudcFontCaps@RFONTOBJ@@QEBAHAEAVIFIOBJ@@@Z
 *     ?bMakeInactiveHelper@RFONTOBJ@@QEAAHPEAPEAVRFONT@@@Z
 *     ?ComputeEUDCLogfont@RFONTOBJ@@QEAAXPEAU_EUDCLOGFONT@@AEAVXDCOBJ@@@Z
 *     ?GetEUDCDefaultFontPFE@RFONTOBJ@@AEAAPEAVPFE@@I@Z
 *     ?UpdateFontLinksLockOrder@RFONTOBJ@@AEAAXXZ
 *     ?vInit@RFONTOBJ@@QEAAXAEAVXDCOBJ@@PEAVPFE@@PEAU_EUDCLOGFONT@@H@Z
 *     ?vInitEUDCRemote@RFONTOBJ@@QEAAXAEAVXDCOBJ@@@Z
 *     ?vMakeInactive@RFONTOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     memset_0
 *     PALLOCMEM
 */

void __fastcall RFONTOBJ::vInitEUDC(RFONTOBJ *this, struct XDCOBJ *a2)
{
  __int64 v2; // rax
  __int64 v5; // rdi
  __int64 SessionState; // rax
  __int64 v7; // rcx
  __int64 v8; // rsi
  __int64 v9; // rax
  const struct _IFIMETRICS *v10; // rdx
  __int64 v11; // rbx
  __int64 v12; // r13
  __int64 v13; // rdx
  __int64 v14; // rax
  _BYTE *v15; // r15
  __int64 v16; // r12
  __int64 v17; // r13
  __int64 v18; // rax
  __int64 v19; // rax
  void *v20; // rcx
  BOOL v21; // ecx
  _BOOL8 v22; // rbx
  __int64 v23; // rax
  __int64 v24; // rbx
  struct PFE *EUDCDefaultFontPFE; // rax
  struct PFE *v26; // rbx
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 **v29; // rax
  __int64 *v30; // rbx
  struct XDCOBJ *v31; // rsi
  __int64 v32; // rax
  __int64 v33; // rax
  int v34; // ecx
  __int64 v35; // r13
  struct PFE *v36; // r8
  int v37; // r13d
  __int64 v38; // rbx
  bool v39; // si
  __int64 v40; // rcx
  __int64 v41; // rdx
  __int64 v42; // r8
  __int64 v43; // rcx
  int v44; // ecx
  __int64 *v45; // rbx
  __int64 v46; // rdi
  Gre::Base *v47; // rcx
  __int64 v48; // rbx
  struct Gre::Base::SESSION_GLOBALS *v49; // rax
  __int64 v50; // [rsp+30h] [rbp-D0h] BYREF
  BOOL v51; // [rsp+38h] [rbp-C8h]
  __int64 v52; // [rsp+40h] [rbp-C0h]
  __int64 v53; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v54; // [rsp+50h] [rbp-B0h]
  struct XDCOBJ *v55; // [rsp+58h] [rbp-A8h]
  _QWORD v56[2]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v57[8]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v58; // [rsp+78h] [rbp-88h]
  _OWORD v59[4]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v60[2]; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v61; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v62; // [rsp+E0h] [rbp-20h]
  _BYTE v63[80]; // [rsp+F0h] [rbp-10h] BYREF

  v2 = *(_QWORD *)a2;
  v55 = a2;
  if ( *(_DWORD *)(v2 + 304) )
  {
    RFONTOBJ::vInitEUDCRemote(this, a2);
    return;
  }
  v5 = *(_QWORD *)(*(_QWORD *)this + 120LL);
  SessionState = W32GetSessionState(this, a2);
  v7 = *(_QWORD *)this;
  v8 = *(_QWORD *)(SessionState + 96) + 4864LL;
  v60[0] = v8;
  if ( !*(_QWORD *)(v7 + 736) && (*(_QWORD *)(v8 + 8656) || *(_QWORD *)(v8 + 8664))
    || (*(_DWORD *)(v8 + 14696) || *(_DWORD *)(v8 + 14688)) && !*(_QWORD *)(v7 + 744)
    || (v9 = *(_QWORD *)(v5 + 120)) != 0
    && (!*(_QWORD *)(v7 + 752) || *(_DWORD *)(v7 + 840) != 1 || *(_DWORD *)(v7 + 844) != *(_DWORD *)(v9 + 104)) )
  {
    LFONTOBJ::LFONTOBJ(
      (LFONTOBJ *)v57,
      *(struct HLFONT__ **)(*(_QWORD *)a2 + 1744LL),
      *(_QWORD **)(*(_QWORD *)a2 + 48LL));
    v10 = *(const struct _IFIMETRICS **)(v5 + 32);
    v50 = *(_QWORD *)this;
    IFIOBJR::IFIOBJR((IFIOBJR *)v59, v10, (struct RFONTOBJ *)&v50, a2);
    v61 = 0LL;
    v62 = 0LL;
    RFONTOBJ::ComputeEUDCLogfont(this, (struct _EUDCLOGFONT *)&v61, a2);
    v11 = *(_QWORD *)this;
    v12 = *(_QWORD *)(*(_QWORD *)this + 744LL);
    v54 = *(_QWORD *)(*(_QWORD *)this + 736LL);
    v52 = v12;
    memset_0(v63, 0, sizeof(v63));
    v14 = *(_QWORD *)(v5 + 120);
    v15 = v63;
    v16 = 0LL;
    v51 = 0;
    if ( v14 )
    {
      v13 = *(_DWORD *)(v11 + 840) == 0;
      v51 = *(_DWORD *)(v11 + 840) == 0;
      if ( *(_QWORD *)(v11 + 752) && *(_DWORD *)(v11 + 844) != *(_DWORD *)(v14 + 104) )
      {
        v17 = 0LL;
        if ( *(_DWORD *)(v11 + 848) )
        {
          do
          {
            v18 = *(_QWORD *)(v11 + 752);
            v13 = *(_QWORD *)(v18 + 8 * v17);
            if ( v13 )
            {
              v53 = *(_QWORD *)(v18 + 8 * v17);
              RFONTOBJ::bMakeInactiveHelper((RFONTOBJ *)&v53, 0LL);
              v19 = *(_QWORD *)this;
              v53 = 0LL;
              *(_QWORD *)(*(_QWORD *)(v19 + 752) + 8 * v17) = 0LL;
              RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v53);
            }
            v11 = *(_QWORD *)this;
            v17 = (unsigned int)(v17 + 1);
          }
          while ( (unsigned int)v17 < *(_DWORD *)(*(_QWORD *)this + 848LL) );
        }
        v20 = *(void **)(v11 + 752);
        if ( v20 != (void *)(v11 + 760) )
        {
          Win32FreePool(v20);
        }
        v12 = v52;
        *(_QWORD *)(*(_QWORD *)this + 752LL) = 0LL;
        *(_DWORD *)(*(_QWORD *)this + 848LL) = 0;
      }
      v11 = *(_QWORD *)this;
      if ( !*(_QWORD *)(*(_QWORD *)this + 752LL) )
      {
        v51 = 1;
      }
    }
    *(_DWORD *)(v11 + 720) |= 0x200u;
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v55 + 48LL) + 40LL) & 0x8000) != 0 )
    {
      GreReleaseSemaphoreExclusive<15,RFONT *>(*(_QWORD *)this);
      GreReleaseSemaphoreExclusive<5,RFONT *>(*(_QWORD *)this);
    }
    v21 = *(_DWORD *)(*(_QWORD *)this + 852LL) != 0;
    LODWORD(v53) = v21;
    if ( !v54 )
    {
      v22 = v21;
      v23 = *(_QWORD *)(v8 + 8LL * v21 + 8656);
      if ( v23 )
      {
        v50 = 0LL;
        v56[0] = *(_QWORD *)(v23 + 32);
        if ( (unsigned int)RFONTOBJ::bCheckEudcFontCaps(this, (struct IFIOBJ *)v56) )
        {
          RFONTOBJ::vInit((RFONTOBJ *)&v50, v55, *(struct PFE **)(v8 + 8 * v22 + 8656), (struct _EUDCLOGFONT *)&v61);
          v24 = v54;
          if ( v50 )
          {
            v24 = v50;
          }
          v54 = v24;
        }
        else
        {
          v54 = 0LL;
        }
        RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v50);
        v21 = v53;
      }
    }
    if ( !*(_DWORD *)(v8 + 14696) )
    {
      goto LABEL_44;
    }
    if ( v12 )
    {
      goto LABEL_45;
    }
    EUDCDefaultFontPFE = RFONTOBJ::GetEUDCDefaultFontPFE(this, v21);
    v26 = EUDCDefaultFontPFE;
    if ( EUDCDefaultFontPFE )
    {
      v56[0] = *((_QWORD *)EUDCDefaultFontPFE + 4);
      v50 = 0LL;
      if ( (unsigned int)RFONTOBJ::bCheckEudcFontCaps(this, (struct IFIOBJ *)v56) )
      {
        RFONTOBJ::vInit((RFONTOBJ *)&v50, v55, v26, (struct _EUDCLOGFONT *)&v61);
        if ( v50 )
        {
          v12 = v50;
        }
        v52 = v12;
      }
      else
      {
        v52 = 0LL;
      }
      RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v50);
    }
    else
    {
LABEL_44:
      v52 = 0LL;
    }
LABEL_45:
    if ( v51 )
    {
      v27 = *(unsigned int *)(*(_QWORD *)(v5 + 120) + 100LL);
      if ( (unsigned int)v27 <= 0xA )
      {
        v15 = v63;
      }
      else
      {
        v15 = (_BYTE *)PALLOCMEM(8 * (int)v27, 1718382187LL);
        if ( !v15 )
        {
          goto LABEL_66;
        }
      }
      v28 = *(_QWORD *)(v5 + 120);
      if ( v28 )
      {
        v29 = (__int64 **)(v28 + 16);
      }
      else
      {
        v29 = (__int64 **)(*(_QWORD *)(W32GetSessionState(v27, v13) + 96) + 14128LL);
      }
      v30 = *v29;
      v31 = v55;
      while ( 1 )
      {
        v32 = *(_QWORD *)(v5 + 120);
        v33 = v32 ? v32 + 16 : *(_QWORD *)(W32GetSessionState(v27, v13) + 96) + 14128LL;
        if ( v30 == (__int64 *)v33 )
        {
          break;
        }
        v34 = *((_DWORD *)v30 + 6);
        v59[0] = v61;
        v59[1] = v62;
        if ( v34 )
        {
          HIDWORD(v59[0]) = v34 * HIDWORD(v61) / *((_DWORD *)v30 + 7);
        }
        v35 = v30[(unsigned int)v53 + 4] != 0 ? (unsigned int)v53 : 0;
        v56[0] = *(_QWORD *)(v30[v35 + 4] + 32);
        if ( (unsigned int)RFONTOBJ::bCheckEudcFontCaps(this, (struct IFIOBJ *)v56) )
        {
          v36 = (struct PFE *)v30[v35 + 4];
          v50 = 0LL;
          RFONTOBJ::vInit((RFONTOBJ *)&v50, v31, v36, (struct _EUDCLOGFONT *)v59);
          if ( v50 )
          {
            *(_QWORD *)&v15[8 * v16] = v50;
            v16 = (unsigned int)(v16 + 1);
          }
          RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v50);
        }
        v30 = (__int64 *)*v30;
      }
      v8 = v60[0];
    }
LABEL_66:
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v55 + 48LL) + 40LL) & 0x8000) != 0 )
    {
      GreAcquireSemaphore<5,RFONT *>(*(_QWORD *)this);
      GreAcquireSemaphore<15,RFONT *>(*(_QWORD *)this);
    }
    v37 = *(_DWORD *)(*(_QWORD *)this + 720LL) & 0x200;
    *(_DWORD *)(*(_QWORD *)this + 720LL) &= ~0x200u;
    v38 = *(_QWORD *)(v8 + 15464);
    GreAcquireSemaphoreCommon<18,void (*)(HSEMAPHORE__ *)>(
      (void (__fastcall *)(__int64))GreAcquireSemaphoreSharedInternal,
      v38);
    if ( *(int *)(*(_QWORD *)this + 668LL) <= 0 && v37 )
    {
      LODWORD(v60[0]) = 37110869;
      *(_QWORD *)((char *)v60 + 4) = 2LL;
      RtlLogUnexpectedCodepath((__int64)v60);
    }
    v39 = *(_DWORD *)(*(_QWORD *)this + 668LL) > 0;
    GreReleaseSemaphoreCommon<18,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v38);
    if ( ((unsigned __int8)-(v37 != 0) & v39) != 0 )
    {
      *(_QWORD *)(*(_QWORD *)this + 736LL) = v54;
      *(_QWORD *)(*(_QWORD *)this + 744LL) = v52;
      if ( v51 )
      {
        v40 = *(_QWORD *)this;
        if ( (_DWORD)v16 )
        {
          if ( (unsigned int)v16 <= 0xA )
          {
            *(_QWORD *)(v40 + 752) = v40 + 760;
          }
          else
          {
            *(_QWORD *)(v40 + 752) = v15;
          }
          v41 = 0LL;
          v42 = (unsigned int)v16;
          do
          {
            *(_QWORD *)(v41 + *(_QWORD *)(*(_QWORD *)this + 752LL)) = *(_QWORD *)&v15[v41];
            v41 += 8LL;
            --v42;
          }
          while ( v42 );
        }
        else
        {
          *(_QWORD *)(v40 + 752) = 0LL;
        }
        *(_DWORD *)(*(_QWORD *)this + 848LL) = v16;
        v43 = *(_QWORD *)(v5 + 120);
        if ( v43 )
        {
          v44 = *(_DWORD *)(v43 + 104);
        }
        else
        {
          v44 = 0;
        }
        *(_DWORD *)(*(_QWORD *)this + 844LL) = v44;
        *(_DWORD *)(*(_QWORD *)this + 840LL) = 1;
      }
      if ( *(_BYTE **)(*(_QWORD *)this + 752LL) != v15 && v15 && v15 != v63 )
      {
        Win32FreePool(v15);
      }
      RFONTOBJ::UpdateFontLinksLockOrder(this);
    }
    else
    {
      v50 = v54;
      RFONTOBJ::vMakeInactive((RFONTOBJ *)&v50);
      v50 = v52;
      RFONTOBJ::vMakeInactive((RFONTOBJ *)&v50);
      if ( (_DWORD)v16 )
      {
        v45 = (__int64 *)v15;
        v46 = (unsigned int)v16;
        do
        {
          v50 = *v45;
          RFONTOBJ::vMakeInactive((RFONTOBJ *)&v50);
          v50 = 0LL;
          RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v50);
          ++v45;
          --v46;
        }
        while ( v46 );
      }
      if ( v15 != v63 )
      {
        Win32FreePool(v15);
      }
      v50 = 0LL;
      RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v50);
      v50 = 0LL;
      RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v50);
    }
    v50 = 0LL;
    RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v50);
    v48 = v58;
    if ( v58 )
    {
      v49 = Gre::Base::Globals(v47);
      DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT((__int64)v49, v48);
    }
  }
}
