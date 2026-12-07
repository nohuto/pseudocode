/*
 * XREFs of ?GrepGetKerningPairs@@YAKAEAVDCOBJ@@KPEAUtagKERNINGPAIR@@@Z
 * Callers:
 *     ?GrepGetCharacterPlacementW@@YAKAEAVDCOBJ@@PEAGKKPEAUtagGCP_RESULTSW@@K@Z
 *     NtGdiGetKerningPairs
 * Callees:
 *     ??$GreAcquireSemaphore@$04PEAVRFONT@@@@YAXPEAVRFONT@@@Z
 *     ??0?$SEMOBJ@$0BB@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?bGetNtoWScale@@YAHPEAVEFLOAT@@AEAVDCOBJ@@AEAVRFONTOBJ@@AEAVPFEOBJ@@@Z
 *     ?bInit@RFONTOBJ@@QEAAHAEAVXDCOBJ@@HK@Z
 *     ?cKernPairs@PFEOBJ@@QEAAKPEAPEBU_FD_KERNINGPAIR@@@Z
 *     ?vAddRFONTRef@PFFOBJ@@QEAAXXZ
 *     ?vDeleteRFONTRef@PFFOBJ@@QEAAXXZ
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 */

__int64 __fastcall GrepGetKerningPairs(struct DCOBJ *a1, unsigned int a2, struct tagKERNINGPAIR *a3)
{
  __int64 v4; // rsi
  char v6; // r14
  __int64 v7; // rdx
  __int64 v8; // rcx
  void **v10; // rbx
  __int64 v11; // rdx
  unsigned int v12; // eax
  struct tagKERNINGPAIR *v13; // r9
  struct _FD_KERNINGPAIR *v14; // rcx
  __m128i v15; // xmm0
  int v16; // r8d
  int v17; // ecx
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 SessionState; // rax
  __int64 v21; // rdx
  __int64 v22; // rdx
  float *v23; // [rsp+20h] [rbp-48h] BYREF
  float v24; // [rsp+28h] [rbp-40h] BYREF
  int v25; // [rsp+2Ch] [rbp-3Ch]
  void *v26[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v27; // [rsp+40h] [rbp-28h]
  struct _FD_KERNINGPAIR *v28[3]; // [rsp+48h] [rbp-20h] BYREF

  v4 = a2;
  v6 = 0;
  v24 = 0.0;
  v23 = 0LL;
  if ( (unsigned int)RFONTOBJ::bInit((RFONTOBJ *)&v23, a1, 0, 2u) )
  {
    GreAcquireSemaphore<5,RFONT *>((__int64)v23);
  }
  if ( v23
    && (v26[0] = *((void **)v23 + 15), (unsigned int)bGetNtoWScale(
                                                       (struct EFLOAT *)&v24,
                                                       a1,
                                                       &v23,
                                                       (struct PFEOBJ *)v26)) )
  {
    v10 = (void **)*((_QWORD *)v23 + 15);
    v28[0] = *((struct _FD_KERNINGPAIR **)v23 + 16);
    if ( (*(_DWORD *)(*(_QWORD *)&v28[0][16].wcFirst + 40LL) & 0x8000) != 0 )
    {
      SessionState = W32GetSessionState(v8, v7);
      SEMOBJ<17>::SEMOBJ<17>((__int64 *)v26, *(_QWORD *)(SessionState + 96) + 4864LL);
      PFFOBJ::vAddRFONTRef((PFFOBJ *)v28, v21);
      v6 = 1;
      SEMOBJ<17>::vUnlock((__int64 *)v26, v22);
    }
    RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v23);
    v26[0] = v10;
    if ( (_DWORD)v4 && a3 )
    {
      v28[0] = 0LL;
      v12 = PFEOBJ::cKernPairs((PFEOBJ *)v26, (const struct _FD_KERNINGPAIR **)v28);
      if ( v12 < (unsigned int)v4 )
      {
        v4 = v12;
      }
      v13 = &a3[v4];
      while ( a3 < v13 )
      {
        v14 = v28[0];
        a3->wFirst = v28[0]->wcFirst;
        a3->wSecond = v14->wcSecond;
        v11 = 0LL;
        v15 = (__m128i)COERCE_UNSIGNED_INT((float)v14->fwdKern);
        *(float *)v15.m128i_i32 = *(float *)v15.m128i_i32 * v24;
        LODWORD(v23) = v15.m128i_i32[0];
        v27 = 0LL;
        v16 = _mm_cvtsi128_si32(v15);
        v17 = (unsigned __int8)(v16 >> 23) - 118;
        v25 = v17;
        if ( v17 <= 40 )
        {
          v18 = v16 & 0x7FFFFF | 0x800000LL;
          v27 = v18;
          if ( v17 < 0 )
          {
            v19 = v18 >> (118 - (unsigned __int8)(v16 >> 23));
          }
          else
          {
            v19 = v18 << v17;
          }
          v27 = v19 + 0x80000000LL;
          v11 = (v19 + 0x80000000LL) >> 32;
          v25 = (unsigned __int64)(v19 + 0x80000000LL) >> 32;
          if ( v16 < 0 )
          {
            v11 = (unsigned int)-(int)v11;
          }
        }
        a3->iKernAmount = v11;
        ++v28[0];
        v28[2] = (struct _FD_KERNINGPAIR *)++a3;
      }
    }
    else
    {
      LODWORD(v4) = *((_DWORD *)v10[4] + 41);
    }
    if ( v6 )
    {
      v26[0] = *v10;
      PFFOBJ::vDeleteRFONTRef(v26, v11);
    }
    return (unsigned int)v4;
  }
  else
  {
    RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v23);
    return 0LL;
  }
}
