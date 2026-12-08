/*
 * XREFs of ?vInit@RFONTOBJ@@QEAAXAEAVXDCOBJ@@PEAVPFE@@PEAU_EUDCLOGFONT@@H@Z
 * Callers:
 *     ?bInitSystemTT@RFONTOBJ@@QEAAHAEAVXDCOBJ@@@Z
 *     ?vInitEUDC@RFONTOBJ@@QEAAXAEAVXDCOBJ@@@Z
 *     ?vInitEUDCRemote@RFONTOBJ@@QEAAXAEAVXDCOBJ@@@Z
 * Callees:
 *     ??$GreAcquireSemaphore@$04PEAVRFONT@@@@YAXPEAVRFONT@@@Z
 *     ??$GreAcquireSemaphoreCommon@$0BB@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreAcquireSemaphoreCommon@$0BC@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0LFONTOBJ@@QEAA@PEAUHLFONT__@@PEAUHDEV__@@@Z
 *     ??1LFONTOBJ@@QEAA@XZ
 *     ??1PFFREFOBJ@@QEAA@XZ
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?bGetNtoD@@YAHPEAU_FD_XFORM@@PEAUtagLOGFONTW@@AEAVIFIOBJ@@AEAVXDCOBJ@@QEAU_POINTL@@@Z
 *     ?bGetNtoD_Win31@@YAHPEAU_FD_XFORM@@PEAUtagLOGFONTW@@AEAVIFIOBJ@@AEAVXDCOBJ@@KQEAU_POINTL@@H@Z
 *     ?bMatchRealization@RFONTOBJ@@AEAAHPEAU_FD_XFORM@@KKPEAVEXFORMOBJ@@PEAVPFE@@HHHK@Z
 *     ?bRealizeFont@RFONTOBJ@@QEAAHAEAVXDCOBJ@@PEAUHDEV__@@PEAUtagENUMLOGFONTEXDVW@@PEAVPFE@@PEAU_FD_XFORM@@QEAU_POINTL@@KKHHK@Z
 *     ?bSimItalic@IFIOBJ@@QEAAHXZ
 *     ?vDeleteRFONTRef@PFFOBJ@@QEAAXXZ
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 *     ?vUnlock@?$SEMOBJ@$0BC@@@QEAAXXZ
 *     __security_check_cookie
 *     memmove
 *     memset_0
 */

