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
  int v15; // edx
  int v16; // ecx
  __int64 v17; // r8
  __int128 v19; // xmm0
  __int128 *v20; // rdi
  _OWORD *v21; // rcx
  __int128 v22; // xmm1
  __int128 *v23; // r14
  int v24; // edx
  __int64 v25; // r8
  _OWORD *v26; // rcx
  int v27; // edx
  __int64 v28; // r8
  __int64 v29; // rcx
  int v30; // edx
  __int64 v31; // r8
  _OWORD *v32; // rcx
  int v33; // edx
  __int64 v34; // r8
  __int64 v35; // [rsp+20h] [rbp-138h]
  __int128 v36; // [rsp+28h] [rbp-130h]
  __int128 v37; // [rsp+38h] [rbp-120h]
  __int128 v38; // [rsp+48h] [rbp-110h]
  __int128 v39; // [rsp+58h] [rbp-100h]
  __int128 v40; // [rsp+68h] [rbp-F0h]
  __int128 v41; // [rsp+78h] [rbp-E0h]
  __int128 v42; // [rsp+78h] [rbp-E0h]
  __int128 v43; // [rsp+78h] [rbp-E0h]
  __int128 v44; // [rsp+88h] [rbp-D0h]
  __int128 v45; // [rsp+88h] [rbp-D0h]
  __int128 v46; // [rsp+88h] [rbp-D0h]
  __int128 v47; // [rsp+98h] [rbp-C0h]
  __int128 v48; // [rsp+98h] [rbp-C0h]
  __int128 v49; // [rsp+98h] [rbp-C0h]
  __int128 v50; // [rsp+A8h] [rbp-B0h]
  __int128 v51; // [rsp+A8h] [rbp-B0h]
  __int128 v52; // [rsp+A8h] [rbp-B0h]
  __int128 v53; // [rsp+B8h] [rbp-A0h]
  __int128 v54; // [rsp+B8h] [rbp-A0h]
  __int128 v55; // [rsp+B8h] [rbp-A0h]
  __int128 v56; // [rsp+C8h] [rbp-90h]
  __int128 v57; // [rsp+C8h] [rbp-90h]
  __int128 v58; // [rsp+C8h] [rbp-90h]
  __int128 v59; // [rsp+D8h] [rbp-80h]
  __int128 v60; // [rsp+D8h] [rbp-80h]
  __int128 v61; // [rsp+D8h] [rbp-80h]
  __int128 v62; // [rsp+E8h] [rbp-70h]
  __int128 v63; // [rsp+F8h] [rbp-60h]
  __int128 v64; // [rsp+F8h] [rbp-60h]
  __int128 v65; // [rsp+F8h] [rbp-60h]
  __int128 v66; // [rsp+108h] [rbp-50h]
  __int128 v67; // [rsp+108h] [rbp-50h]
  __int128 v68; // [rsp+118h] [rbp-40h]
  __int128 v69; // [rsp+118h] [rbp-40h]
  __int128 v70; // [rsp+128h] [rbp-30h]
  __int128 v71; // [rsp+128h] [rbp-30h]

  UserSessionState = W32GetUserSessionState((_DWORD)a1, (_DWORD)a2, a3);
  if ( !*(_DWORD *)(UserSessionState + 72176) && a1 )
  {
    v10 = *(_QWORD *)(W32GetUserGdiSessionState(v8) + 40);
    if ( PsGetCurrentProcess(v12, v11, v13, v14) != v10 )
    {
      return 3221225506LL;
    }
    v41 = *a1;
    v44 = a1[1];
    v47 = a1[2];
    v50 = a1[3];
    v53 = a1[4];
    v56 = a1[5];
    v59 = a1[6];
    v19 = a1[7];
    v20 = a1 + 8;
    v63 = *v20;
    v66 = v20[1];
    v68 = v20[2];
    v70 = v20[3];
    v21 = (_OWORD *)(*(_QWORD *)(W32GetUserSessionState(v16, v15, v17) + 21040) + 392LL);
    *v21 = v41;
    v21[1] = v44;
    v21[2] = v47;
    v21[3] = v50;
    v21[4] = v53;
    v21[5] = v56;
    v21[6] = v59;
    v21 += 8;
    *(v21 - 1) = v19;
    *v21 = v63;
    v21[1] = v66;
    v21[2] = v68;
    v21[3] = v70;
    v42 = *a2;
    v45 = a2[1];
    v48 = a2[2];
    v51 = a2[3];
    v54 = a2[4];
    v57 = a2[5];
    v22 = a2[7];
    v60 = a2[6];
    v23 = a2 + 8;
    v64 = *v23;
    v67 = v23[1];
    v69 = v23[2];
    v71 = v23[3];
    v26 = (_OWORD *)(*(_QWORD *)(W32GetUserSessionState((_DWORD)v21, v24, v25) + 21040) + 584LL);
    *v26 = v42;
    v26[1] = v45;
    v26[2] = v48;
    v26[3] = v51;
    v26[4] = v54;
    v26[5] = v57;
    v26[6] = v60;
    v26 += 8;
    *(v26 - 1) = v22;
    *v26 = v64;
    v26[1] = v67;
    v26[2] = v69;
    v26[3] = v71;
    v36 = *a3;
    v37 = a3[1];
    v38 = a3[2];
    v39 = a3[3];
    v40 = a3[4];
    v35 = *((_QWORD *)a3 + 10);
    v29 = *(_QWORD *)(W32GetUserSessionState((_DWORD)v26, v27, v28) + 21040);
    *(_OWORD *)(v29 + 776) = v36;
    *(_OWORD *)(v29 + 792) = v37;
    *(_OWORD *)(v29 + 808) = v38;
    *(_OWORD *)(v29 + 824) = v39;
    *(_OWORD *)(v29 + 840) = v40;
    *(_QWORD *)(v29 + 856) = v35;
    v43 = *a3;
    v46 = a3[1];
    v49 = a3[2];
    v52 = a3[3];
    v55 = a3[4];
    v58 = a3[5];
    v61 = a3[6];
    v62 = a3[7];
    v65 = a3[8];
    v32 = (_OWORD *)(*(_QWORD *)(W32GetUserSessionState(v29, v30, v31) + 21040) + 7504LL);
    *v32 = v43;
    v32[1] = v46;
    v32[2] = v49;
    v32[3] = v52;
    v32[4] = v55;
    v32[5] = v58;
    v32[6] = v61;
    v32[7] = v62;
    v32[8] = v65;
    *(_QWORD *)(W32GetUserSessionState((_DWORD)v32, v33, v34) + 21624) = a4;
    *(_DWORD *)(UserSessionState + 72176) = 1;
  }
  return 0LL;
}
