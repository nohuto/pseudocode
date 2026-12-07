/*
 * XREFs of ?pfo@UMPDOBJ@@QEAAHPEAPEAU_FONTOBJ@@@Z
 * Callers:
 *     ?UMPDDrvDestroyFont@@YAXPEAU_FONTOBJ@@@Z
 *     ?UMPDDrvFontManagement@@YAKPEAU_SURFOBJ@@PEAU_FONTOBJ@@KKPEAXK2@Z
 *     ?UMPDDrvGetGlyphMode@@YAKPEAUDHPDEV__@@PEAU_FONTOBJ@@@Z
 *     ?UMPDDrvQueryAdvanceWidths@@YAHPEAUDHPDEV__@@PEAU_FONTOBJ@@KPEAKPEAXK@Z
 *     ?UMPDDrvQueryFontData@@YAJPEAUDHPDEV__@@PEAU_FONTOBJ@@KKPEAU_GLYPHDATA@@PEAXK@Z
 *     ?UMPDDrvTextOut@@YAHPEAU_SURFOBJ@@PEAU_STROBJ@@PEAU_FONTOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@4PEAU_BRUSHOBJ@@5PEAU_POINTL@@K@Z
 * Callees:
 *     ?LookUp@?$CSortedVector@_K_K@NSInstrumentation@@QEAA_NAEB_KPEA_K@Z
 *     ?ThunkDDIOBJ@UMPDOBJ@@AEAAHPEAU_DDIOBJMAP@@PEAPEAXKPEAX@Z
 */

__int64 __fastcall UMPDOBJ::pfo(UMPDOBJ *this, __m128i **a2)
{
  __m128i *v2; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rsi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 SessionState; // rax
  char v11; // al
  __int64 v12; // rdx
  __m128i v14; // [rsp+30h] [rbp-48h] BYREF
  __m128i v15[3]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v16; // [rsp+88h] [rbp+10h] BYREF

  v2 = *a2;
  if ( !*a2 )
  {
    return 1LL;
  }
  v14 = *v2;
  v15[0] = v2[1];
  v15[1] = v2[2];
  v15[2] = v2[3];
  if ( (bool)GrepIsEngineVa((void *)_mm_srli_si128(v15[0], 8).m128i_i64[0]) )
  {
    v7 = *(_QWORD *)(W32GetSessionState(v6, v5) + 96) + 24232LL;
    GreAcquirePushLockShared(v7);
    v16 = 0LL;
    SessionState = W32GetSessionState(v9, v8);
    v11 = NSInstrumentation::CSortedVector<unsigned __int64,unsigned __int64>::LookUp(
            *(NSInstrumentation::CPrioritizedWriterLock **)(*(_QWORD *)(SessionState + 96) + 24160LL),
            &v15[0].m128i_u64[1],
            &v16);
    v12 = v15[0].m128i_i64[1];
    if ( v11 )
    {
      v12 = 0LL;
    }
    v15[0].m128i_i64[1] = v12;
    if ( v7 )
    {
      GreReleasePushLockShared(v7);
    }
  }
  return UMPDOBJ::ThunkDDIOBJ(this, (UMPDOBJ *)((char *)this + 176), (void **)a2, 0x40u, &v14);
}
