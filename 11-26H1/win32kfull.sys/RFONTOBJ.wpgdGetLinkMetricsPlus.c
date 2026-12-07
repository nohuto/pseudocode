/*
 * XREFs of ?wpgdGetLinkMetricsPlus@RFONTOBJ@@QEAAPEAU_GLYPHDATA@@AEAVXDCOBJ@@PEAVESTROBJ@@PEBG2KPEAHH@Z
 * Callers:
 *     ?bGetGlyphMetrics@RFONTOBJ@@QEAAHKPEAU_GLYPHPOS@@PEAGAEAVXDCOBJ@@_NPEAVESTROBJ@@@Z
 *     ?bGetGlyphMetricsPlus@RFONTOBJ@@QEAAHKPEAU_GLYPHPOS@@PEAGPEAHAEAVXDCOBJ@@PEAVESTROBJ@@@Z
 *     ?vCharPos_H1@ESTROBJ@@QEAAXAEAVXDCOBJ@@AEAVRFONTOBJ@@JJPEBJVEFLOAT@@@Z
 *     ?vCharPos_H3@ESTROBJ@@QEAAXAEAVXDCOBJ@@AEAVRFONTOBJ@@JJJJJVEFLOAT@@PEBH@Z
 * Callees:
 *     ??$GreAcquirePushLockShared2@$0BA@$0A@@@YAXAEAUGLOBALS@Font@Gre@@@Z
 *     ??$GrepAcquireLockValidate@$0P@@@YAXXZ
 *     ??$GreReleasePushLockShared2@$0BA@$0A@@@YAXAEAUGLOBALS@Font@Gre@@@Z
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?bInitSystemTT@RFONTOBJ@@QEAAHAEAVXDCOBJ@@@Z
 *     ?bIsLinkedGlyph@RFONTOBJ@@QEAAHG@Z
 *     ?bIsSystemTTGlyph@RFONTOBJ@@QEBAHG@Z
 *     ?bPartitionInit@ESTROBJ@@QEAAHKIH@Z
 *     ?FindLinkedGlyphDataPlus@RFONTOBJ@@QEAAPEAU_GLYPHDATA@@AEAVXDCOBJ@@PEAVESTROBJ@@GKKPEAHHH@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?pgdDefault@RFONTOBJ@@QEAAPEAU_GLYPHDATA@@XZ
 *     ?pgdGetEudcMetrics@RFONTOBJ@@QEAAPEAU_GLYPHDATA@@GPEAV1@@Z
 *     ?pgdGetEudcMetricsPlus@RFONTOBJ@@QEAAPEAU_GLYPHDATA@@GPEAV1@@Z
 *     ?vInitEUDC@RFONTOBJ@@QEAAXAEAVXDCOBJ@@@Z
 *     ?vLockEUDCFontsGlyphCache@RFONTOBJ@@QEAAXH@Z
 *     ?vLockSystemTTGlyphCache@RFONTOBJ@@AEAAXXZ
 */

