/*
 * XREFs of ?MNDrawInsertionBar@@YAXPEAUHDC__@@PEAUtagITEM@@@Z
 * Callers:
 *     xxxDrawMenuItem
 *     xxxMenuDraw
 * Callees:
 *     GrePolyPatBlt
 */

void __fastcall MNDrawInsertionBar(__int64 a1, struct tagITEM *a2, __int64 a3, __int64 a4)
{
  int v5; // r14d
  int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rcx
  int v11; // r13d
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rax
  int v20; // r15d
  int v21; // esi
  __int64 v22; // rcx
  __int64 v23; // r12
  int v24; // ebx
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 v28; // rcx
  __int64 v29; // rax
  int v30; // ebx
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // r9
  __int64 v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // r8
  __int64 v37; // r9
  __int64 UserSessionState; // rax
  __int64 v39; // r8
  __int64 v40; // r9
  _DWORD *v41; // rdi
  unsigned int v42; // edx
  unsigned int v43; // eax
  __int64 v44; // rdx
  __int64 v45; // rt2
  __int64 v46; // rcx
  int v47; // eax
  int v48; // ebx
  int v49; // edi
  __int64 v50; // rdx
  _DWORD v52[4]; // [rsp+48h] [rbp-19h] BYREF
  __int64 v53; // [rsp+58h] [rbp-9h]
  int v54; // [rsp+60h] [rbp-1h]
  int v55; // [rsp+64h] [rbp+3h]
  int v56; // [rsp+68h] [rbp+7h]
  unsigned int v57; // [rsp+6Ch] [rbp+Bh]
  __int64 v58; // [rsp+70h] [rbp+Fh]
  int v59; // [rsp+78h] [rbp+17h]
  int v60; // [rsp+7Ch] [rbp+1Bh]
  int v61; // [rsp+80h] [rbp+1Fh]
  int v62; // [rsp+84h] [rbp+23h]
  __int64 v63; // [rsp+88h] [rbp+27h]

  v5 = *(_DWORD *)(*(_QWORD *)a2 + 4LL);
  if ( v5 < 0 || (v5 & 0x40000000) != 0 )
  {
    v6 = *(_DWORD *)(*(_QWORD *)a2 + 64LL);
    v52[0] = v6 + *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 21040) + 2168LL);
    v10 = *(_QWORD *)(W32GetUserSessionState(v52[0], v7, v8, v9) + 21040);
    v11 = *(_DWORD *)(v10 + 2168);
    v52[2] = v11;
    v16 = *(_QWORD *)(W32GetUserSessionState(v10, v12, v13, v14) + 21040);
    v19 = *(_QWORD *)a2;
    v20 = *(_DWORD *)(v16 + 2172);
    v52[3] = v20;
    if ( v5 >= 0 )
    {
      v21 = *(_DWORD *)(v19 + 68) + *(_DWORD *)(v19 + 76) - v20;
    }
    else
    {
      v21 = *(_DWORD *)(v19 + 68);
    }
    v52[1] = v21;
    v22 = *(_QWORD *)(W32GetUserSessionState(v16, v15, v17, v18) + 21040);
    v23 = *(_QWORD *)(v22 + 4800);
    v24 = *(_DWORD *)(*(_QWORD *)a2 + 64LL);
    v53 = v23;
    v28 = (unsigned int)(v24 + 2 * *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v22, v25, v26, v27) + 21040) + 2168LL));
    v29 = *(_QWORD *)a2;
    v54 = v28;
    v30 = *(_DWORD *)(v29 + 72);
    v34 = *(_QWORD *)(W32GetUserSessionState(v28, v31, v32, v33) + 21040);
    v56 = v30 - 4 * *(_DWORD *)(v34 + 2168);
    UserSessionState = W32GetUserSessionState(v34, v35, v36, v37);
    v41 = *(_DWORD **)a2;
    v42 = *(int *)(*(_QWORD *)(UserSessionState + 21040) + 2172LL) >> 31;
    LODWORD(UserSessionState) = *(_DWORD *)(*(_QWORD *)(UserSessionState + 21040) + 2172LL);
    v44 = v42;
    v45 = __SPAIR64__(v42, UserSessionState) % 2;
    v43 = __SPAIR64__(v42, UserSessionState) / 2;
    LODWORD(v44) = v45;
    v57 = v43;
    v46 = v43;
    if ( v5 >= 0 )
    {
      v47 = v41[17] + v41[19] - v43;
    }
    else
    {
      v47 = v41[17];
    }
    v48 = v41[16];
    v49 = v41[18];
    v55 = v47;
    v58 = v23;
    v61 = v11;
    v62 = v20;
    v50 = *(_QWORD *)(W32GetUserSessionState(v46, v44, v39, v40) + 21040);
    v60 = v21;
    v63 = v23;
    v59 = v48 + v49 - 2 * *(_DWORD *)(v50 + 2168);
    GrePolyPatBlt(a1, 15728673, (struct _POLYPATBLT *)v52, 3);
  }
}
