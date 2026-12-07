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
  __int64 eYX_low; // rdx
  FLOATL eYY; // r8d
  float v24; // xmm2_4
  _DWORD *v25; // rdi
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rdi
  _QWORD *i; // rdi
  __int64 v33; // rax
  __int64 v34; // rdi
  _QWORD *j; // rdi
  __int64 v36; // rax
  __int64 v37; // rdx
  __int64 v38; // rbx
  struct Gre::Base::SESSION_GLOBALS *v39; // rax
  __int64 v40; // rax
  __int64 v41; // rdx
  _QWORD *v42; // rcx
  _QWORD *v43; // rcx
  __int64 v44; // rax
  __int64 *v45; // rax
  __int64 v46; // rdx
  __int64 v47; // rax
  __int64 v48; // rdx
  _QWORD *v49; // rcx
  __int64 v50; // rcx
  int v51; // ecx
  _QWORD *v52; // rcx
  __int64 v53; // rax
  __int64 *v54; // rax
  __int64 v55; // rdx
  int v56; // ecx
  __int64 v57; // rdx
  int v58; // eax
  unsigned int v59; // r10d
  int v60; // [rsp+60h] [rbp-A0h]
  struct XDCOBJ *v61; // [rsp+68h] [rbp-98h] BYREF
  int v62[2]; // [rsp+70h] [rbp-90h]
  struct _POINTL v63; // [rsp+78h] [rbp-88h] BYREF
  struct PFE *v64; // [rsp+80h] [rbp-80h]
  __int64 v65; // [rsp+88h] [rbp-78h] BYREF
  __int64 v66; // [rsp+90h] [rbp-70h]
  __int64 v67; // [rsp+98h] [rbp-68h] BYREF
  __int64 v68; // [rsp+A0h] [rbp-60h] BYREF
  void *v69[2]; // [rsp+A8h] [rbp-58h] BYREF
  int v70; // [rsp+B8h] [rbp-48h]
  _FD_XFORM v71; // [rsp+C0h] [rbp-40h] BYREF
  struct tagENUMLOGFONTEXDVW v72; // [rsp+D0h] [rbp-30h] BYREF

  v61 = a2;
  v4 = 0;
  v62[0] = 0;
  v6 = *(_QWORD *)a2;
  v64 = a3;
  v8 = 1;
  v10 = *(_QWORD *)(v6 + 48);
  v60 = *(_DWORD *)(v6 + 248) & 1;
  LFONTOBJ::LFONTOBJ((LFONTOBJ *)&v65, *(struct HLFONT__ **)(v6 + 1744), (_QWORD *)v10);
  v11 = (_DWORD *)v65;
  if ( !v65 )
  {
    goto LABEL_47;
  }
  v12 = *((_QWORD *)a3 + 4);
  v13 = *((_DWORD *)a4 + 1);
  v14 = 0;
  *(_QWORD *)v62 = v12;
  v69[0] = (void *)v12;
  if ( ((v13 & 0x4000) != 0 || (*(_DWORD *)a4 & 1) != 0) && (*(_BYTE *)(v12 + 52) & 1) == 0 )
  {
    if ( *(_BYTE *)(v65 + 272) )
    {
      v58 = IFIOBJ::bSimItalic((IFIOBJ *)v69);
      v12 = *(_QWORD *)v62;
      if ( v58 )
      {
        v14 = v59;
      }
    }
  }
  if ( ((*(_DWORD *)(v10 + 40) & 1) != 0 || *((_DWORD *)a4 + 6)) && ((*(_DWORD *)a4 & 0x20) != 0 || (v13 & 0x2000) != 0) )
  {
    v56 = 400;
    if ( v11[67] )
    {
      v56 = v11[67];
    }
    v14 |= ((*(unsigned __int16 *)(v12 + 46) - v56) >> 31) & 0x2000;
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
  memset_0(&v72, 0, sizeof(v72));
  v16 = v11[62];
  v17 = 420LL;
  if ( v16 < 0x1A4 )
  {
    v17 = v16;
  }
  memmove(&v72, v11 + 63, v17);
  v72.elfEnumLogfontEx.elfLogFont.lfHeight = *((_DWORD *)a4 + 3);
  v72.elfEnumLogfontEx.elfLogFont.lfWidth = *((_DWORD *)a4 + 2);
  v72.elfEnumLogfontEx.elfLogFont.lfOrientation = *((_DWORD *)a4 + 5);
  v72.elfEnumLogfontEx.elfLogFont.lfEscapement = *((_DWORD *)a4 + 4);
  v71 = 0LL;
  if ( (*(_DWORD *)(*(_QWORD *)v62 + 48LL) & 0x3000010) == 0 )
  {
    *(_QWORD *)this = 0LL;
    goto LABEL_52;
  }
  v19 = v61;
  v63.x = 1;
  v63.y = 1;
  DC::QuickInitXform(*(_QWORD *)v61, (__int64)&v68, 516LL);
  if ( !(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v61 + 976LL) + 208LL) == 1
       ? bGetNtoD_Win31(&v71, &v72.elfEnumLogfontEx.elfLogFont, (__int16 **)v69, v61, 0, &v63, 1)
       : (unsigned int)bGetNtoD(&v71, &v72.elfEnumLogfontEx.elfLogFont, (struct IFIOBJ *)v69, v61, &v63)) )
  {
LABEL_47:
    *(_QWORD *)this = 0LL;
LABEL_48:
    LFONTOBJ::~LFONTOBJ((LFONTOBJ *)&v65);
    return;
  }
  eYX_low = LODWORD(v71.eYX);
  if ( LODWORD(v71.eYX) )
  {
    eYX_low = LODWORD(v71.eYX) ^ 0x80000000;
    LODWORD(v71.eYX) ^= 0x80000000;
  }
  eYY = v71.eYY;
  if ( LODWORD(v71.eYY) )
  {
    LODWORD(eYY) = LODWORD(v71.eYY) ^ 0x80000000;
    LODWORD(v71.eYY) ^= 0x80000000;
  }
  if ( (*((_DWORD *)v69[0] + 12) & 0x1000000) != 0 )
  {
    v71.eXX = eYY;
    LODWORD(v71.eXY) = eYX_low;
    if ( (_DWORD)eYX_low )
    {
      eYX_low = (unsigned int)eYX_low ^ 0x80000000;
      LODWORD(v71.eXY) = eYX_low;
    }
  }
  v24 = *((float *)a4 + 7);
  v71.eXX = v71.eXX * v24;
  v71.eXY = v71.eXY * v24;
  v61 = *(struct XDCOBJ **)(*(_QWORD *)(W32GetSessionState(v21, eYX_low) + 96) + 20320LL);
  GreAcquireSemaphoreCommon<17,void (*)(HSEMAPHORE__ *)>(
    (void (__fastcall *)(__int64))GreAcquireSemaphoreInternal,
    (__int64)v61);
  v69[0] = *(void **)v64;
  v25 = v69[0];
  W32GetSessionState(v27, v26);
  ++v25[17];
  v70 = 0;
  SEMOBJ<17>::vUnlock((__int64 *)&v61, v28);
  v29 = *(_QWORD *)v19;
  v67 = *(_QWORD *)v19 + 320LL;
  v62[0] = *(_DWORD *)(*(_QWORD *)(v29 + 976) + 208LL);
  v68 = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(v29, v30) + 96) + 20328LL);
  GreAcquireSemaphoreCommon<18,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v68);
  if ( (*(_DWORD *)(v10 + 40) & 0x800000) != 0 )
  {
    v31 = *(_QWORD *)(v10 + 3512);
    v4 = 1;
  }
  else
  {
    v31 = v10;
  }
  if ( (v4 & 1) != 0 )
  {
    v4 &= ~1u;
  }
  for ( i = *(_QWORD **)(v31 + 1520); ; i = (_QWORD *)*i )
  {
    if ( (*(_DWORD *)(v10 + 40) & 0x800000) != 0 )
    {
      v33 = *(_QWORD *)(v10 + 3512);
      v4 |= 2u;
    }
    else
    {
      v33 = v10;
    }
    if ( (v4 & 2) != 0 )
    {
      v4 &= ~2u;
    }
    if ( i == (_QWORD *)(v33 + 1520) )
    {
      break;
    }
    v61 = 0LL;
    *(_QWORD *)this = i - 84;
    RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v61);
    if ( RFONTOBJ::bMatchRealization(this, &v71, v14, 0, (struct EXFORMOBJ *)&v67, v64, v60, v62[0], 0, 2u) )
    {
      ++*(_DWORD *)(*(_QWORD *)this + 668LL);
      v40 = *(_QWORD *)this + 672LL;
      v41 = *(_QWORD *)v40;
      if ( *(_QWORD *)(*(_QWORD *)v40 + 8LL) != v40 )
      {
        goto LABEL_60;
      }
      v42 = *(_QWORD **)(*(_QWORD *)this + 680LL);
      if ( *v42 != v40 )
      {
        goto LABEL_60;
      }
      *v42 = v41;
      *(_QWORD *)(v41 + 8) = v42;
      v43 = (_QWORD *)(*(_QWORD *)this + 672LL);
      v44 = _bittest((const signed __int32 *)(v10 + 40), 0x17u) ? *(_QWORD *)(v10 + 3512) : v10;
      v45 = (__int64 *)(v44 + 1520);
      v46 = *v45;
      if ( *(__int64 **)(*v45 + 8) != v45 )
      {
        goto LABEL_60;
      }
      *v43 = v46;
      v43[1] = v45;
      *(_QWORD *)(v46 + 8) = v43;
      *v45 = (__int64)v43;
      goto LABEL_50;
    }
  }
  if ( (*(_DWORD *)(v10 + 40) & 0x800000) != 0 )
  {
    v34 = *(_QWORD *)(v10 + 3512);
    v4 |= 8u;
  }
  else
  {
    v34 = v10;
  }
  if ( (v4 & 8) != 0 )
  {
    v4 &= ~8u;
  }
  for ( j = *(_QWORD **)(v34 + 1536); ; j = (_QWORD *)*j )
  {
    if ( (*(_DWORD *)(v10 + 40) & 0x800000) != 0 )
    {
      v36 = *(_QWORD *)(v10 + 3512);
      v4 |= 0x10u;
    }
    else
    {
      v36 = v10;
    }
    if ( (v4 & 0x10) != 0 )
    {
      v4 &= ~0x10u;
    }
    if ( j == (_QWORD *)(v36 + 1536) )
    {
      *(_QWORD *)this = 0LL;
      v8 = 0;
      goto LABEL_50;
    }
    v61 = 0LL;
    *(_QWORD *)this = j - 84;
    RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v61);
    if ( RFONTOBJ::bMatchRealization(this, &v71, v14, 0, (struct EXFORMOBJ *)&v67, v64, v60, v62[0], 0, 2u) )
    {
      break;
    }
  }
  v47 = *(_QWORD *)this + 672LL;
  v48 = *(_QWORD *)v47;
  if ( *(_QWORD *)(*(_QWORD *)v47 + 8LL) != v47 )
  {
    goto LABEL_60;
  }
  v49 = *(_QWORD **)(*(_QWORD *)this + 680LL);
  if ( *v49 != v47 )
  {
    goto LABEL_60;
  }
  *v49 = v48;
  *(_QWORD *)(v48 + 8) = v49;
  v50 = (*(_DWORD *)(v10 + 40) & 0x800000) != 0 ? *(_QWORD *)(v10 + 3512) : v10;
  v51 = *(_DWORD *)(v50 + 1552) - 1;
  if ( (*(_DWORD *)(v10 + 40) & 0x800000) != 0 )
  {
    *(_DWORD *)(*(_QWORD *)(v10 + 3512) + 1552LL) = v51;
  }
  else
  {
    *(_DWORD *)(v10 + 1552) = v51;
  }
  v52 = (_QWORD *)(*(_QWORD *)this + 672LL);
  v53 = (*(_DWORD *)(v10 + 40) & 0x800000) != 0 ? *(_QWORD *)(v10 + 3512) : v10;
  v54 = (__int64 *)(v53 + 1520);
  v55 = *v54;
  if ( *(__int64 **)(*v54 + 8) != v54 )
  {
LABEL_60:
    __fastfail(3u);
  }
  *v52 = v55;
  v52[1] = v54;
  *(_QWORD *)(v55 + 8) = v52;
  *v54 = (__int64)v52;
  *(_DWORD *)(*(_QWORD *)this + 668LL) = 1;
LABEL_50:
  SEMOBJ<18>::vUnlock(&v68);
  if ( v8 )
  {
    GreAcquireSemaphore<5,RFONT *>(*(_QWORD *)this);
    *(_DWORD *)(*(_QWORD *)v19 + 252LL) &= ~1u;
    PFFOBJ::vDeleteRFONTRef(v69, v37);
    goto LABEL_52;
  }
  if ( !(unsigned int)RFONTOBJ::bRealizeFont(this, v19, (const wchar_t *)v10, &v72, v64, &v71, &v63, v14, 0, v60, 0, 2u) )
  {
    *(_QWORD *)this = 0LL;
    PFFREFOBJ::~PFFREFOBJ(v69, v57);
    goto LABEL_48;
  }
  GreAcquireSemaphore<5,RFONT *>(*(_QWORD *)this);
  *(_DWORD *)(*(_QWORD *)v19 + 252LL) &= ~1u;
LABEL_52:
  v38 = v66;
  if ( v66 )
  {
    v39 = Gre::Base::Globals(v18);
    DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT((__int64)v39, v38);
  }
}
