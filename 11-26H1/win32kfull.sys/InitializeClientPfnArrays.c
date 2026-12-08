/*
 * XREFs of InitializeClientPfnArrays
 * Callers:
 *     NtUserInitializeClientPfnArrays
 * Callees:
 *     <none>
 */

__int64 __fastcall InitializeClientPfnArrays(__int128 *a1, __int128 *a2, __int128 *a3, __int64 a4)
{
  __int64 v8; // rcx
  __int64 UserSessionState; // rsi
  __int64 v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int128 v18; // xmm0
  __int128 *v19; // rdi
  _OWORD *v20; // rcx
  __int128 v21; // xmm1
  __int128 *v22; // r14
  __int64 v23; // rdx
  _OWORD *v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rdx
  _OWORD *v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // [rsp+20h] [rbp-138h]
  __int128 v31; // [rsp+28h] [rbp-130h]
  __int128 v32; // [rsp+38h] [rbp-120h]
  __int128 v33; // [rsp+48h] [rbp-110h]
  __int128 v34; // [rsp+58h] [rbp-100h]
  __int128 v35; // [rsp+68h] [rbp-F0h]
  __int128 v36; // [rsp+78h] [rbp-E0h]
  __int128 v37; // [rsp+78h] [rbp-E0h]
  __int128 v38; // [rsp+78h] [rbp-E0h]
  __int128 v39; // [rsp+88h] [rbp-D0h]
  __int128 v40; // [rsp+88h] [rbp-D0h]
  __int128 v41; // [rsp+88h] [rbp-D0h]
  __int128 v42; // [rsp+98h] [rbp-C0h]
  __int128 v43; // [rsp+98h] [rbp-C0h]
  __int128 v44; // [rsp+98h] [rbp-C0h]
  __int128 v45; // [rsp+A8h] [rbp-B0h]
  __int128 v46; // [rsp+A8h] [rbp-B0h]
  __int128 v47; // [rsp+A8h] [rbp-B0h]
  __int128 v48; // [rsp+B8h] [rbp-A0h]
  __int128 v49; // [rsp+B8h] [rbp-A0h]
  __int128 v50; // [rsp+B8h] [rbp-A0h]
  __int128 v51; // [rsp+C8h] [rbp-90h]
  __int128 v52; // [rsp+C8h] [rbp-90h]
  __int128 v53; // [rsp+C8h] [rbp-90h]
  __int128 v54; // [rsp+D8h] [rbp-80h]
  __int128 v55; // [rsp+D8h] [rbp-80h]
  __int128 v56; // [rsp+D8h] [rbp-80h]
  __int128 v57; // [rsp+E8h] [rbp-70h]
  __int128 v58; // [rsp+F8h] [rbp-60h]
  __int128 v59; // [rsp+F8h] [rbp-60h]
  __int128 v60; // [rsp+F8h] [rbp-60h]
  __int128 v61; // [rsp+108h] [rbp-50h]
  __int128 v62; // [rsp+108h] [rbp-50h]
  __int128 v63; // [rsp+118h] [rbp-40h]
  __int128 v64; // [rsp+118h] [rbp-40h]
  __int128 v65; // [rsp+128h] [rbp-30h]
  __int128 v66; // [rsp+128h] [rbp-30h]

  UserSessionState = W32GetUserSessionState(a1, a2);
  if ( !*(_DWORD *)(UserSessionState + 72176) && a1 )
  {
    v10 = *(_QWORD *)(W32GetUserGdiSessionState(v8) + 40);
    if ( PsGetCurrentProcess(v12, v11, v13, v14) != v10 )
    {
      return 3221225506LL;
    }
    v36 = *a1;
    v39 = a1[1];
    v42 = a1[2];
    v45 = a1[3];
    v48 = a1[4];
    v51 = a1[5];
    v54 = a1[6];
    v18 = a1[7];
    v19 = a1 + 8;
    v58 = *v19;
    v61 = v19[1];
    v63 = v19[2];
    v65 = v19[3];
    v20 = (_OWORD *)(*(_QWORD *)(W32GetUserSessionState(v16, v15) + 21040) + 392LL);
    *v20 = v36;
    v20[1] = v39;
    v20[2] = v42;
    v20[3] = v45;
    v20[4] = v48;
    v20[5] = v51;
    v20[6] = v54;
    v20 += 8;
    *(v20 - 1) = v18;
    *v20 = v58;
    v20[1] = v61;
    v20[2] = v63;
    v20[3] = v65;
    v37 = *a2;
    v40 = a2[1];
    v43 = a2[2];
    v46 = a2[3];
    v49 = a2[4];
    v52 = a2[5];
    v21 = a2[7];
    v55 = a2[6];
    v22 = a2 + 8;
    v59 = *v22;
    v62 = v22[1];
    v64 = v22[2];
    v66 = v22[3];
    v24 = (_OWORD *)(*(_QWORD *)(W32GetUserSessionState(v20, v23) + 21040) + 584LL);
    *v24 = v37;
    v24[1] = v40;
    v24[2] = v43;
    v24[3] = v46;
    v24[4] = v49;
    v24[5] = v52;
    v24[6] = v55;
    v24 += 8;
    *(v24 - 1) = v21;
    *v24 = v59;
    v24[1] = v62;
    v24[2] = v64;
    v24[3] = v66;
    v31 = *a3;
    v32 = a3[1];
    v33 = a3[2];
    v34 = a3[3];
    v35 = a3[4];
    v30 = *((_QWORD *)a3 + 10);
    v26 = *(_QWORD *)(W32GetUserSessionState(v24, v25) + 21040);
    *(_OWORD *)(v26 + 776) = v31;
    *(_OWORD *)(v26 + 792) = v32;
    *(_OWORD *)(v26 + 808) = v33;
    *(_OWORD *)(v26 + 824) = v34;
    *(_OWORD *)(v26 + 840) = v35;
    *(_QWORD *)(v26 + 856) = v30;
    v38 = *a3;
    v41 = a3[1];
    v44 = a3[2];
    v47 = a3[3];
    v50 = a3[4];
    v53 = a3[5];
    v56 = a3[6];
    v57 = a3[7];
    v60 = a3[8];
    v28 = (_OWORD *)(*(_QWORD *)(W32GetUserSessionState(v26, v27) + 21040) + 7504LL);
    *v28 = v38;
    v28[1] = v41;
    v28[2] = v44;
    v28[3] = v47;
    v28[4] = v50;
    v28[5] = v53;
    v28[6] = v56;
    v28[7] = v57;
    v28[8] = v60;
    *(_QWORD *)(W32GetUserSessionState(v28, v29) + 21624) = a4;
    *(_DWORD *)(UserSessionState + 72176) = 1;
  }
  return 0LL;
}
