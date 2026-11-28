/*
 * XREFs of ?_MigrateFencepostForwardIfAppropriate@CTileController@@AEAAXI@Z @ 0x180591254
 * Callers:
 *     ?ExecuteTileVerb@CTileController@@UEAAJPEAUHWND__@@AEBV?$CCoSimpleArray@UTILE_VERB_TARGET@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTILE_VERB_TARGET@@@@@@PEBGPEBUtagRECT@@@Z @ 0x18058BE60 (-ExecuteTileVerb@CTileController@@UEAAJPEAUHWND__@@AEBV-$CCoSimpleArray@UTILE_VERB_TARGET@@$0PPP.c)
 *     ?RemoveTiles@CTileController@@UEAAJ_KPEAI@Z @ 0x18058FB40 (-RemoveTiles@CTileController@@UEAAJ_KPEAI@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CTileController::_MigrateFencepostForwardIfAppropriate(CTileController *this, unsigned int a2)
{
  __int64 v2; // rdi
  __int64 v5; // rdi
  int v6; // [rsp+38h] [rbp-29h] BYREF
  __int64 v7; // [rsp+40h] [rbp-21h]
  __int64 v8; // [rsp+48h] [rbp-19h]
  int v9; // [rsp+50h] [rbp-11h]
  int v10; // [rsp+54h] [rbp-Dh]
  int v11; // [rsp+58h] [rbp-9h]
  int v12; // [rsp+5Ch] [rbp-5h]
  int v13; // [rsp+60h] [rbp-1h]
  int v14; // [rsp+64h] [rbp+3h]
  __int64 v15; // [rsp+68h] [rbp+7h]
  unsigned int v16; // [rsp+70h] [rbp+Fh] BYREF
  __int64 v17; // [rsp+78h] [rbp+17h]
  __int64 v18; // [rsp+80h] [rbp+1Fh]
  int v19; // [rsp+88h] [rbp+27h]
  int v20; // [rsp+8Ch] [rbp+2Bh]
  int v21; // [rsp+90h] [rbp+2Fh]
  int v22; // [rsp+94h] [rbp+33h]
  int v23; // [rsp+98h] [rbp+37h]
  int v24; // [rsp+9Ch] [rbp+3Bh]
  __int64 v25; // [rsp+A0h] [rbp+3Fh]

  v2 = *((_QWORD *)this + 18);
  v11 = -1;
  v12 = -1;
  v6 = 0;
  v7 = 0LL;
  v10 = 1;
  v14 = 1;
  v8 = 0LL;
  v9 = 0;
  v13 = 0;
  v15 = 0LL;
  if ( (*(int (__fastcall **)(__int64, _QWORD, __int64, int *, _QWORD, _QWORD))(*(_QWORD *)v2 + 32LL))(
         v2,
         a2,
         1LL,
         &v6,
         0LL,
         0LL) >= 0
    && v9 == 3
    && !(*(unsigned int (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 18) + 672LL))(*((_QWORD *)this + 18), a2) )
  {
    v5 = *((_QWORD *)this + 18);
    v21 = -1;
    v22 = -1;
    v16 = 0;
    v17 = 0LL;
    v18 = 0LL;
    v19 = 0;
    v20 = 1;
    v23 = 0;
    v24 = 1;
    v25 = 0LL;
    if ( !(*(unsigned int (__fastcall **)(__int64, int *, _QWORD, unsigned int *))(*(_QWORD *)v5 + 64LL))(
            v5,
            &v6,
            0LL,
            &v16)
      && v19 == 3 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 18) + 664LL))(
        *((_QWORD *)this + 18),
        v16,
        0LL,
        0LL);
    }
  }
}
