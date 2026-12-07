/*
 * XREFs of FinishStockFontInit
 * Callers:
 *     ?AddInitialFonts@UmfdHostLifeTimeManager@@SA_NXZ
 *     FinishStockFontReinit
 * Callees:
 *     ??0LFONTOBJ@@QEAA@PEAUHLFONT__@@PEAUHDEV__@@@Z
 *     ?bSetStockFont@@YAHPEAXHH@Z
 *     ?FinishStockFontInitInternal@@YAXW4GreRegKey@@H@Z
 *     ?IsCurrentProcessUmfdHost@UmfdHostLifeTimeManager@@SA_NXZ
 *     ?IsCurrentThreadAddInitialFontsThread@UmfdHostLifeTimeManager@@SA_NXZ
 *     ?vInitEmergencyStockFont@@YAXPEBG@Z
 *     GreCreateFontIndirectW
 */

char __fastcall FinishStockFontInit(__int64 c, __int64 a2)
{
  unsigned int v2; // esi
  __int64 v3; // rdx
  Gre::Base *v4; // rcx
  struct Gre::Base::SESSION_GLOBALS *v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  int v9; // edi
  __int64 v10; // rdx
  const unsigned __int16 *v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rax
  Gre::Base *v14; // rcx
  __int64 v15; // rbx
  struct Gre::Base::SESSION_GLOBALS *v16; // rax
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __m128i v19; // xmm2
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  INT v22; // eax
  __int64 FontIndirectW; // rax
  __int64 v24; // rdx
  __int64 v26; // [rsp+28h] [rbp-19h] BYREF
  __int64 v27; // [rsp+30h] [rbp-11h]
  INT a[4]; // [rsp+38h] [rbp-9h] BYREF
  __int128 v29; // [rsp+48h] [rbp+7h]
  __int128 v30; // [rsp+58h] [rbp+17h]
  __int128 v31; // [rsp+68h] [rbp+27h]
  __int128 v32; // [rsp+78h] [rbp+37h]
  __int64 v33; // [rsp+88h] [rbp+47h]
  int v34; // [rsp+90h] [rbp+4Fh]
  __int16 v35; // [rsp+94h] [rbp+53h]

  v2 = c;
  v3 = *(_QWORD *)(W32GetSessionState(c, a2) + 96);
  if ( *(_BYTE *)(v3 + 24274)
    || UmfdHostLifeTimeManager::IsCurrentProcessUmfdHost((__int64)v4, v3)
    || (LOBYTE(v13) = UmfdHostLifeTimeManager::IsCurrentThreadAddInitialFontsThread((__int64)v4, v24), (_BYTE)v13) )
  {
    v5 = Gre::Base::Globals(v4);
    LFONTOBJ::LFONTOBJ((LFONTOBJ *)&v26, *(struct HLFONT__ **)(*((_QWORD *)v5 + 386) + 136LL), 0LL);
    v8 = v26;
    v9 = 1;
    if ( v26 )
    {
      *(_DWORD *)(v26 + 252) = -((*(_DWORD *)(v26 + 252) * v2 + 36) / 0x48);
      v17 = *(_OWORD *)(v8 + 268);
      v18 = *(_OWORD *)(v8 + 284);
      v34 = *(_DWORD *)(v8 + 340);
      v19 = *(__m128i *)(v8 + 252);
      v29 = v17;
      v20 = *(_OWORD *)(v8 + 300);
      v30 = v18;
      v21 = *(_OWORD *)(v8 + 316);
      v31 = v20;
      v33 = *(_QWORD *)(v8 + 332);
      *(__m128i *)a = v19;
      v32 = v21;
      a[0] = EngMulDiv(_mm_cvtsi128_si32(v19), 96, v2);
      v22 = EngMulDiv(a[1], 96, v2);
      v35 = 1;
      a[1] = v22;
      FontIndirectW = GreCreateFontIndirectW((__int128 *)a);
      v7 = *((_QWORD *)v5 + 387);
      *(_QWORD *)(v7 + 136) = FontIndirectW;
    }
    if ( v2 > 0x6C )
    {
      FinishStockFontInitInternal(7, 0);
    }
    else
    {
      if ( (*(_DWORD *)(*(_QWORD *)(W32GetSessionState(v7, v6) + 96) + 19584LL) & 2) != 0 )
      {
        FinishStockFontInitInternal(7, 0);
      }
      v9 = 0;
    }
    FinishStockFontInitInternal(6, v9);
    vInitEmergencyStockFont(v11, v10);
    v12 = *((_QWORD *)v5 + 386);
    if ( !*(_QWORD *)(v12 + 128) )
    {
      bSetStockFont(*(Gre::Base **)(v12 + 104), 16, 0);
    }
    v13 = *((_QWORD *)v5 + 386);
    v14 = *(Gre::Base **)(v13 + 104);
    *((_QWORD *)v5 + 66) = v14;
    v15 = v27;
    if ( v27 )
    {
      v16 = Gre::Base::Globals(v14);
      LOBYTE(v13) = DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT((__int64)v16, v15);
    }
  }
  return v13;
}
