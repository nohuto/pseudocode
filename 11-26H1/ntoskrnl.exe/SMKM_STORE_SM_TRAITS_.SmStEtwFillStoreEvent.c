/*
 * XREFs of ?SmStEtwFillStoreEvent@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@PEAU_SMKM_EVENT_DESCRIPTOR@@@Z
 * Callers:
 *     SmKmEtwLogStoreChange
 * Callees:
 *     ?StDmGetSpaceStats@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@PEAK1@Z
 *     SmGetStoreOwnerProcessId
 */

__int64 __fastcall SMKM_STORE<SM_TRAITS>::SmStEtwFillStoreEvent(__int64 a1, __int64 *a2)
{
  __int64 *v3; // r9
  __int64 v5; // rax
  __int64 v6; // r8
  __int64 v7; // r9
  _QWORD *v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 *v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rcx
  _QWORD *v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // r8
  _DWORD *v20; // r8
  __int64 v21; // rax
  __int64 v22; // rcx
  _DWORD *v23; // rdx
  __int64 v24; // rax
  __int64 v25; // rcx
  _DWORD *v26; // rdx
  __int64 v27; // rax
  __int64 v28; // rcx
  _DWORD *v29; // rdx
  __int64 v30; // rax
  __int64 v31; // rcx
  _DWORD *v32; // rdx
  __int64 v33; // rax
  __int64 v34; // rcx
  _WORD *v35; // rdx
  __int64 v36; // rax
  __int64 v37; // rcx
  __int64 v38; // rcx
  __int64 v39; // rdx
  _WORD *v40; // rdx
  __int64 v41; // rax
  __int64 v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // r8
  _DWORD *v45; // r8
  __int64 v46; // rax
  __int64 v47; // rdx
  _DWORD *v48; // r8
  __int64 v49; // rax
  __int64 v50; // rcx
  _DWORD *v51; // rdx
  __int64 v52; // rax
  __int64 v53; // rcx
  _DWORD *v54; // rdx
  __int64 v55; // rax
  __int64 v56; // rcx
  _DWORD *v57; // rdx
  __int64 v58; // rax
  __int64 v59; // rcx
  _DWORD *v60; // rdx
  __int64 v61; // rax
  __int64 v62; // rcx
  __int64 v63; // rcx
  _DWORD *v64; // rdx
  __int64 v65; // rax
  __int64 v66; // rcx
  _DWORD *v67; // rdx
  __int64 v68; // rax
  __int64 v69; // rcx
  int StoreOwnerProcessId; // eax
  _DWORD *v71; // r8
  __int64 v72; // rax
  __int64 v73; // rcx
  _DWORD *v74; // rdx
  __int64 result; // rax
  __int64 v76; // rcx
  int v77; // [rsp+40h] [rbp+8h] BYREF
  int v78; // [rsp+48h] [rbp+10h] BYREF

  v3 = (__int64 *)(a2[1] + *((unsigned int *)a2 + 6));
  v77 = 0;
  v78 = 0;
  *v3 = a1;
  v5 = *a2;
  v6 = 2LL * *((unsigned int *)a2 + 4);
  *(_QWORD *)(v5 + 8 * v6) = v3;
  v7 = a1 + 64;
  *(_QWORD *)(v5 + 8 * v6 + 8) = 8LL;
  *((_DWORD *)a2 + 6) += 8;
  ++*((_DWORD *)a2 + 4);
  v8 = (_QWORD *)(*((unsigned int *)a2 + 6) + a2[1]);
  *v8 = 0LL;
  v9 = *a2;
  v10 = 2LL * *((unsigned int *)a2 + 4);
  *(_QWORD *)(v9 + 8 * v10) = v8;
  *(_QWORD *)(v9 + 8 * v10 + 8) = 8LL;
  *((_DWORD *)a2 + 6) += 8;
  ++*((_DWORD *)a2 + 4);
  v11 = (__int64 *)(*((unsigned int *)a2 + 6) + a2[1]);
  *v11 = v7;
  v12 = *a2;
  v13 = 2LL * *((unsigned int *)a2 + 4);
  *(_QWORD *)(v12 + 8 * v13) = v11;
  *(_QWORD *)(v12 + 8 * v13 + 8) = 8LL;
  *((_DWORD *)a2 + 6) += 8;
  v14 = *((unsigned int *)a2 + 6);
  ++*((_DWORD *)a2 + 4);
  v15 = (_QWORD *)(v14 + a2[1]);
  *v15 = 0LL;
  v16 = *a2;
  v17 = 2LL * *((unsigned int *)a2 + 4);
  *(_QWORD *)(v16 + 8 * v17) = v15;
  *(_QWORD *)(v16 + 8 * v17 + 8) = 8LL;
  *((_DWORD *)a2 + 6) += 8;
  v18 = *((unsigned int *)a2 + 6);
  v19 = a2[1];
  ++*((_DWORD *)a2 + 4);
  v20 = (_DWORD *)(v18 + v19);
  if ( a1 != -2640 )
  {
    *v20 = *(_DWORD *)(a1 + 2640);
  }
  v21 = *a2;
  v22 = 2LL * *((unsigned int *)a2 + 4);
  *(_QWORD *)(v21 + 8 * v22) = v20;
  *(_QWORD *)(v21 + 8 * v22 + 8) = 4LL;
  *((_DWORD *)a2 + 6) += 4;
  ++*((_DWORD *)a2 + 4);
  v23 = (_DWORD *)(*((unsigned int *)a2 + 6) + a2[1]);
  *v23 = *(_DWORD *)(a1 + 912);
  v24 = *a2;
  v25 = 2LL * *((unsigned int *)a2 + 4);
  *(_QWORD *)(v24 + 8 * v25) = v23;
  *(_QWORD *)(v24 + 8 * v25 + 8) = 4LL;
  *((_DWORD *)a2 + 6) += 4;
  ++*((_DWORD *)a2 + 4);
  v26 = (_DWORD *)(*((unsigned int *)a2 + 6) + a2[1]);
  *v26 = 4096;
  v27 = *a2;
  v28 = 2LL * *((unsigned int *)a2 + 4);
  *(_QWORD *)(v27 + 8 * v28) = v26;
  *(_QWORD *)(v27 + 8 * v28 + 8) = 4LL;
  *((_DWORD *)a2 + 6) += 4;
  ++*((_DWORD *)a2 + 4);
  v29 = (_DWORD *)(*((unsigned int *)a2 + 6) + a2[1]);
  *v29 = 0;
  v30 = *a2;
  v31 = 2LL * *((unsigned int *)a2 + 4);
  *(_QWORD *)(v30 + 8 * v31) = v29;
  *(_QWORD *)(v30 + 8 * v31 + 8) = 4LL;
  *((_DWORD *)a2 + 6) += 4;
  ++*((_DWORD *)a2 + 4);
  v32 = (_DWORD *)(*((unsigned int *)a2 + 6) + a2[1]);
  *v32 = 0;
  v33 = *a2;
  v34 = 2LL * *((unsigned int *)a2 + 4);
  *(_QWORD *)(v33 + 8 * v34) = v32;
  *(_QWORD *)(v33 + 8 * v34 + 8) = 4LL;
  *((_DWORD *)a2 + 6) += 4;
  ++*((_DWORD *)a2 + 4);
  v35 = (_WORD *)(*((unsigned int *)a2 + 6) + a2[1]);
  *v35 = *(unsigned __int8 *)(a1 + 2468);
  v36 = *a2;
  v37 = 2LL * *((unsigned int *)a2 + 4);
  *(_QWORD *)(v36 + 8 * v37) = v35;
  *(_QWORD *)(v36 + 8 * v37 + 8) = 2LL;
  *((_DWORD *)a2 + 6) += 2;
  v38 = *((unsigned int *)a2 + 6);
  v39 = a2[1];
  ++*((_DWORD *)a2 + 4);
  v40 = (_WORD *)(v38 + v39);
  if ( a1 != -2464 )
  {
    *v40 = *(_WORD *)(a1 + 2464);
  }
  v41 = *a2;
  v42 = 2LL * *((unsigned int *)a2 + 4);
  *(_QWORD *)(v41 + 8 * v42) = v40;
  *(_QWORD *)(v41 + 8 * v42 + 8) = 2LL;
  *((_DWORD *)a2 + 6) += 2;
  v43 = *((unsigned int *)a2 + 6);
  v44 = a2[1];
  ++*((_DWORD *)a2 + 4);
  v45 = (_DWORD *)(v43 + v44);
  if ( a1 != -72 )
  {
    *v45 = *(_DWORD *)(a1 + 72);
  }
  v46 = *a2;
  v47 = 2LL * *((unsigned int *)a2 + 4);
  *(_QWORD *)(v46 + 8 * v47) = v45;
  *(_QWORD *)(v46 + 8 * v47 + 8) = 4LL;
  ++*((_DWORD *)a2 + 4);
  *((_DWORD *)a2 + 6) += 4;
  ST_STORE<SM_TRAITS>::StDmGetSpaceStats(v7, &v77, &v78);
  v48 = (_DWORD *)(a2[1] + *((unsigned int *)a2 + 6));
  *v48 = v77;
  v49 = *a2;
  v50 = 2LL * *((unsigned int *)a2 + 4);
  *(_QWORD *)(v49 + 8 * v50) = v48;
  *(_QWORD *)(v49 + 8 * v50 + 8) = 4LL;
  *((_DWORD *)a2 + 6) += 4;
  ++*((_DWORD *)a2 + 4);
  v51 = (_DWORD *)(*((unsigned int *)a2 + 6) + a2[1]);
  *v51 = v78;
  v52 = *a2;
  v53 = 2LL * *((unsigned int *)a2 + 4);
  *(_QWORD *)(v52 + 8 * v53) = v51;
  *(_QWORD *)(v52 + 8 * v53 + 8) = 4LL;
  *((_DWORD *)a2 + 6) += 4;
  ++*((_DWORD *)a2 + 4);
  v54 = (_DWORD *)(*((unsigned int *)a2 + 6) + a2[1]);
  *v54 = *(_DWORD *)(a1 + 840);
  v55 = *a2;
  v56 = 2LL * *((unsigned int *)a2 + 4);
  *(_QWORD *)(v55 + 8 * v56) = v54;
  *(_QWORD *)(v55 + 8 * v56 + 8) = 4LL;
  *((_DWORD *)a2 + 6) += 4;
  ++*((_DWORD *)a2 + 4);
  v57 = (_DWORD *)(*((unsigned int *)a2 + 6) + a2[1]);
  *v57 = 0;
  v58 = *a2;
  v59 = 2LL * *((unsigned int *)a2 + 4);
  *(_QWORD *)(v58 + 8 * v59) = v57;
  *(_QWORD *)(v58 + 8 * v59 + 8) = 4LL;
  *((_DWORD *)a2 + 6) += 4;
  ++*((_DWORD *)a2 + 4);
  v60 = (_DWORD *)(*((unsigned int *)a2 + 6) + a2[1]);
  *v60 = 0;
  v61 = *a2;
  v62 = 2LL * *((unsigned int *)a2 + 4);
  *(_QWORD *)(v61 + 8 * v62) = v60;
  *(_QWORD *)(v61 + 8 * v62 + 8) = 4LL;
  *((_DWORD *)a2 + 6) += 4;
  v63 = *((unsigned int *)a2 + 6);
  ++*((_DWORD *)a2 + 4);
  v64 = (_DWORD *)(v63 + a2[1]);
  *v64 = 0;
  v65 = *a2;
  v66 = 2LL * *((unsigned int *)a2 + 4);
  *(_QWORD *)(v65 + 8 * v66) = v64;
  *(_QWORD *)(v65 + 8 * v66 + 8) = 4LL;
  ++*((_DWORD *)a2 + 4);
  *((_DWORD *)a2 + 6) += 4;
  v67 = (_DWORD *)(*((unsigned int *)a2 + 6) + a2[1]);
  if ( a1 != -1484 )
  {
    *v67 = *(_DWORD *)(a1 + 1484);
  }
  v68 = *a2;
  v69 = 2LL * *((unsigned int *)a2 + 4);
  *(_QWORD *)(v68 + 8 * v69) = v67;
  *(_QWORD *)(v68 + 8 * v69 + 8) = 4LL;
  ++*((_DWORD *)a2 + 4);
  *((_DWORD *)a2 + 6) += 4;
  StoreOwnerProcessId = SmGetStoreOwnerProcessId(a1);
  v71 = (_DWORD *)(a2[1] + *((unsigned int *)a2 + 6));
  *v71 = StoreOwnerProcessId;
  v72 = *a2;
  v73 = 2LL * *((unsigned int *)a2 + 4);
  *(_QWORD *)(v72 + 8 * v73 + 8) = 4LL;
  *(_QWORD *)(v72 + 8 * v73) = v71;
  ++*((_DWORD *)a2 + 4);
  *((_DWORD *)a2 + 6) += 4;
  v74 = (_DWORD *)(*((unsigned int *)a2 + 6) + a2[1]);
  *v74 = ***(unsigned __int16 ***)(*(_QWORD *)(a1 + 3200) + 2208LL);
  result = *a2;
  v76 = 2LL * *((unsigned int *)a2 + 4);
  *(_QWORD *)(result + 8 * v76 + 8) = 4LL;
  *(_QWORD *)(result + 8 * v76) = v74;
  ++*((_DWORD *)a2 + 4);
  *((_DWORD *)a2 + 6) += 4;
  return result;
}
