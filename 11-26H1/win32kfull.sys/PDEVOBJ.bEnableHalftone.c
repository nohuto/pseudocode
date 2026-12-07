/*
 * XREFs of ?bEnableHalftone@PDEVOBJ@@QEAAHPEAUtagCOLORADJUSTMENT@@@Z
 * Callers:
 *     ?bCreateHalftoneBrushes@PDEVOBJ@@QEAAHXZ
 *     ?bGetRealizedBrush@@YAHPEAVBRUSH@@PEAVEBRUSHOBJ@@P6AHPEAU_BRUSHOBJ@@PEAU_SURFOBJ@@33PEAU_XLATEOBJ@@K@Z@Z
 *     ?EngRealizeBrush@@YAHPEAU_BRUSHOBJ@@PEAU_SURFOBJ@@11PEAU_XLATEOBJ@@K@Z
 *     EngHTBlt
 *     GreCreateHalftonePalette
 * Callees:
 *     ?bCreateHTPalette@PALMEMOBJ@@QEAAHJPEAU_GDIINFO@@@Z
 *     ?bEqualEntries@XEPALOBJ@@QEAAHV1@@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     __security_check_cookie
 *     HT_CreateDeviceHalftoneInfo
 */

__int64 __fastcall PDEVOBJ::bEnableHalftone(PDEVOBJ *this, struct tagCOLORADJUSTMENT *a2)
{
  unsigned int v3; // esi
  Gre::Base *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // r8
  __int16 v8; // r9
  struct _GRETHREAD *CurrentThread; // rdi
  __int64 v10; // r8
  Gre::Base *v11; // rcx
  struct Gre::Base::SESSION_GLOBALS *v12; // rax
  __int64 v13; // rdx
  signed __int32 v14; // ett
  __int64 v15; // rbx
  struct _GRETHREAD *v16; // rdi
  __int64 v18; // xmm1_8
  signed __int32 v19; // ett
  __int64 *v20; // [rsp+20h] [rbp-E0h] BYREF
  __int64 *v21; // [rsp+28h] [rbp-D8h] BYREF
  int v22; // [rsp+30h] [rbp-D0h]
  __int128 v23; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v24; // [rsp+48h] [rbp-B8h]
  int Src; // [rsp+60h] [rbp-A0h] BYREF
  __int16 v26; // [rsp+64h] [rbp-9Ch]
  __int16 v27; // [rsp+66h] [rbp-9Ah]
  __int64 v28; // [rsp+68h] [rbp-98h]
  __int128 v29; // [rsp+70h] [rbp-90h]
  _WORD *v30; // [rsp+80h] [rbp-80h]
  _WORD *v31; // [rsp+88h] [rbp-78h]
  __int16 v32; // [rsp+90h] [rbp-70h]
  __int16 v33; // [rsp+92h] [rbp-6Eh]
  __int16 v34; // [rsp+94h] [rbp-6Ch]
  __int16 v35; // [rsp+96h] [rbp-6Ah]
  __int128 v36; // [rsp+98h] [rbp-68h]
  __int64 v37; // [rsp+A8h] [rbp-58h]
  __int16 v38; // [rsp+B0h] [rbp-50h]
  __int16 v39; // [rsp+B2h] [rbp-4Eh]
  __int16 v40; // [rsp+B4h] [rbp-4Ch]
  char v41; // [rsp+B6h] [rbp-4Ah]
  char v42; // [rsp+B7h] [rbp-49h]
  _WORD v43[8]; // [rsp+C0h] [rbp-40h] BYREF
  _WORD v44[24]; // [rsp+D0h] [rbp-30h] BYREF

  v3 = 1;
  v5 = (Gre::Base *)*(unsigned int *)(*(_QWORD *)this + 40LL);
  if ( ((unsigned __int8)v5 & 1) != 0 )
  {
    Gre::Base::Globals(v5);
  }
  v6 = *(_QWORD *)this;
  v22 = 0;
  v21 = 0LL;
  if ( !PALMEMOBJ::bCreateHTPalette((PALMEMOBJ *)&v21, *(_DWORD *)(v6 + 2360), (struct _GDIINFO *)(v6 + 2120)) )
  {
    goto LABEL_20;
  }
  v7 = *(_QWORD *)this;
  Src = 1213491459;
  v27 = 0;
  v37 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v36 = 0LL;
  v26 = *(_WORD *)(v7 + 2364);
  v41 = *(_BYTE *)(v7 + 2367);
  v42 = 0;
  if ( *(_DWORD *)(v7 + 2356) > 0x12u )
  {
    v8 = 17;
    v27 = 17;
  }
  else
  {
    v8 = *(unsigned __int8 *)(v7 + 2356);
    v27 = v8;
  }
  v32 = (*(_DWORD *)(v7 + 2316) + *(_DWORD *)(v7 + 2312) + *(_DWORD *)(v7 + 2320)) / 3;
  v38 = *(_WORD *)(v7 + 2312);
  v39 = *(_WORD *)(v7 + 2316);
  v40 = *(_WORD *)(v7 + 2320);
  v28 = 0LL;
  v29 = 0LL;
  if ( v8 == 18 )
  {
    if ( (unsigned int)(*(_DWORD *)(v7 + 2392) - 4) <= 0xFC
      && (unsigned int)(*(_DWORD *)(v7 + 2396) - 4) <= 0xFC
      && *(_QWORD *)(v7 + 2400)
      && *(_QWORD *)(v7 + 2408)
      && *(_QWORD *)(v7 + 2416) )
    {
      LODWORD(v23) = 32;
      WORD2(v23) = *(_WORD *)(v7 + 2392);
      WORD3(v23) = *(_WORD *)(v7 + 2396);
      *((_QWORD *)&v23 + 1) = *(_QWORD *)(v7 + 2400);
      v24 = *(_OWORD *)(v7 + 2408);
      *(_QWORD *)&v29 = &v23;
    }
    else
    {
      v27 = 17;
    }
  }
  v44[0] = *(_WORD *)(v7 + 2228);
  v44[1] = *(_WORD *)(v7 + 2232);
  v44[2] = *(_WORD *)(v7 + 2236);
  v44[3] = *(_WORD *)(v7 + 2240);
  v44[4] = *(_WORD *)(v7 + 2244);
  v44[5] = *(_WORD *)(v7 + 2248);
  v44[6] = *(_WORD *)(v7 + 2252);
  v44[7] = *(_WORD *)(v7 + 2256);
  v44[8] = *(_WORD *)(v7 + 2260);
  v44[9] = *(_WORD *)(v7 + 2264);
  v44[10] = *(_WORD *)(v7 + 2268);
  v44[11] = *(_WORD *)(v7 + 2272);
  v44[12] = *(_WORD *)(v7 + 2276);
  v44[13] = *(_WORD *)(v7 + 2280);
  v44[14] = *(_WORD *)(v7 + 2284);
  v44[15] = *(_WORD *)(v7 + 2288);
  v44[16] = *(_WORD *)(v7 + 2292);
  v44[17] = *(_WORD *)(v7 + 2296);
  v44[18] = *(_WORD *)(v7 + 2300);
  v44[19] = *(_WORD *)(v7 + 2304);
  v44[20] = *(_WORD *)(v7 + 2308);
  v30 = v44;
  v43[0] = *(_WORD *)(v7 + 2324);
  v43[1] = *(_WORD *)(v7 + 2328);
  v43[2] = *(_WORD *)(v7 + 2332);
  v43[3] = *(_WORD *)(v7 + 2336);
  v43[4] = *(_WORD *)(v7 + 2340);
  v43[5] = *(_WORD *)(v7 + 2344);
  v31 = v43;
  v33 = *(_WORD *)(v7 + 2160);
  v34 = *(_WORD *)(v7 + 2164);
  v35 = *(_WORD *)(v7 + 2348);
  if ( a2 )
  {
    v18 = *(_QWORD *)&a2->caContrast;
    v36 = *(_OWORD *)&a2->caSize;
    v37 = v18;
  }
  else
  {
    v36 = DefaultCA;
    v37 = 0LL;
  }
  v20 = 0LL;
  CurrentThread = GreGetCurrentThread();
  if ( (int)HT_CreateDeviceHalftoneInfo(&Src, &v20) <= 0 )
  {
    EngSetLastError(8u);
    v16 = GreGetCurrentThread();
    if ( v16
      && (unsigned int)PDEVOBJ::bAllowShareAccess((__int64)this)
      && (*((_DWORD *)v16 + 85) || *((_DWORD *)v16 + 86)) )
    {
      *((_QWORD *)v16 + 35) = 0LL;
    }
    else
    {
      *(_QWORD *)(*(_QWORD *)this + 1512LL) = 0LL;
    }
LABEL_20:
    v3 = 0;
    goto LABEL_21;
  }
  if ( CurrentThread
    && (unsigned int)PDEVOBJ::bAllowShareAccess((__int64)this)
    && (*((_DWORD *)CurrentThread + 85) || *((_DWORD *)CurrentThread + 86)) )
  {
    v12 = Gre::Base::Globals(v11);
    *((_QWORD *)CurrentThread + 35) = v20;
    *((_DWORD *)CurrentThread + 88) = *((_DWORD *)v12 + 930);
  }
  else
  {
    *(_QWORD *)(*(_QWORD *)this + 1512LL) = v20;
  }
  v13 = *(_QWORD *)this;
  _m_prefetchw((const void *)(*(_QWORD *)this + 40LL));
  do
  {
    v14 = *(_DWORD *)(v13 + 40);
  }
  while ( v14 != _InterlockedCompareExchange((volatile signed __int32 *)(v13 + 40), v14 & 0xFFFFFDFF, v14) );
  v15 = *(_QWORD *)this;
  if ( (*(_DWORD *)(v15 + 40) & 1) == 0
    && (unsigned int)XEPALOBJ::bEqualEntries((__int64 *)&v21, *(_QWORD *)(v15 + 1792)) )
  {
    _m_prefetchw((const void *)(v15 + 40));
    do
    {
      v19 = *(_DWORD *)(v15 + 40);
    }
    while ( v19 != _InterlockedCompareExchange((volatile signed __int32 *)(v15 + 40), v19 | 0x200, v19) );
  }
  LOBYTE(v10) = 8;
  *v20 = *v21;
  HmgSetOwner(*v21, 0LL, v10);
  v22 = 1;
LABEL_21:
  PALMEMOBJ::~PALMEMOBJ((__int64)&v21);
  return v3;
}