struct _GLYPHDATA *__fastcall RFONTOBJ::wpgdGetLinkMetricsPlus(
        RFONTOBJ *this,
        struct XDCOBJ *a2,
        struct ESTROBJ *a3,
        char *a4,
        char *a5,
        unsigned int a6,
        int *a7,
        int a8)
{
  unsigned int v8; // r12d
  char *v13; // rbx
  const unsigned __int16 *v14; // rbp
  __int64 SessionState; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r15
  __int64 v19; // rbx
  struct _GRETHREAD *v20; // rax
  bool v21; // zf
  int v22; // r12d
  signed __int64 v23; // rbx
  struct _GLYPHDATA *result; // rax
  struct RFONTOBJ *v25; // r8
  __int64 v26; // rbx
  struct RFONTOBJ *v27; // rdx
  struct RFONTOBJ *v28; // r8
  struct _GRETHREAD *v29; // rax
  struct RFONTOBJ *v30; // rdx
  struct _GLYPHDATA *EudcMetrics; // rax
  struct _GLYPHDATA *v32; // rbx
  signed __int64 v33; // r14
  __int64 v34; // rax
  struct RFONTOBJ *v35; // rdx
  __int64 v36; // rbx
  struct _GRETHREAD *v37; // rax
  __int64 v38; // [rsp+88h] [rbp+10h] BYREF

  v8 = a6;
  v13 = a4;
  v14 = (const unsigned __int16 *)&a5[2 * a6];
  SessionState = W32GetSessionState(a5, a2);
  v17 = *(_QWORD *)a2;
  v18 = *(_QWORD *)(SessionState + 96) + 4864LL;
  if ( *(_DWORD *)(*(_QWORD *)a2 + 308LL)
    || !*(_DWORD *)(*(_QWORD *)(SessionState + 96) + 13504LL)
    && !*(_QWORD *)(*(_QWORD *)(SessionState + 96) + 13520LL)
    && !*(_QWORD *)(*(_QWORD *)(SessionState + 96) + 13528LL)
    && !*(_DWORD *)(v17 + 304) )
  {
    return RFONTOBJ::pgdDefault(this, (struct RFONTOBJ *)v16);
  }
  if ( a4 >= (char *)v14 )
  {
LABEL_7:
    if ( v13 == (char *)v14 )
    {
      return RFONTOBJ::pgdDefault(this, (struct RFONTOBJ *)v16);
    }
  }
  else
  {
    while ( 1 )
    {
      v16 = 128LL;
      if ( *(_WORD *)v13 < 0x80u )
      {
        break;
      }
      v16 = 159LL;
      if ( *(_WORD *)v13 <= 0x9Fu )
      {
        v13 += 2;
        if ( v13 < (char *)v14 )
        {
          continue;
        }
      }
      goto LABEL_7;
    }
  }
  if ( !*(_DWORD *)(v17 + 304) && *(_DWORD *)(*(_QWORD *)this + 716LL) && !*(_QWORD *)(*(_QWORD *)this + 728LL) )
  {
    RFONTOBJ::bInitSystemTT(this, a2);
  }
  if ( !*(_QWORD *)(*(_QWORD *)this + 856LL) )
  {
    return RFONTOBJ::pgdDefault(this, (struct RFONTOBJ *)v16);
  }
  if ( *(_DWORD *)(*(_QWORD *)a2 + 304LL) )
  {
    goto LABEL_14;
  }
  if ( (unsigned int)RFONTOBJ::bIsSystemTTGlyph(this, *(unsigned __int16 *)a4) )
  {
    if ( *(_QWORD *)(*(_QWORD *)this + 728LL) )
    {
      v26 = *(_QWORD *)(*(_QWORD *)this + 856LL);
      GreAcquireSemaphoreInternal(v26);
      GrepAcquireLockValidate<15>();
      RFONTOBJ::vLockSystemTTGlyphCache(this);
      if ( v26 )
      {
        EtwTraceGreLockReleaseSemaphore((__int64)L"RFONT_EUDC", v26);
        v29 = GreGetCurrentThreadCrossSessionCheck();
        if ( v29 )
        {
          v21 = (*((_BYTE *)v29 + 23))-- == 1;
          if ( v21 )
          {
            *(_QWORD *)v29 &= ~0x8000uLL;
          }
          if ( !*(_QWORD *)v29 )
          {
            GrepOnAllLocksReleased();
          }
        }
        GreReleaseSemaphoreExclusiveInternal(v26);
      }
      if ( a3 && (*((_DWORD *)a3 + 58) & 0x1000) == 0 )
      {
        ESTROBJ::bPartitionInit(a3, v8, 0, 0);
      }
      v38 = *(_QWORD *)(*(_QWORD *)this + 728LL);
      if ( v38
        && ((v30 = (struct RFONTOBJ *)*(unsigned __int16 *)a4, !a8)
          ? (EudcMetrics = RFONTOBJ::pgdGetEudcMetrics((RFONTOBJ *)&v38, v30, v28))
          : (EudcMetrics = RFONTOBJ::pgdGetEudcMetricsPlus((RFONTOBJ *)&v38, v30, v28)),
            (v32 = EudcMetrics) != 0LL) )
      {
        if ( a3 )
        {
          v33 = a4 - a5;
          v34 = *((_QWORD *)a3 + 26);
          ++*((_DWORD *)a3 + 62);
          *(_DWORD *)(v34 + 4 * (v33 >> 1)) = 1;
          *a7 = 0;
        }
      }
      else
      {
        v32 = RFONTOBJ::pgdDefault(this, v27);
      }
      v38 = 0LL;
      RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v38);
      return v32;
    }
    return RFONTOBJ::pgdDefault(this, (struct RFONTOBJ *)v16);
  }
  if ( !(unsigned int)RFONTOBJ::bIsLinkedGlyph(this, *(unsigned __int16 *)a4) )
  {
    if ( *(_QWORD *)(*(_QWORD *)this + 728LL) )
    {
      v36 = *(_QWORD *)(*(_QWORD *)this + 856LL);
      GreAcquireSemaphoreInternal(v36);
      GrepAcquireLockValidate<15>();
      RFONTOBJ::vLockSystemTTGlyphCache(this);
      if ( v36 )
      {
        EtwTraceGreLockReleaseSemaphore((__int64)L"RFONT_EUDC", v36);
        v37 = GreGetCurrentThreadCrossSessionCheck();
        if ( v37 )
        {
          v21 = (*((_BYTE *)v37 + 23))-- == 1;
          if ( v21 )
          {
            *(_QWORD *)v37 &= ~0x8000uLL;
          }
          if ( !*(_QWORD *)v37 )
          {
            GrepOnAllLocksReleased();
          }
        }
        GreReleaseSemaphoreExclusiveInternal(v36);
      }
    }
    return RFONTOBJ::pgdDefault(this, (struct RFONTOBJ *)v16);
  }