void __fastcall RFONTOBJ::vInit(RFONTOBJ *this, struct XDCOBJ *a2, struct PFE *a3, struct _EUDCLOGFONT *a4)
{
  int v4; // esi
  __int64 v6; // rdx
  int v8; // r14d
  __int64 v10; // rbx
  _DWORD *v11; // r13
  __int64 v12; // r8
  int v13; // r9d
  unsigned int v14; // r12d
  int v15; // eax
  unsigned int v16; // eax
  size_t v17; // r8
  Gre::Base *v18; // rcx
  struct XDCOBJ *v19; // r13
  __int64 v21; // rcx
  FLOATL eYX; // edx
  FLOATL eYY; // r8d
  float v24; // xmm2_4
  _DWORD *v25; // rdi
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rdi
  _QWORD *i; // rdi
  __int64 v31; // rax
  __int64 v32; // rdi
  _QWORD *j; // rdi
  __int64 v34; // rax
  __int64 v35; // rdx
  __int64 v36; // rbx
  struct Gre::Base::SESSION_GLOBALS *v37; // rax
  __int64 v38; // rax
  __int64 v39; // rdx
  _QWORD *v40; // rcx
  _QWORD *v41; // rcx
  __int64 v42; // rax
  __int64 *v43; // rax
  __int64 v44; // rdx
  __int64 v45; // rax
  __int64 v46; // rdx
  _QWORD *v47; // rcx
  __int64 v48; // rcx
  int v49; // ecx
  _QWORD *v50; // rcx
  __int64 v51; // rax
  __int64 *v52; // rax
  __int64 v53; // rdx
  int v54; // ecx
  __int64 v55; // rdx
  int v56; // eax
  unsigned int v57; // r10d
  int v58; // [rsp+60h] [rbp-A0h]
  struct XDCOBJ *v59; // [rsp+68h] [rbp-98h] BYREF
  int v60[2]; // [rsp+70h] [rbp-90h]
  struct _POINTL v61; // [rsp+78h] [rbp-88h] BYREF
  struct PFE *v62; // [rsp+80h] [rbp-80h]
  __int64 v63; // [rsp+88h] [rbp-78h] BYREF
  __int64 v64; // [rsp+90h] [rbp-70h]
  __int64 v65; // [rsp+98h] [rbp-68h] BYREF
  __int64 v66; // [rsp+A0h] [rbp-60h] BYREF
  void *v67[2]; // [rsp+A8h] [rbp-58h] BYREF
  int v68; // [rsp+B8h] [rbp-48h]
  _FD_XFORM v69; // [rsp+C0h] [rbp-40h] BYREF
  struct tagENUMLOGFONTEXDVW v70; // [rsp+D0h] [rbp-30h] BYREF

  v59 = a2;
  v4 = 0;
  v60[0] = 0;
  v6 = *(_QWORD *)a2;
  v62 = a3;
  v8 = 1;
  v10 = *(_QWORD *)(v6 + 48);
  v58 = *(_DWORD *)(v6 + 248) & 1;
  LFONTOBJ::LFONTOBJ((LFONTOBJ *)&v63, *(struct HLFONT__ **)(v6 + 1744), (_QWORD *)v10);
  v11 = (_DWORD *)v63;
  if ( !v63 )
  {
    goto LABEL_47;
  }
  v12 = *((_QWORD *)a3 + 4);
  v13 = *((_DWORD *)a4 + 1);
  v14 = 0;
  *(_QWORD *)v60 = v12;
  v67[0] = (void *)v12;
  if ( ((v13 & 0x4000) != 0 || (*(_DWORD *)a4 & 1) != 0) && (*(_BYTE *)(v12 + 52) & 1) == 0 )
  {
    if ( *(_BYTE *)(v63 + 272) )
    {
      v56 = IFIOBJ::bSimItalic((IFIOBJ *)v67);
      v12 = *(_QWORD *)v60;
      if ( v56 )
      {
        v14 = v57;
      }
    }
  }
  if ( ((*(_DWORD *)(v10 + 40) & 1) != 0 || *((_DWORD *)a4 + 6)) && ((*(_DWORD *)a4 & 0x20) != 0 || (v13 & 0x2000) != 0) )
  {
    v54 = 400;
    if ( v11[67] )
    {
      v54 = v11[67];
    }
    v14 |= ((*(unsigned __int16 *)(v12 + 46) - v54) >> 31) & 0x2000;
  }
  v15 = *(_DWORD *)(v12 + 48);
  if ( (v15 & 1) != 0 && (int)v11[63] <= 0 )
  {
    v14 |= 0x8000u;
  }
  if ( (v13 & 0x10000) != 0 && (v15 & 0x40) != 0 )
  {
    v14 |= v13 & 0x10010000;
  }
  memset_0(&v70, 0, sizeof(v70));
  v16 = v11[62];
  v17 = 420LL;
  if ( v16 < 0x1A4 )
  {
    v17 = v16;
  }
  memmove(&v70, v11 + 63, v17);
  v70.elfEnumLogfontEx.elfLogFont.lfHeight = *((_DWORD *)a4 + 3);
  v70.elfEnumLogfontEx.elfLogFont.lfWidth = *((_DWORD *)a4 + 2);
  v70.elfEnumLogfontEx.elfLogFont.lfOrientation = *((_DWORD *)a4 + 5);
  v70.elfEnumLogfontEx.elfLogFont.lfEscapement = *((_DWORD *)a4 + 4);
  v69 = 0LL;
  if ( (*(_DWORD *)(*(_QWORD *)v60 + 48LL) & 0x3000010) == 0 )
  {
    *(_QWORD *)this = 0LL;
    goto LABEL_52;
  }
  v19 = v59;
  v61.x = 1;
  v61.y = 1;
  DC::QuickInitXform(*(_QWORD *)v59, (__int64)&v66, 516LL);
  if ( !(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v59 + 976LL) + 208LL) == 1
       ? bGetNtoD_Win31(&v69, &v70.elfEnumLogfontEx.elfLogFont, (__int16 **)v67, v59, 0, &v61, 1)
       : (unsigned int)bGetNtoD(&v69, &v70.elfEnumLogfontEx.elfLogFont, (struct IFIOBJ *)v67, v59, &v61)) )
  {
LABEL_47:
    *(_QWORD *)this = 0LL;
LABEL_48:
    LFONTOBJ::~LFONTOBJ((LFONTOBJ *)&v63);
    return;
  }
  eYX = v69.eYX;
  if ( LODWORD(v69.eYX) )
  {
    LODWORD(eYX) = LODWORD(v69.eYX) ^ 0x80000000;
    LODWORD(v69.eYX) ^= 0x80000000;
  }
  eYY = v69.eYY;
  if ( LODWORD(v69.eYY) )
  {
    LODWORD(eYY) = LODWORD(v69.eYY) ^ 0x80000000;
    LODWORD(v69.eYY) ^= 0x80000000;
  }
  if ( (*((_DWORD *)v67[0] + 12) & 0x1000000) != 0 )
  {
    v69.eXX = eYY;
    v69.eXY = eYX;
    if ( eYX != 0.0 )
    {
      LODWORD(v69.eXY) = LODWORD(eYX) ^ 0x80000000;
    }
  }
  v24 = *((float *)a4 + 7);
  v69.eXX = v69.eXX * v24;
  v69.eXY = v69.eXY * v24;
  v59 = *(struct XDCOBJ **)(*(_QWORD *)(W32GetSessionState(v21) + 96) + 20320LL);
  GreAcquireSemaphoreCommon<17,void (*)(HSEMAPHORE__ *)>(
    (void (__fastcall *)(__int64))GreAcquireSemaphoreInternal,
    (__int64)v59);
  v67[0] = *(void **)v62;
  v25 = v67[0];
  W32GetSessionState(v26);
  ++v25[17];
  v68 = 0;
  SEMOBJ<17>::vUnlock((__int64 *)&v59, v27);
  v28 = *(_QWORD *)v19;
  v65 = *(_QWORD *)v19 + 320LL;
  v60[0] = *(_DWORD *)(*(_QWORD *)(v28 + 976) + 208LL);
  v66 = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(v28) + 96) + 20328LL);
  GreAcquireSemaphoreCommon<18,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v66);
  if ( (*(_DWORD *)(v10 + 40) & 0x800000) != 0 )
  {
    v29 = *(_QWORD *)(v10 + 3512);
    v4 = 1;
  }
  else
  {
    v29 = v10;
  }
  if ( (v4 & 1) != 0 )
  {
    v4 &= ~1u;
  }
  for ( i = *(_QWORD **)(v29 + 1520); ; i = (_QWORD *)*i )
  {
    if ( (*(_DWORD *)(v10 + 40) & 0x800000) != 0 )
    {
      v31 = *(_QWORD *)(v10 + 3512);
      v4 |= 2u;
    }
    else
    {
      v31 = v10;
    }
    if ( (v4 & 2) != 0 )
    {
      v4 &= ~2u;
    }
    if ( i == (_QWORD *)(v31 + 1520) )
    {
      break;
    }
    v59 = 0LL;
    *(_QWORD *)this = i - 84;
    RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v59);
    if ( RFONTOBJ::bMatchRealization(this, &v69, v14, 0, (struct EXFORMOBJ *)&v65, v62, v58, v60[0], 0, 2u) )
    {
      ++*(_DWORD *)(*(_QWORD *)this + 668LL);
      v38 = *(_QWORD *)this + 672LL;
      v39 = *(_QWORD *)v38;
      if ( *(_QWORD *)(*(_QWORD *)v38 + 8LL) != v38 )
      {
        goto LABEL_60;
      }
      v40 = *(_QWORD **)(*(_QWORD *)this + 680LL);
      if ( *v40 != v38 )
      {
        goto LABEL_60;
      }
      *v40 = v39;
      *(_QWORD *)(v39 + 8) = v40;
      v41 = (_QWORD *)(*(_QWORD *)this + 672LL);
      v42 = _bittest((const signed __int32 *)(v10 + 40), 0x17u) ? *(_QWORD *)(v10 + 3512) : v10;
      v43 = (__int64 *)(v42 + 1520);
      v44 = *v43;
      if ( *(__int64 **)(*v43 + 8) != v43 )
      {
        goto LABEL_60;
      }
      *v41 = v44;
      v41[1] = v43;
      *(_QWORD *)(v44 + 8) = v41;
      *v43 = (__int64)v41;
      goto LABEL_50;
    }
  }
  if ( (*(_DWORD *)(v10 + 40) & 0x800000) != 0 )
  {
    v32 = *(_QWORD *)(v10 + 3512);
    v4 |= 8u;
  }
  else
  {
    v32 = v10;
  }
  if ( (v4 & 8) != 0 )
  {
    v4 &= ~8u;
  }
  for ( j = *(_QWORD **)(v32 + 1536); ; j = (_QWORD *)*j )
  {
    if ( (*(_DWORD *)(v10 + 40) & 0x800000) != 0 )
    {
      v34 = *(_QWORD *)(v10 + 3512);
      v4 |= 0x10u;
    }
    else
    {
      v34 = v10;
    }
    if ( (v4 & 0x10) != 0 )
    {
      v4 &= ~0x10u;
    }
    if ( j == (_QWORD *)(v34 + 1536) )
    {
      *(_QWORD *)this = 0LL;
      v8 = 0;
      goto LABEL_50;
    }
    v59 = 0LL;
    *(_QWORD *)this = j - 84;
    RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v59);
    if ( RFONTOBJ::bMatchRealization(this, &v69, v14, 0, (struct EXFORMOBJ *)&v65, v62, v58, v60[0], 0, 2u) )
    {
      break;
    }
  }
  v45 = *(_QWORD *)this + 672LL;
  v46 = *(_QWORD *)v45;
  if ( *(_QWORD *)(*(_QWORD *)v45 + 8LL) != v45 )
  {
    goto LABEL_60;
  }
  v47 = *(_QWORD **)(*(_QWORD *)this + 680LL);
  if ( *v47 != v45 )
  {
    goto LABEL_60;
  }
  *v47 = v46;
  *(_QWORD *)(v46 + 8) = v47;
  v48 = (*(_DWORD *)(v10 + 40) & 0x800000) != 0 ? *(_QWORD *)(v10 + 3512) : v10;
  v49 = *(_DWORD *)(v48 + 1552) - 1;
  if ( (*(_DWORD *)(v10 + 40) & 0x800000) != 0 )
  {
    *(_DWORD *)(*(_QWORD *)(v10 + 3512) + 1552LL) = v49;
  }
  else
  {
    *(_DWORD *)(v10 + 1552) = v49;
  }
  v50 = (_QWORD *)(*(_QWORD *)this + 672LL);
  v51 = (*(_DWORD *)(v10 + 40) & 0x800000) != 0 ? *(_QWORD *)(v10 + 3512) : v10;
  v52 = (__int64 *)(v51 + 1520);
  v53 = *v52;
  if ( *(__int64 **)(*v52 + 8) != v52 )
  {
LABEL_60:
    __fastfail(3u);
  }
  *v50 = v53;
  v50[1] = v52;
  *(_QWORD *)(v53 + 8) = v50;
  *v52 = (__int64)v50;
  *(_DWORD *)(*(_QWORD *)this + 668LL) = 1;
LABEL_50:
  SEMOBJ<18>::vUnlock(&v66);
  if ( v8 )
  {
    GreAcquireSemaphore<5,RFONT *>(*(_QWORD *)this);
    *(_DWORD *)(*(_QWORD *)v19 + 252LL) &= ~1u;
    PFFOBJ::vDeleteRFONTRef(v67, v35);
    goto LABEL_52;
  }
  if ( !(unsigned int)RFONTOBJ::bRealizeFont(this, v19, (const wchar_t *)v10, &v70, v62, &v69, &v61, v14, 0, v58, 0, 2u) )
  {
    *(_QWORD *)this = 0LL;
    PFFREFOBJ::~PFFREFOBJ(v67, v55);
    goto LABEL_48;
  }
  GreAcquireSemaphore<5,RFONT *>(*(_QWORD *)this);
  *(_DWORD *)(*(_QWORD *)v19 + 252LL) &= ~1u;
LABEL_52:
  v36 = v64;
  if ( v64 )
  {
    v37 = Gre::Base::Globals(v18);
    DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT((__int64)v37, v36);
  }
}
