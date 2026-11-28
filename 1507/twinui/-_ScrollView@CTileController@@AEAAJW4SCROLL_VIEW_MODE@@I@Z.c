/*
 * XREFs of ?_ScrollView@CTileController@@AEAAJW4SCROLL_VIEW_MODE@@I@Z @ 0x18059187C
 * Callers:
 *     ?_RestoreScrollPosition@CTileController@@AEAAJPEBUCScrollPosition@@@Z @ 0x180115930 (-_RestoreScrollPosition@CTileController@@AEAAJPEBUCScrollPosition@@@Z.c)
 *     ?EnsureTileVisible@CTileController@@UEAAJI@Z @ 0x18058BE40 (-EnsureTileVisible@CTileController@@UEAAJI@Z.c)
 *     ?OnTileNavigation@CTileController@@UEAAXW4TILE_NAVIGATION_DIRECTION@@@Z @ 0x18058E5E0 (-OnTileNavigation@CTileController@@UEAAXW4TILE_NAVIGATION_DIRECTION@@@Z.c)
 *     ?ScrollAndAlignStartLabelToTile@CTileController@@UEAAJI@Z @ 0x18058FCD0 (-ScrollAndAlignStartLabelToTile@CTileController@@UEAAJI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileController::_ScrollView(__int64 a1, int a2, unsigned int a3)
{
  char v3; // r12
  __int64 v5; // rdi
  int v7; // r15d
  __int64 v8; // r8
  int v9; // r14d
  int v10; // r14d
  int v11; // r14d
  unsigned int v12; // esi
  __int64 v13; // rdi
  int v14; // edx
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // ecx
  __int64 v19; // rdi
  __int64 v20; // rdi
  int v22; // [rsp+30h] [rbp-49h] BYREF
  int v23; // [rsp+34h] [rbp-45h]
  int v24; // [rsp+38h] [rbp-41h] BYREF
  int v25; // [rsp+40h] [rbp-39h] BYREF
  __int64 v26; // [rsp+48h] [rbp-31h]
  __int64 v27; // [rsp+50h] [rbp-29h]
  int v28; // [rsp+58h] [rbp-21h]
  int v29; // [rsp+5Ch] [rbp-1Dh]
  int v30; // [rsp+60h] [rbp-19h]
  int v31; // [rsp+64h] [rbp-15h]
  int v32; // [rsp+68h] [rbp-11h]
  int v33; // [rsp+6Ch] [rbp-Dh]
  __int64 v34; // [rsp+70h] [rbp-9h]
  __int128 v35; // [rsp+78h] [rbp-1h]
  __int128 v36; // [rsp+88h] [rbp+Fh] BYREF

  v3 = 0;
  v25 = 0;
  v30 = -1;
  v31 = -1;
  v5 = *(_QWORD *)(a1 + 144);
  v29 = 1;
  v33 = 1;
  v36 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0;
  v32 = 0;
  v34 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, int *, _QWORD, __int128 *))(*(_QWORD *)v5 + 32LL))(
         v5,
         a3,
         0LL,
         &v25,
         0LL,
         &v36);
  if ( v7 < 0 )
    return (unsigned int)v7;
  (*(void (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 80) + 144LL))(*(_QWORD *)(a1 + 80), &v22);
  if ( !a2 )
  {
    v20 = *(_QWORD *)(a1 + 144);
    v35 = 0LL;
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v20 + 216LL))(v20, v26, 1LL);
    if ( v7 < 0 )
      return (unsigned int)v7;
    if ( !(*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 144) + 320LL))(*(_QWORD *)(a1 + 144)) )
    {
LABEL_26:
      v12 = v35;
      v23 += v35 - v22;
LABEL_32:
      v22 = v12;
      goto LABEL_33;
    }
LABEL_29:
    v12 = v22;
    v18 = DWORD2(v35);
    goto LABEL_30;
  }
  v9 = a2 - 1;
  if ( !v9 )
  {
    v19 = *(_QWORD *)(a1 + 144);
    v35 = 0LL;
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v19 + 216LL))(v19, v26, 1LL);
    if ( v7 < 0 )
      return (unsigned int)v7;
    if ( (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 144) + 320LL))(*(_QWORD *)(a1 + 144)) )
      goto LABEL_26;
    goto LABEL_29;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    v12 = v22;
    if ( (int)v36 < v22 )
    {
      v22 = v36;
      v17 = v36 - v12;
      v12 = v36;
      v23 += v17;
      goto LABEL_33;
    }
    v18 = DWORD2(v36);
    if ( SDWORD2(v36) <= v23 )
      goto LABEL_33;
LABEL_30:
    v16 = v18 - v23;
    v23 = v18;
    goto LABEL_31;
  }
  v11 = v10 - 1;
  if ( v11 )
  {
    if ( v11 == 1 )
    {
      v7 = (*(__int64 (__fastcall **)(_QWORD, int *, _QWORD))(**(_QWORD **)(a1 + 144) + 272LL))(
             *(_QWORD *)(a1 + 144),
             &v24,
             0LL);
      if ( v7 < 0 )
      {
        v12 = v22;
      }
      else if ( (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 144) + 320LL))(*(_QWORD *)(a1 + 144)) )
      {
        v12 = DWORD2(v36) + v24 - v23 + v22;
        v23 = DWORD2(v36) + v24;
        v22 = v12;
      }
      else
      {
        v12 = v36 - v24;
        v23 += v36 - v24 - v22;
        v22 = v36 - v24;
      }
      v3 = 1;
    }
    else
    {
      v12 = v22;
    }
    goto LABEL_33;
  }
  v13 = *(_QWORD *)(a1 + 144);
  v35 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v13 + 216LL))(v13, v26, 1LL);
  if ( v7 < 0 )
    return (unsigned int)v7;
  v14 = v23;
  v8 = (unsigned int)v35;
  v12 = v22;
  if ( DWORD2(v35) - (int)v35 > v23 - v22 || (int)v35 < v22 )
  {
    v22 = v35;
    v15 = v35 - v12;
    v12 = v35;
    v23 += v15;
    goto LABEL_33;
  }
  if ( SDWORD2(v35) > v23 )
  {
    v23 = DWORD2(v35);
    v16 = DWORD2(v35) - v14;
LABEL_31:
    v12 += v16;
    goto LABEL_32;
  }
LABEL_33:
  if ( v7 >= 0 )
  {
    LOBYTE(v8) = v3;
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 80) + 184LL))(
                           *(_QWORD *)(a1 + 80),
                           v12,
                           v8,
                           0LL);
  }
  return (unsigned int)v7;
}