LABEL_14:
  v19 = *(_QWORD *)(*(_QWORD *)this + 856LL);
  GreAcquireSemaphoreInternal(v19);
  GrepAcquireLockValidate<15>();
  if ( (*(_DWORD *)(*(_QWORD *)this + 720LL) & 1) == 0 )
  {
    GreAcquirePushLockShared2<16,0>(v18);
    _InterlockedAdd((volatile signed __int32 *)(v18 + 8636), 1u);
    GreReleasePushLockShared2<16,0>(v18);
    RFONTOBJ::vInitEUDC(this, a2);
    RFONTOBJ::vLockEUDCFontsGlyphCache(this, 1);
    *(_DWORD *)(*(_QWORD *)this + 720LL) |= 1u;
  }
  if ( v19 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"RFONT_EUDC", v19);
    v20 = GreGetCurrentThreadCrossSessionCheck();
    if ( v20 )
    {
      v21 = (*((_BYTE *)v20 + 23))-- == 1;
      if ( v21 )
      {
        *(_QWORD *)v20 &= ~0x8000uLL;
      }
      if ( !*(_QWORD *)v20 )
      {
        GrepOnAllLocksReleased();
      }
    }
    GreReleaseSemaphoreExclusiveInternal(v19);
  }
  if ( a3
    && (*((_DWORD *)a3 + 58) & 0x400) == 0
    && !(unsigned int)ESTROBJ::bPartitionInit(a3, v8, *(_DWORD *)(*(_QWORD *)this + 848LL), 1) )
  {
    return RFONTOBJ::pgdDefault(this, (struct RFONTOBJ *)v16);
  }
  v22 = a8;
  v23 = (a4 - a5) >> 1;
  result = RFONTOBJ::FindLinkedGlyphDataPlus(this, a2, a3, *(_WORD *)a4, v23, a6, a7, 0, a8);
  if ( !result )
  {
    v35 = (struct RFONTOBJ *)*(unsigned __int16 *)(v18 + 8600);
    result = v22 ? RFONTOBJ::pgdGetEudcMetricsPlus(this, v35, v25) : RFONTOBJ::pgdGetEudcMetrics(this, v35, v25);
    if ( !result )
    {
      result = RFONTOBJ::FindLinkedGlyphDataPlus(this, a2, a3, *(_WORD *)(v18 + 8600), v23, a6, a7, 1, v22);
      if ( !result )
      {
        return RFONTOBJ::pgdDefault(this, (struct RFONTOBJ *)v16);
      }
    }
  }
  return result;
}
